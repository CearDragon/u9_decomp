/* u9glide.c: the 48 functions of 3dfx Glide 2.x that Ultima IX uses, drawn with OpenGL 2.1.
   New code, written from the public interface of Glide 2 and from what the game passes to it. No code of another wrapper or of U9GL was read for it.
   Windows: glide2x.dll beside the game (u9glide.def has the exported names). Linux: compiled into the loader, window through SDL2.
   Settings (environment): U9GLIDE_SCALE=1..4 draws in a multiple of the game's resolution (goes before what the menu saved), U9GLIDE_LOG=1 writes messages to stderr. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <stdint.h>
#ifdef _WIN32
#include <windows.h>
#include <GL/gl.h>
#define API __stdcall
#else
#include <GL/gl.h>
#include "u9glide_sdl.h"
extern int sim,sim_draw; void sim_mix(const void *p,uint32_t n);
#define NODRAW (sim&&!sim_draw)
#define API __attribute__((stdcall))
#define APIENTRY
#endif
#ifndef NODRAW
#define NODRAW 0                                                   /* only the Linux loader has runs without a picture (linux/sim.c) */
#endif
#include "glfuncs.h"
#include "overlay.h"
#include "settings.h"
typedef uint32_t u32; typedef uint8_t u8; typedef uint16_t u16;

typedef struct { float x,y,z,r,g,b,ooz,a,oow; struct { float sow,tow,oow; } t[2]; } GrVertex;                       /* 60 bytes */
typedef struct { int small,large,aspect,format; void *data; } GrTexInfo;
typedef struct { int size; void *ptr; u32 stride; int mode,origin; } GrLfbInfo;
typedef struct { int fn,factor,local,other,invert; } Combine;
typedef struct {                                                                                                    /* all drawing state; must fit in the 312 bytes of a GrState */
    int chroma; u32 chromakey; int src,dst,asrc,adst; Combine c,a; int afunc,aref; int clamps,clampt,minf,magf,mip; float lod; int zmode,zmask,zfunc; u32 constant,fogcolor; int fog; float gamma;
    u32 texaddr; int tsmall,tlarge,taspect,tformat;
} State;
typedef char state_fits[sizeof(State)<=312?1:-1];

#define TMU_BYTES (16<<20)
#define MAXV 8192
typedef struct Tex { struct Tex *next; u32 addr,bytes; int small,large,aspect,format; GLuint id; int dirty,minf,magf,clamps,clampt; } Tex;
typedef struct { float x,y,ooz,oow,r,g,b,a,s,t; } V;
typedef struct { u32 key[4]; GLuint prog; GLint size,konst,chroma,fogc,fogt,aref,solid; } Prog;

static State S; static u8 *tmu; static u32 pal[256]; static float fog[65]; static Tex *texs,*cur; static V vb[MAXV]; static int nv,prim; static Prog progs[128]; static int nprogs;
static int W,H,scale=1,opened,back,srcdirty,logging=-1; static GLuint fbo,colortex[2],depthrb,present,white; static u16 *lfb; static int lfbwrite;
#ifdef _WIN32
static HWND wnd; static HDC dc; static HGLRC rc;
static void *getproc(const char *n){ return (void*)wglGetProcAddress(n); }
#else
static void *getproc(const char *n){ return plat_getproc(n); }
#endif
static void say(const char *f,...){ va_list v; if(logging<0) logging=getenv("U9GLIDE_LOG")!=0; if(!logging) return; va_start(v,f); vfprintf(stderr,f,v); va_end(v); fflush(stderr); }

/* ------------------------------------------------------------------ shaders: one program for each combination of states that occurs */
static const char *VS="#version 120\nuniform vec2 size; attribute vec4 pos; attribute vec4 col; attribute vec2 st; varying vec4 c; varying vec4 p;\n"
 "void main(){ gl_Position=vec4(pos.x/size.x*2.0-1.0, pos.y/size.y*2.0-1.0, 0.0, 1.0); c=col; p=vec4(st, pos.zw); }\n";
static GLuint shader(GLenum type,const char *src)
{
    GLuint s=glCreateShader(type); GLint ok; char msg[1000]; glShaderSource(s,1,&src,0); glCompileShader(s); glGetShaderiv(s,GL_COMPILE_STATUS,&ok);
    if(!ok){ glGetShaderInfoLog(s,sizeof msg,0,msg); fprintf(stderr,"u9glide: shader: %s\n%s\n",msg,src); }
    return s;
}
static GLuint link2(const char *vs,const char *fs)
{
    GLuint p=glCreateProgram(); GLint ok; char msg[1000]; glAttachShader(p,shader(GL_VERTEX_SHADER,vs)); glAttachShader(p,shader(GL_FRAGMENT_SHADER,fs));
    glBindAttribLocation(p,0,"pos"); glBindAttribLocation(p,1,"col"); glBindAttribLocation(p,2,"st"); glLinkProgram(p); glGetProgramiv(p,GL_LINK_STATUS,&ok);
    if(!ok){ glGetProgramInfoLog(p,sizeof msg,0,msg); fprintf(stderr,"u9glide: link: %s\n",msg); }
    return p;
}
static void combine(char *o,const Combine *k,int alpha)
{
    /* L = local, O = other, F = factor; the formulas are those of grColorCombine and grAlphaCombine */
    static const char *cl[]={"c.rgb","K.rgb","vec3(z)"},*co[]={"c.rgb","t.rgb","K.rgb"},*al[]={"c.a","K.a","z"},*ao[]={"c.a","t.a","K.a"};
    static const char *form[]={"0.0*L","L","L*0.0+LA","F*O","F*O+L","F*O+LA","F*(O-L)","F*(O-L)+L","F*(O-L)+LA","L-F*L","LA-F*L"};
    const char *f; int fn=k->fn==0x10?10:k->fn>9?0:k->fn; char fac[40]; const char *ty=alpha?"float":"vec3";
    switch(k->factor&7){ case 1: f=alpha?"LA":"L"; break; case 2: f="OA"; break; case 3: f="LA"; break; case 4: f="t.a"; break; case 5: f=alpha?"t.a":"t.rgb"; break; default: f=0; }
    if(!f) strcpy(fac,k->factor&8?"1.0":"0.0"); else sprintf(fac,k->factor&8?"(1.0-%s)":"%s",f);
    if(alpha) sprintf(o,"float outa; { float L=LA,O=OA; float F=%s; outa=%s%s; }\n",fac,form[fn],"");
    else sprintf(o,"vec3 outc; { vec3 L=%s,O=%s; vec3 F=vec3(%s); outc=%s(%s); }\n",cl[k->local%3],co[k->other%3],fac,ty,form[fn]);
    if(k->invert) strcat(o,alpha?"outa=1.0-outa;":"outc=vec3(1.0)-outc;");
    if(!alpha) return; (void)al; (void)ao;
}
static Prog *program(void)
{
    static const char *al[]={"c.a","K.a","z"},*ao[]={"c.a","t.a","K.a"},*cmp[]={"false","outa<R","outa==R","outa<=R","outa>R","outa!=R","outa>=R","true"};
    int zm=S.zmode&3; u32 key[4]; char fs[4000],b[600]; Prog *p; int i;
    key[0]=S.c.fn|S.c.factor<<8|S.c.local<<16|S.c.other<<20|S.c.invert<<24; key[1]=S.a.fn|S.a.factor<<8|S.a.local<<16|S.a.other<<20|S.a.invert<<24;
    key[2]=(S.chroma!=0)|S.afunc<<4|zm<<8|(S.fog&0xfff)<<12; key[3]=0;
    for(i=0;i<nprogs;i++) if(!memcmp(progs[i].key,key,sizeof key)) return progs+i;
    if(nprogs==128) return progs;
    strcpy(fs,"#version 120\nuniform sampler2D tex; uniform vec4 K,fogc; uniform vec3 chroma; uniform float fogt[65]; uniform float R,solid; varying vec4 c; varying vec4 p;\nvoid main(){\n"
      "float w=1.0/max(p.w,1e-9); float lw=clamp(log2(w),0.0,15.999); vec4 t=texture2D(tex,p.xy*w); float z=clamp(p.z/65535.0,0.0,1.0);\n");
    if(S.chroma) strcat(fs,"if(all(lessThan(abs(t.rgb-chroma),vec3(0.002)))) discard;\n");
    sprintf(b,"float LA=%s, OA=%s;\n",al[S.a.local%3],ao[S.a.other%3]); strcat(fs,b); combine(b,&S.c,0); strcat(fs,b); combine(b,&S.a,1); strcat(fs,b);
    strcat(fs,"outc=clamp(outc,0.0,1.0); outa=clamp(outa,0.0,1.0);\n");
    if(S.afunc!=7){ if(S.afunc==2) strcpy(b,"if(abs(outa-R)>0.002) discard;\n"); else if(S.afunc==5) strcpy(b,"if(abs(outa-R)<0.002) discard;\n"); else sprintf(b,"if(!(%s)) discard;\n",cmp[S.afunc&7]); strcat(fs,b); }
    if(S.fog&0xff){
        /* entry i of the table belongs to the distance 2^(i/4) * 8/(8-i%4) */
        strcat(fs,(S.fog&0xff)==1?"float f=c.a;\n":(S.fog&0xff)==4?"float f=z;\n":"float e=floor(lw); float x=e*4.0+8.0-8.0/exp2(lw-e); int j=int(floor(x)); float f=mix(fogt[j],fogt[j+1],x-floor(x));\n");
        strcat(fs,S.fog&0x100?"outc=f*fogc.rgb;\n":S.fog&0x200?"outc=(1.0-f)*outc;\n":"outc=mix(outc,fogc.rgb,f);\n");
    }
    strcat(fs,zm==2?"gl_FragDepth=lw/16.0;\n":zm==1?"gl_FragDepth=z;\n":"gl_FragDepth=0.0;\n"); strcat(fs,"gl_FragColor=vec4(outc,max(outa,solid));\n}\n");
    p=progs+nprogs++; memcpy(p->key,key,sizeof key); p->prog=link2(VS,fs); glUseProgram(p->prog); glUniform1i(glGetUniformLocation(p->prog,"tex"),0);
    p->size=glGetUniformLocation(p->prog,"size"); p->konst=glGetUniformLocation(p->prog,"K"); p->chroma=glGetUniformLocation(p->prog,"chroma"); p->fogc=glGetUniformLocation(p->prog,"fogc"); p->fogt=glGetUniformLocation(p->prog,"fogt"); p->aref=glGetUniformLocation(p->prog,"R"); p->solid=glGetUniformLocation(p->prog,"solid");
    say("u9glide: program %d for %08x %08x %08x\n",nprogs,key[0],key[1],key[2]); return p;
}

/* ------------------------------------------------------------------ textures: the memory of the card is an array; GL textures are made from it when used */
static int lodsize(int lod,int aspect,int *w,int *h)
{
    int s=256>>lod,q=aspect<3?3-aspect:aspect-3; *w=aspect>3?s>>q:s; *h=aspect<3?s>>q:s; if(!*w) *w=1; if(!*h) *h=1; return *w**h;
}
static u32 texbytes(int small,int large,int aspect,int format){ u32 n=0; int l,w,h; for(l=large;l<=small;l++) n+=lodsize(l,aspect,&w,&h); if(format>=8) n*=2; return (n+7)&~7u; }
static u32 rgba(int r,int g,int b,int a){ return r|g<<8|b<<16|(u32)a<<24; }
static u32 palcol(int i,int a){ u32 c=pal[i]; return rgba(c>>16&255,c>>8&255,c&255,a); }
static u32 texel(int f,const u8 *d,int i)
{
    int v=d[i],w=f>=8?((const u16*)d)[i]:0;
    switch(f){
    case 0: return rgba((v>>5)*255/7,(v>>2&7)*255/7,(v&3)*85,255);
    case 2: case 3: return rgba(v,v,v,v);
    case 4: return rgba((v&15)*17,(v&15)*17,(v&15)*17,(v>>4)*17);
    case 5: return palcol(v,255);
    case 8: return rgba((w>>5&7)*255/7,(w>>2&7)*255/7,(w&3)*85,w>>8);
    case 10: return rgba((w>>11)*255/31,(w>>5&63)*255/63,(w&31)*255/31,255);
    case 11: return rgba((w>>10&31)*255/31,(w>>5&31)*255/31,(w&31)*255/31,w&0x8000?255:0);
    case 12: return rgba((w>>8&15)*17,(w>>4&15)*17,(w&15)*17,(w>>12)*17);
    case 13: return rgba(w&255,w&255,w&255,w>>8);
    case 14: return palcol(w&255,w>>8);
    }
    return rgba(v,v,v,255);
}
static void build(Tex *t)
{
    static u32 px[256*256]; const u8 *d=tmu+t->addr; int l,w,h,i,n;
    if(!t->id) glGenTextures(1,&t->id);
    glBindTexture(GL_TEXTURE_2D,t->id); glPixelStorei(GL_UNPACK_ALIGNMENT,4);
    for(l=t->large;l<=t->small;l++){ n=lodsize(l,t->aspect,&w,&h); for(i=0;i<n;i++) px[i]=texel(t->format,d,i); glTexImage2D(GL_TEXTURE_2D,l-t->large,GL_RGBA8,w,h,0,GL_RGBA,GL_UNSIGNED_BYTE,px); d+=t->format>=8?n*2:n; }
    glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAX_LEVEL,t->small-t->large); t->minf=-1; t->clamps=-1; t->dirty=0;
}
static void touch(u32 addr,u32 bytes){ Tex *t; for(t=texs;t;t=t->next) if(t->addr<addr+bytes&&addr<t->addr+t->bytes) t->dirty=1; }
static void usetexture(void)
{
    Tex *t,**q; glActiveTexture(GL_TEXTURE0);
    if(srcdirty){
        u32 n=texbytes(S.tsmall,S.tlarge,S.taspect,S.tformat); srcdirty=0; cur=0;
        for(t=texs;t;t=t->next) if(t->addr==S.texaddr&&t->small==S.tsmall&&t->large==S.tlarge&&t->aspect==S.taspect&&t->format==S.tformat){ cur=t; break; }
        if(!cur&&n&&S.texaddr+n<=TMU_BYTES&&S.tlarge>=0&&S.tsmall<=8){
            for(q=&texs;(t=*q);) if(t->addr<S.texaddr+n&&S.texaddr<t->addr+t->bytes){ *q=t->next; glDeleteTextures(1,&t->id); free(t); } else q=&t->next;      /* another picture took this memory */
            cur=calloc(1,sizeof *cur); cur->addr=S.texaddr; cur->bytes=n; cur->small=S.tsmall; cur->large=S.tlarge; cur->aspect=S.taspect; cur->format=S.tformat; cur->dirty=1; cur->next=texs; texs=cur;
        }
    }
    if(!cur){ glBindTexture(GL_TEXTURE_2D,white); return; }
    if(cur->dirty) build(cur); else glBindTexture(GL_TEXTURE_2D,cur->id);
    if(cur->minf!=(S.minf|S.mip<<4)||cur->magf!=S.magf){
        int mip=S.mip&&cur->small>cur->large; cur->minf=S.minf|S.mip<<4; cur->magf=S.magf;
        glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,mip?(S.minf?GL_LINEAR_MIPMAP_NEAREST:GL_NEAREST_MIPMAP_NEAREST):S.minf?GL_LINEAR:GL_NEAREST); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,S.magf?GL_LINEAR:GL_NEAREST);
    }
    if(cur->clamps!=S.clamps||cur->clampt!=S.clampt){ cur->clamps=S.clamps; cur->clampt=S.clampt; glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,S.clamps?GL_CLAMP_TO_EDGE:GL_REPEAT); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,S.clampt?GL_CLAMP_TO_EDGE:GL_REPEAT); }
}

/* ------------------------------------------------------------------ drawing: triangles are collected until a state changes */
static GLenum blend(int f,int src){ switch(f){ case 0: return GL_ZERO; case 1: return GL_SRC_ALPHA; case 2: return src?GL_DST_COLOR:GL_SRC_COLOR; case 3: return GL_DST_ALPHA; case 5: return GL_ONE_MINUS_SRC_ALPHA; case 6: return src?GL_ONE_MINUS_DST_COLOR:GL_ONE_MINUS_SRC_COLOR; case 7: return GL_ONE_MINUS_DST_ALPHA; case 15: return src?GL_SRC_ALPHA_SATURATE:GL_ONE; } return GL_ONE; }
static int vr_target=-1; static int vr_bind(void); static void vr_stop(void);
static void target(void){ if(vr_bind()) return; glBindFramebuffer(GL_FRAMEBUFFER,fbo); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,colortex[back],0); glViewport(0,0,W*scale,H*scale); }
static void flush(void)
{
    Prog *p; int n=nv; if(!nv||!opened){ nv=0; return; } nv=0;
#ifndef _WIN32
    if(sim){ sim_mix(vb,n*sizeof(V)); sim_mix(&S.chroma,(char*)&S.gamma-(char*)&S.chroma); if(!sim_draw) return; }
#endif
    p=program(); usetexture(); glUseProgram(p->prog); glUniform2f(p->size,(float)W,(float)H); glUniform4f(p->konst,(S.constant>>16&255)/255.f,(S.constant>>8&255)/255.f,(S.constant&255)/255.f,(S.constant>>24)/255.f);
    if(p->chroma>=0) glUniform3f(p->chroma,(S.chromakey>>16&255)/255.f,(S.chromakey>>8&255)/255.f,(S.chromakey&255)/255.f);
    if(p->fogc>=0) glUniform4f(p->fogc,(S.fogcolor>>16&255)/255.f,(S.fogcolor>>8&255)/255.f,(S.fogcolor&255)/255.f,1);
    if(p->fogt>=0) glUniform1fv(p->fogt,65,fog);
    if(p->aref>=0) glUniform1f(p->aref,S.aref/255.f);
    if(p->solid>=0) glUniform1f(p->solid,vr_target==2&&S.src==4&&S.dst==0);                                        /* the panel of the headset: its alpha tells where something is */
    if(S.src==4&&S.dst==0) glDisable(GL_BLEND); else if(vr_target==2){ glEnable(GL_BLEND); glBlendFuncSeparate(blend(S.src,1),blend(S.dst,0),GL_ONE,GL_ONE_MINUS_SRC_ALPHA); } else { glEnable(GL_BLEND); glBlendFuncSeparate(blend(S.src,1),blend(S.dst,0),blend(S.asrc,1),blend(S.adst,0)); }
    if(S.zmode){ glEnable(GL_DEPTH_TEST); glDepthFunc(GL_NEVER+(S.zfunc&7)); glDepthMask(S.zmask!=0); } else glDisable(GL_DEPTH_TEST);
    glEnableVertexAttribArray(0); glEnableVertexAttribArray(1); glEnableVertexAttribArray(2);
    glVertexAttribPointer(0,4,GL_FLOAT,0,sizeof(V),&vb[0].x); glVertexAttribPointer(1,4,GL_FLOAT,0,sizeof(V),&vb[0].r); glVertexAttribPointer(2,2,GL_FLOAT,0,sizeof(V),&vb[0].s);
    glDrawArrays(prim,0,n);
}
static void vertex(const GrVertex *v)
{
    V *o=vb+nv++; float ks=1/256.f,kt=1/256.f; int q=S.taspect;
    if(q<3) kt*=1<<(3-q); else if(q>3) ks*=1<<(q-3);                                                                /* the longer side has 256 units */
    o->x=v->x; o->y=v->y; o->ooz=v->ooz; o->oow=v->oow; o->r=v->r/255; o->g=v->g/255; o->b=v->b/255; o->a=v->a/255; o->s=v->t[0].sow*ks; o->t=v->t[0].tow*kt;
}
static void begin(int mode,int n){ if(prim!=mode||nv+n>MAXV) flush(); prim=mode; }
#define SET(field,value) do{ if((field)!=(value)){ flush(); (field)=(value); } }while(0)
void API grDrawTriangle(const GrVertex *a,const GrVertex *b,const GrVertex *c){ begin(GL_TRIANGLES,3); vertex(a); vertex(b); vertex(c); }
void API grDrawPolygonVertexList(int n,const GrVertex *v){ int i; for(i=2;i<n;i++) grDrawTriangle(v,v+i-1,v+i); }
void API grDrawLine(const GrVertex *a,const GrVertex *b){ begin(GL_LINES,2); vertex(a); vertex(b); }
void API grDrawPoint(const GrVertex *a){ begin(GL_POINTS,1); vertex(a); }

/* ------------------------------------------------------------------ states */
void API grChromakeyMode(int m){ SET(S.chroma,m); }
void API grChromakeyValue(u32 c){ SET(S.chromakey,c); }
void API grAlphaBlendFunction(int a,int b,int c,int d){ SET(S.src,a); SET(S.dst,b); SET(S.asrc,c); SET(S.adst,d); }
static void setcombine(Combine *k,int a,int b,int c,int d,int e){ Combine n; n.fn=a; n.factor=b; n.local=c; n.other=d; n.invert=e; if(memcmp(k,&n,sizeof n)){ flush(); *k=n; } }
void API grColorCombine(int a,int b,int c,int d,int e){ setcombine(&S.c,a,b,c,d,e); }
void API grAlphaCombine(int a,int b,int c,int d,int e){ setcombine(&S.a,a,b,c,d,e); }
void API grAlphaTestFunction(int f){ SET(S.afunc,f); }
void API grAlphaTestReferenceValue(int v){ SET(S.aref,v&255); }
void API grConstantColorValue(u32 c){ SET(S.constant,c); }
void API grGammaCorrectionValue(float g){ S.gamma=g; }
void API grDepthBufferMode(int m){ SET(S.zmode,m); }
void API grDepthMask(int m){ SET(S.zmask,m); }
void API grDepthBufferFunction(int f){ SET(S.zfunc,f); }
void API grFogMode(int m){ SET(S.fog,m); }
void API grFogColorValue(u32 c){ SET(S.fogcolor,c); }
void API grFogTable(const u8 *t){ int i; for(i=0;i<64;i++) if(fog[i]!=t[i]/255.f){ flush(); break; } for(i=0;i<64;i++) fog[i]=t[i]/255.f; fog[64]=fog[63]; }
void API grGlideGetState(void *p){ memcpy(p,&S,sizeof S); }
void API grGlideSetState(const void *p){ flush(); memcpy(&S,p,sizeof S); srcdirty=1; }
/* textures */
u32 API grTexMinAddress(int t){ return 0; }
u32 API grTexMaxAddress(int t){ return TMU_BYTES-8; }
u32 API grTexCalcMemRequired(int small,int large,int aspect,int format){ return texbytes(small,large,aspect,format); }
u32 API grTexTextureMemRequired(int evenodd,GrTexInfo *i){ return texbytes(i->small,i->large,i->aspect,i->format); }
void API grTexDownloadMipMap(int t,u32 addr,int evenodd,GrTexInfo *i){ u32 n=texbytes(i->small,i->large,i->aspect,i->format); if(t||!i->data||addr+n>TMU_BYTES) return; flush(); { int l,w,h; u32 z=0; for(l=i->large;l<=i->small;l++) z+=lodsize(l,i->aspect,&w,&h); memcpy(tmu+addr,i->data,i->format>=8?z*2:z); } touch(addr,n); }
void API grTexSource(int t,u32 addr,int evenodd,GrTexInfo *i)
{
    if(t||S.texaddr==addr&&S.tsmall==i->small&&S.tlarge==i->large&&S.taspect==i->aspect&&S.tformat==i->format) return;
    flush(); S.texaddr=addr; S.tsmall=i->small; S.tlarge=i->large; S.taspect=i->aspect; S.tformat=i->format; srcdirty=1;
}
void API grTexDownloadTablePartial(int t,int type,const u32 *d,int from,int to)
{
    int i,ch=0; Tex *x; if(t||type!=2) return;
    for(i=from;i<=to;i++) if(pal[i]!=d[i]) ch=1;
    if(!ch) return; flush(); for(i=from;i<=to;i++) pal[i]=d[i];
    for(x=texs;x;x=x->next) if(x->format==5||x->format==14) x->dirty=1;
}
void API grTexDownloadTable(int t,int type,const u32 *d){ grTexDownloadTablePartial(t,type,d,0,255); }
void API grTexCombineFunction(int t,int f){}
void API grTexClampMode(int t,int s,int u){ if(!t){ SET(S.clamps,s); SET(S.clampt,u); } }
void API grTexFilterMode(int t,int a,int b){ if(!t){ SET(S.minf,a); SET(S.magf,b); } }
void API grTexMipMapMode(int t,int m,int blend_){ if(!t) SET(S.mip,m); }
void API grTexLodBiasValue(int t,float b){ if(!t) S.lod=b; }

/* ------------------------------------------------------------------ window and buffers */
static const char *PVS="#version 120\nattribute vec4 pos; varying vec2 q; void main(){ gl_Position=vec4(pos.xy,0.0,1.0); q=vec2(pos.x*0.5+0.5,0.5-pos.y*0.5); }\n";
static const char *PFS="#version 120\nuniform sampler2D tex; uniform float g; varying vec2 q; void main(){ gl_FragColor=vec4(pow(texture2D(tex,q).rgb,vec3(g)),1.0); }\n";
static int buffers(void)                                              /* the two pictures and the depth, W*scale x H*scale */
{
    int i;
    glGenFramebuffers(1,&fbo); glBindFramebuffer(GL_FRAMEBUFFER,fbo); glGenTextures(2,colortex);
    for(i=0;i<2;i++){ glBindTexture(GL_TEXTURE_2D,colortex[i]); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,W*scale,H*scale,0,GL_RGBA,GL_UNSIGNED_BYTE,0); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MAG_FILTER,GL_LINEAR); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_S,GL_CLAMP_TO_EDGE); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_WRAP_T,GL_CLAMP_TO_EDGE); }
    glGenRenderbuffers(1,&depthrb); glBindRenderbuffer(GL_RENDERBUFFER,depthrb); glRenderbufferStorage(GL_RENDERBUFFER,GL_DEPTH_COMPONENT24,W*scale,H*scale); glFramebufferRenderbuffer(GL_FRAMEBUFFER,GL_DEPTH_ATTACHMENT,GL_RENDERBUFFER,depthrb);
    for(i=0;i<2;i++){ back=i; target(); glClearColor(0,0,0,1); glClearDepth(1); glClear(GL_COLOR_BUFFER_BIT|GL_DEPTH_BUFFER_BIT); }
    if((i=glCheckFramebufferStatus(GL_FRAMEBUFFER))!=GL_FRAMEBUFFER_COMPLETE) { fprintf(stderr,"u9glide: framebuffer %x\n",i); return 0; }
    return 1;
}
/* another number of points for the same picture while the game runs (the menu). Called between two pictures; the finished one is copied over */
int glide_scale(int n)
{
    GLuint oldtex[2],oldfbo=fbo,olddepth=depthrb; int i,b=back,o=scale; GLint max=0; if(!opened||n==scale||n<1||n>4) return scale; if(NODRAW) return scale=n;
    glGetIntegerv(GL_MAX_TEXTURE_SIZE,&max); if(W*n>max||H*n>max) return scale; flush(); while(glGetError()); memcpy(oldtex,colortex,sizeof oldtex); scale=n;
    if(!buffers()||glGetError()){ glDeleteTextures(2,colortex); glDeleteRenderbuffers(1,&depthrb); glDeleteFramebuffers(1,&fbo); memcpy(colortex,oldtex,sizeof oldtex); depthrb=olddepth; fbo=oldfbo; scale=o; back=b; target(); return scale; }     /* not enough memory: everything stays */
    for(i=0;i<2;i++){ glBindFramebuffer(GL_READ_FRAMEBUFFER,oldfbo); glFramebufferTexture2D(GL_READ_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,oldtex[i],0); glBindFramebuffer(GL_DRAW_FRAMEBUFFER,fbo); glFramebufferTexture2D(GL_DRAW_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,colortex[i],0);
        glBlitFramebuffer(0,0,W*o,H*o,0,0,W*n,H*n,GL_COLOR_BUFFER_BIT,GL_LINEAR); }
    glDeleteFramebuffers(1,&oldfbo); glDeleteTextures(2,oldtex); glDeleteRenderbuffers(1,&olddepth); back=b; cur=0; srcdirty=1; target(); say("u9glide: %dx%d x%d\n",W,H,scale); return scale;
}
void glide_size(int *w,int *h){ *w=W; *h=H; }
static void initgl(void)
{
    int i; u32 one=0xffffffff; if(NODRAW){ texs=cur=0; nv=0; back=0; srcdirty=1; return; } loadgl(getproc); say("u9glide: %s, %s, %dx%d x%d\n",glGetString(GL_RENDERER),glGetString(GL_VERSION),W,H,scale);
    nprogs=0; texs=cur=0; nv=0; back=0; srcdirty=1; present=link2(PVS,PFS);
    glGenTextures(1,&white); glBindTexture(GL_TEXTURE_2D,white); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,1,1,0,GL_RGBA,GL_UNSIGNED_BYTE,&one); glTexParameteri(GL_TEXTURE_2D,GL_TEXTURE_MIN_FILTER,GL_NEAREST);
    buffers();
}
int API grSstWinOpen(void *hwnd,int res,int refresh,int format,int origin,int nc,int na)
{
    static const short R[16][2]={{320,200},{320,240},{400,256},{512,384},{640,200},{640,350},{640,400},{640,480},{800,600},{960,720},{856,480},{512,256},{1024,768},{1280,1024},{1600,1200},{400,300}};
    const char *e=getenv("U9GLIDE_SCALE"); if(opened) return 1; W=R[res&15][0]; H=R[res&15][1]; scale=e?atoi(e):overlay_clang()?set_scale_saved():1; if(scale<1||scale>4) scale=1;      /* the original program is left as it is */
#ifdef _WIN32
    { PIXELFORMATDESCRIPTOR d; int f; memset(&d,0,sizeof d); d.nSize=sizeof d; d.nVersion=1; d.dwFlags=PFD_DRAW_TO_WINDOW|PFD_SUPPORT_OPENGL|PFD_DOUBLEBUFFER; d.cColorBits=32; d.cAlphaBits=8;
      wnd=hwnd?(HWND)hwnd:GetActiveWindow(); if(!wnd) wnd=GetForegroundWindow(); dc=GetDC(wnd); f=ChoosePixelFormat(dc,&d); if(!GetPixelFormat(dc)) SetPixelFormat(dc,f,&d); rc=wglCreateContext(dc);
      say("u9glide: window %p, format %d, context %p\n",wnd,f,rc); if(!rc||!wglMakeCurrent(dc,rc)) return 0;
      SetWindowPos(wnd,HWND_TOP,0,0,GetSystemMetrics(SM_CXSCREEN),GetSystemMetrics(SM_CYSCREEN),SWP_SHOWWINDOW); ShowCursor(0); overlay_window(wnd); }
#else
    if(!NODRAW&&!plat_open(W,H)) return 0;
#endif
    if(!tmu) tmu=calloc(1,TMU_BYTES);
    if(!S.gamma) S.gamma=1;
    initgl(); opened=1; return 1;
}
void API grSstWinClose(void)
{
    if(!opened) return; vr_stop(); opened=0; nv=0; while(texs){ Tex *t=texs; texs=t->next; free(t); } cur=0;
#ifdef _WIN32
    ShowCursor(1); wglMakeCurrent(0,0); wglDeleteContext(rc); ReleaseDC(wnd,dc); rc=0;
#else
    plat_close();
#endif
}
void API grBufferClear(u32 color,int alpha,u16 depth)
{
    GLbitfield m=GL_COLOR_BUFFER_BIT; if(!opened) return; flush(); if(NODRAW) return; target(); glClearColor((color>>16&255)/255.f,(color>>8&255)/255.f,(color&255)/255.f,alpha/255.f);
    if(S.zmode&&S.zmask){ m|=GL_DEPTH_BUFFER_BIT; glDepthMask(1); glClearDepth(depth/65535.0); } glClear(m);
}
static void picture(int *pw,int *ph)                                   /* the finished frame, fitted into the window */
{
    static const float q[]={-1,-1,0,1, 1,-1,0,1, -1,1,0,1, 1,1,0,1}; int cw,ch,w,h;
#ifdef _WIN32
    { RECT r; GetClientRect(wnd,&r); cw=r.right; ch=r.bottom; }
#else
    plat_size(&cw,&ch);
#endif
    w=cw; h=cw*H/W; if(h>ch){ h=ch; w=ch*W/H; } *pw=cw; *ph=ch;
    glBindFramebuffer(GL_FRAMEBUFFER,0); glViewport(0,0,cw,ch); glDisable(GL_BLEND); glDisable(GL_DEPTH_TEST); glClearColor(0,0,0,1); glClear(GL_COLOR_BUFFER_BIT); glViewport((cw-w)/2,(ch-h)/2,w,h);
    glUseProgram(present); glUniform1f(glGetUniformLocation(present,"g"),1/(S.gamma>0.05f?S.gamma:1)); glActiveTexture(GL_TEXTURE0); glBindTexture(GL_TEXTURE_2D,colortex[back]);
    glDisableVertexAttribArray(1); glDisableVertexAttribArray(2); glEnableVertexAttribArray(0); glVertexAttribPointer(0,4,GL_FLOAT,0,0,q); glDrawArrays(GL_TRIANGLE_STRIP,0,4);
}
static void menupicture(int *w,int *h){ picture(w,h); glUseProgram(0); glDisableVertexAttribArray(0); }
static void swap(int interval)
{
#ifdef _WIN32
    SwapBuffers(dc);
#else
    plat_swap(interval);
#endif
}
static void menuswap(void){ swap(1); }
void API grBufferSwap(int interval)
{
    int w,h; if(!opened) return; flush(); if(NODRAW){ swap(interval); back^=1; return; } picture(&w,&h); if(overlay_wanted) say("u9glide: menu\n"),overlay_run(menupicture,menuswap); swap(interval);
    back^=1; target();
}
static int readback(int buffer,int x,int y,int w,int h,int stride,u16 *d)
{
    u8 *t; int i,j,W2=w*scale; if(!opened) return 0; flush(); if(NODRAW){ for(j=0;j<h;j++) memset((u8*)d+j*stride,0,w*2); return 1; } glBindFramebuffer(GL_FRAMEBUFFER,fbo); glFramebufferTexture2D(GL_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,colortex[buffer?back:back^1],0);
    t=malloc(W2*h*scale*4); glPixelStorei(GL_PACK_ALIGNMENT,4); glReadPixels(x*scale,y*scale,W2,h*scale,GL_RGBA,GL_UNSIGNED_BYTE,t);
    for(j=0;j<h;j++) for(i=0;i<w;i++){ const u8 *p=t+(j*scale*W2+i*scale)*4; ((u16*)((u8*)d+j*stride))[i]=(p[0]>>3)<<11|(p[1]>>2)<<5|p[2]>>3; }
    free(t); target(); return 1;
}
int API grLfbReadRegion(int buffer,int x,int y,int w,int h,int stride,void *d){ return readback(buffer,x,y,w,h,stride,d); }
int API grLfbLock(int type,int buffer,int mode,int origin,int pipe,GrLfbInfo *i)
{
    if(!opened) return 0; if(!lfb) lfb=malloc(1600*1200*2); readback(buffer,0,0,W,H,W*2,lfb); lfbwrite=type&1; i->ptr=lfb; i->stride=W*2; i->mode=0; i->origin=0; return 1;      /* 565, first line at the top */
}
int API grLfbUnlock(int type,int buffer)
{
    if(!opened||!lfb) return 0;
    if(lfbwrite&&!NODRAW){ /* the written picture replaces the buffer */
        static GLuint t; GLuint f2; if(!t||!glIsTexture(t)){ glGenTextures(1,&t); } glBindTexture(GL_TEXTURE_2D,t); glPixelStorei(GL_UNPACK_ALIGNMENT,2); glTexImage2D(GL_TEXTURE_2D,0,GL_RGBA8,W,H,0,GL_RGB,GL_UNSIGNED_SHORT_5_6_5,lfb);
        glGenFramebuffers(1,&f2); glBindFramebuffer(GL_READ_FRAMEBUFFER,f2); glFramebufferTexture2D(GL_READ_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,t,0);
        glBindFramebuffer(GL_DRAW_FRAMEBUFFER,fbo); glFramebufferTexture2D(GL_DRAW_FRAMEBUFFER,GL_COLOR_ATTACHMENT0,GL_TEXTURE_2D,colortex[buffer?back:back^1],0);
        glBlitFramebuffer(0,0,W,H,0,0,W*scale,H*scale,GL_COLOR_BUFFER_BIT,GL_NEAREST); glDeleteFramebuffers(1,&f2); target(); }
    lfbwrite=0; return 1;
}
/* ------------------------------------------------------------------ the headset */
#include "../vr/vr.c"
static int vr_bind(void){ if(vr_target<0) return 0; glBindFramebuffer(GL_FRAMEBUFFER,vr_surf[vr_target].fbo); glViewport(0,0,vr_surf[vr_target].w,vr_surf[vr_target].h_); return 1; }
/* ------------------------------------------------------------------ the "card" */
int API grSstQueryBoards(int *hw){ hw[0]=1; return 1; }
int API grSstQueryHardware(int *hw){ memset(hw,0,9*4); hw[0]=1; hw[1]=0; hw[2]=8; hw[3]=2; hw[4]=1; hw[5]=0; hw[6]=1; hw[7]=TMU_BYTES>>20; return 1; }     /* one Voodoo: 8 MB for pictures, one texture unit */
void API grGlideInit(void){ memset(&S,0,sizeof S); S.src=S.asrc=4; S.c.fn=3; S.c.factor=8; S.c.other=S.a.other=0; S.a.fn=3; S.a.factor=8; S.afunc=7; S.zmask=1; S.zfunc=1; S.gamma=1; }
void API grGlideShutdown(void){ grSstWinClose(); }
void API grSstSelect(int n){}
int API grSstControl(int n){ return 1; }
void API grSstIdle(void){ flush(); }
#if defined(_WIN32) && defined(U9_WITH_MODS)
/* the game loads this library itself at the start: the place for the mods (port/mods) */
#include "mods.h"
BOOL WINAPI DllMain(HINSTANCE h,DWORD why,LPVOID r){ if(why==DLL_PROCESS_ATTACH){ uint8_t *m=(uint8_t*)GetModuleHandleA(0); if(m==(uint8_t*)0x400000) mods_start(m); } return TRUE; }
#endif
