/* sound.c: DirectSound for the game: a mixer over SDL2 with streamed buffers, positions in space, cones and distance. Left out: Doppler shift and EAX reverb.
   Every object is one Buf with three faces (sound buffer, 3-D buffer or listener, notification); a face finds its Buf by its place in the struct. */
#include "u9linux.h"
#include <SDL2/SDL.h>
#include <math.h>
typedef struct { float x,y,z; } V3;
typedef struct { u16 tag,ch; u32 rate,avg; u16 align,bits,cb; } __attribute__((packed)) Wfx;
typedef struct { u32 size,flags,bytes,res; Wfx *wfx; } Desc;
typedef struct { u32 off; void *ev; } Mark;
typedef struct Buf { void **vt,**vt3,**vtn; int refs,primary; struct Buf *next; Wfx f; u32 bytes,flags; u8 *data; double pos; int playing,loop; i32 vol,pan; u32 freq; Mark mark[16]; int nmark;
    V3 p,v,dir; float mind,maxd; u32 inner,outer,mode; i32 outvol; } Buf;
static struct { V3 p,v,front,top; float dist,roll,dop; } L={{0},{0},{0,0,1},{0,1,0},1,1,1};
static Buf *bufs,*prim; static pthread_mutex_t mx=PTHREAD_MUTEX_INITIALIZER; static SDL_AudioDeviceID dev; static int rate; static u32 speakers=4; static int W (*setevent)(void*);
#define LOCK pthread_mutex_lock(&mx)
#define UNLOCK pthread_mutex_unlock(&mx)
static float db(i32 v){ return v<=-10000?0:v>=0?1:powf(10,v/2000.f); }
static float dot(V3 a,V3 b){ return a.x*b.x+a.y*b.y+a.z*b.z; } static V3 cross(V3 a,V3 b){ V3 r={a.y*b.z-a.z*b.y,a.z*b.x-a.x*b.z,a.x*b.y-a.y*b.x}; return r; }
static void gains(Buf *b,float *l,float *r)
{
    float g=db(b->vol)*db(prim?prim->vol:0),pan=0; *l=*r=g; if(b->pan<0) *r*=db(b->pan); else *l*=db(-b->pan); if(!(b->flags&0x10)||b->mode==2) return;
    { V3 d=b->p,right=cross(L.top,L.front); float n,c; if(b->mode==0) d.x-=L.p.x,d.y-=L.p.y,d.z-=L.p.z; n=sqrtf(dot(d,d));
      c=n<b->mind?b->mind:n>b->maxd?b->maxd:n; g*=b->mind/(b->mind+L.roll*(c-b->mind)); if(b->maxd<=n&&b->flags&0x20000) g=0;                             /* silent past the farthest distance, if asked for */
      if(n>1e-4f&&b->outer<360&&dot(b->dir,b->dir)>0){ float a=acosf(fmaxf(-1,fminf(1,-dot(d,b->dir)/n/sqrtf(dot(b->dir,b->dir)))))*114.59156f,o=db(b->outvol); g*=a<=b->inner?1:a>=b->outer?o:1+(o-1)*(a-b->inner)/(b->outer-b->inner); }
      if(n>1e-4f){ float m=sqrtf(dot(right,right)); pan=m>0?dot(d,right)/n/m:0; if(b->mode==1) pan=d.x/n; } pan*=0.85f; *l=g*sqrtf((1-pan)*0.5f)*1.2f; *r=g*sqrtf((1+pan)*0.5f)*1.2f; }
}
static float sample(Buf *b,u32 i,int c){ i%=b->bytes/b->f.align; if(b->f.ch==1) c=0; return b->f.bits==8?(b->data[i*b->f.align+c]-128)/128.f:((int16_t*)(b->data+i*b->f.align))[c]/32768.f; }
static void SDLCALL mix(void *u,Uint8 *out,int len)
{
    int n=len/8,i,k; float *o=(float*)out; Buf *b; memset(out,0,len); LOCK;
    for(b=bufs;b;b=b->next) if(b->playing&&!b->primary){
        float l,r; double st=(double)(b->freq?b->freq:b->f.rate)/rate; u32 fr=b->bytes/b->f.align,was=(u32)b->pos*b->f.align,now; int wrap=0; gains(b,&l,&r);
        for(i=0;i<n;i++){ u32 p=(u32)b->pos; float t=b->pos-p,a0,a1; u32 q=p+1<fr?p+1:b->loop?0:p; a0=sample(b,p,0)*(1-t)+sample(b,q,0)*t; a1=b->f.ch==1?a0:sample(b,p,1)*(1-t)+sample(b,q,1)*t; o[i*2]+=a0*l; o[i*2+1]+=a1*r; b->pos+=st; if(b->pos>=fr){ if(b->loop){ b->pos=fmod(b->pos,fr); wrap=1; } else { b->pos=0; b->playing=0; break; } } }
        now=(u32)b->pos*b->f.align; for(k=0;k<b->nmark;k++) if(b->mark[k].off<b->bytes&&(wrap?b->mark[k].off>=was||b->mark[k].off<now:b->mark[k].off>=was&&b->mark[k].off<now)) setevent(b->mark[k].ev);
    }
    UNLOCK; for(i=0;i<n*2;i++) o[i]=o[i]>1?1:o[i]<-1?-1:o[i];
}
/* the menu is open: every sound stands still and goes on from there. The game does not refill its sounds meanwhile, so they would repeat */
void sound_pause(int on){ if(dev) SDL_PauseAudioDevice(dev,on); }
/* the same without sound, by the clock of sim.c */
void sim_sound(u32 ms)
{
    u32 left=ms; Buf *b; int k; for(;left;left-=k){ k=left<10?left:10; for(b=bufs;b;b=b->next) if(b->playing&&!b->primary){
        u32 fr=b->bytes/b->f.align,was=(u32)b->pos*b->f.align,now; int wrap=0,i; b->pos+=(double)(b->freq?b->freq:b->f.rate)*k/1000; if(b->pos>=fr){ if(b->loop){ b->pos=fmod(b->pos,fr); wrap=1; } else { b->pos=0; b->playing=0; } }
        now=(u32)b->pos*b->f.align; for(i=0;i<b->nmark;i++) if(b->mark[i].off<b->bytes&&(wrap?b->mark[i].off>=was||b->mark[i].off<now:b->mark[i].off>=was&&b->mark[i].off<now)) setevent(b->mark[i].ev); } }
    for(b=bufs;b;b=b->next) if(b->playing&&!b->primary){ u32 h[6]={(u32)b->pos,b->bytes,b->vol,b->pan,b->freq,b->loop}; sim_mix(h,sizeof h); if(b->flags&0x10) sim_mix(&b->p,12); }
}
/* ---------------------------------------------------------------- buffers */
#define B3(x) ((Buf*)((u8*)(x)-4))
#define BN(x) ((Buf*)((u8*)(x)-8))
static u32 qi(Buf *b,const u32 *iid,void **o){ *o=0; if(iid[0]==0x279AFA86&&(b->flags&0x10)||iid[0]==0x279AFA84&&b->primary) *o=&b->vt3; else if(iid[0]==0xB0210783) *o=&b->vtn; else if(iid[0]==0x279AFA85) *o=b; if(!*o) return 0x80004002; b->refs++; return 0; }
static u32 rel(Buf *b){ Buf **p; int r; LOCK; r=--b->refs; if(!r) for(p=&bufs;*p;p=&(*p)->next) if(*p==b){ *p=b->next; break; } if(!r&&prim==b) prim=0; UNLOCK; if(!r){ free(b->data); free(b); } return r; }
static u32 W QI(Buf *b,u32 *i,void **o){ return qi(b,i,o); } static u32 W QI3(void *x,u32 *i,void **o){ return qi(B3(x),i,o); } static u32 W QIN(void *x,u32 *i,void **o){ return qi(BN(x),i,o); }
static u32 W Add(Buf *b){ return ++b->refs; } static u32 W Add3(void *x){ return ++B3(x)->refs; } static u32 W AddN(void *x){ return ++BN(x)->refs; } static u32 W Rel(Buf *b){ return rel(b); } static u32 W Rel3(void *x){ return rel(B3(x)); } static u32 W RelN(void *x){ return rel(BN(x)); }
static u32 W GetCaps(Buf *b,u32 *c){ c[1]=b->flags|8; c[2]=b->bytes; c[3]=0; c[4]=0; return 0; }
static u32 W GetPos(Buf *b,u32 *p,u32 *w){ u32 c; LOCK; c=(u32)b->pos*b->f.align; if(p) *p=c; if(w) *w=b->bytes?(c+(b->playing?b->f.rate/100*b->f.align:0))%b->bytes:0; UNLOCK; return 0; }
static u32 W GetFormat(Buf *b,void *f,u32 n,u32 *got){ if(f) memcpy(f,&b->f,n<18?n:18); if(got) *got=18; return 0; }
static u32 W GetVolume(Buf *b,i32 *v){ *v=b->vol; return 0; } static u32 W GetPan(Buf *b,i32 *v){ *v=b->pan; return 0; } static u32 W GetFreq(Buf *b,u32 *v){ *v=b->freq?b->freq:b->f.rate; return 0; }
static u32 W GetStatus(Buf *b,u32 *s){ *s=b->playing?b->loop?5:1:0; return 0; } static u32 W Init(Buf *b,void *d,void *e){ return 0; }
static u32 W Lock(Buf *b,u32 off,u32 n,void **p1,u32 *n1,void **p2,u32 *n2,u32 fl){ if(fl&2) n=b->bytes; if(fl&1) GetPos(b,0,&off); if(off>=b->bytes||n>b->bytes) return 0x80070057; *p1=b->data+off; *n1=n<b->bytes-off?n:b->bytes-off; if(p2) *p2=n>*n1?b->data:0; if(n2) *n2=n-*n1; return 0; } static u32 W Unlock(Buf *b,void *a,u32 c,void *d,u32 e){ return 0; }
static u32 W Play(Buf *b,u32 r,u32 p,u32 fl){ if(sim&&!b->primary&&!b->playing){ u32 h=2166136261u,i; for(i=0;i<b->bytes&&i<4096;i++) h=(h^b->data[i])*16777619u; sim_event("sound %08x %u %d",h,b->bytes,fl&1); } LOCK; b->playing=1; b->loop=fl&1; UNLOCK; return 0; } static u32 W Stop(Buf *b){ LOCK; b->playing=0; UNLOCK; return 0; } static u32 W SetPos(Buf *b,u32 p){ LOCK; b->pos=b->bytes&&p<b->bytes?p/b->f.align:0; UNLOCK; return 0; }
static u32 W SetFormat(Buf *b,Wfx *f){ memcpy(&b->f,f,16); return 0; } static u32 W SetVolume(Buf *b,i32 v){ b->vol=v; return 0; } static u32 W SetPan(Buf *b,i32 v){ b->pan=v; return 0; } static u32 W SetFreq(Buf *b,u32 v){ b->freq=v; return 0; } static u32 W Restore(Buf *b){ return 0; }
static void *vt[]={QI,Add,Rel,GetCaps,GetPos,GetFormat,GetVolume,GetPan,GetFreq,GetStatus,Init,Lock,Play,SetPos,SetFormat,SetVolume,SetPan,SetFreq,Stop,Unlock,Restore};
/* 3-D buffer */
typedef struct { u32 size; V3 p,v; u32 in,out; V3 dir; i32 outvol; float mind,maxd; u32 mode; } All3;
static u32 W gAll(void *x,All3 *a){ Buf *b=B3(x); a->p=b->p; a->v=b->v; a->in=b->inner; a->out=b->outer; a->dir=b->dir; a->outvol=b->outvol; a->mind=b->mind; a->maxd=b->maxd; a->mode=b->mode; return 0; }
static u32 W sAll(void *x,All3 *a,u32 ap){ Buf *b=B3(x); LOCK; b->p=a->p; b->v=a->v; b->inner=a->in; b->outer=a->out; b->dir=a->dir; b->outvol=a->outvol; b->mind=a->mind; b->maxd=a->maxd; b->mode=a->mode; UNLOCK; return 0; }
static u32 W gAng(void *x,u32 *i,u32 *o){ *i=B3(x)->inner; *o=B3(x)->outer; return 0; } static u32 W gDir(void *x,V3 *v){ *v=B3(x)->dir; return 0; } static u32 W gOut(void *x,i32 *v){ *v=B3(x)->outvol; return 0; } static u32 W gMax(void *x,float *v){ *v=B3(x)->maxd; return 0; } static u32 W gMin(void *x,float *v){ *v=B3(x)->mind; return 0; } static u32 W gMode(void *x,u32 *v){ *v=B3(x)->mode; return 0; } static u32 W gP(void *x,V3 *v){ *v=B3(x)->p; return 0; } static u32 W gV(void *x,V3 *v){ *v=B3(x)->v; return 0; }
static u32 W sAng(void *x,u32 i,u32 o,u32 a){ B3(x)->inner=i; B3(x)->outer=o; return 0; } static u32 W sDir(void *x,V3 v,u32 a){ B3(x)->dir=v; return 0; } static u32 W sOut(void *x,i32 v,u32 a){ B3(x)->outvol=v; return 0; } static u32 W sMax(void *x,float v,u32 a){ B3(x)->maxd=v; return 0; } static u32 W sMin(void *x,float v,u32 a){ B3(x)->mind=v>0?v:1; return 0; } static u32 W sMode(void *x,u32 v,u32 a){ B3(x)->mode=v; return 0; } static u32 W sP(void *x,V3 v,u32 a){ LOCK; B3(x)->p=v; UNLOCK; return 0; } static u32 W sV(void *x,V3 v,u32 a){ B3(x)->v=v; return 0; }
static void *vt3[]={QI3,Add3,Rel3,gAll,gAng,gDir,gOut,gMax,gMin,gMode,gP,gV,sAll,sAng,sDir,sOut,sMax,sMin,sMode,sP,sV};
/* listener */
typedef struct { u32 size; V3 p,v,front,top; float dist,roll,dop; } AllL;
static u32 W lgAll(void *x,AllL *a){ memcpy(&a->p,&L,sizeof L); return 0; } static u32 W lsAll(void *x,AllL *a,u32 ap){ LOCK; memcpy(&L,&a->p,sizeof L); UNLOCK; return 0; }
static u32 W lgDist(void *x,float *v){ *v=L.dist; return 0; } static u32 W lgDop(void *x,float *v){ *v=L.dop; return 0; } static u32 W lgOr(void *x,V3 *a,V3 *b){ *a=L.front; *b=L.top; return 0; } static u32 W lgP(void *x,V3 *v){ *v=L.p; return 0; } static u32 W lgRoll(void *x,float *v){ *v=L.roll; return 0; } static u32 W lgV(void *x,V3 *v){ *v=L.v; return 0; }
static u32 W lsDist(void *x,float v,u32 a){ L.dist=v; return 0; } static u32 W lsDop(void *x,float v,u32 a){ L.dop=v; return 0; } static u32 W lsOr(void *x,V3 f,V3 t,u32 a){ LOCK; L.front=f; L.top=t; UNLOCK; return 0; } static u32 W lsP(void *x,V3 v,u32 a){ LOCK; L.p=v; UNLOCK; return 0; } static u32 W lsRoll(void *x,float v,u32 a){ L.roll=v; return 0; } static u32 W lsV(void *x,V3 v,u32 a){ L.v=v; return 0; } static u32 W lCommit(void *x){ return 0; }
static void *vtl[]={QI3,Add3,Rel3,lgAll,lgDist,lgDop,lgOr,lgP,lgRoll,lgV,lsAll,lsDist,lsDop,lsOr,lsP,lsRoll,lsV,lCommit};
static u32 W setMarks(void *x,u32 n,Mark *m){ Buf *b=BN(x); if(n>16) return 0x80070057; LOCK; memcpy(b->mark,m,n*sizeof *m); b->nmark=n; UNLOCK; return 0; } static void *vtn[]={QIN,AddN,RelN,setMarks};
/* ---------------------------------------------------------------- the device */
static u32 W dQI(void *d,u32 *i,void **o){ *o=0; return 0x80004002; } static u32 W dAdd(void *d){ return 1; } static u32 W dRel(void *d){ return 0; }
static u32 W dCreate(void *d,Desc *k,Buf **o,void *u){ Buf *b=calloc(1,sizeof *b); b->vt=vt; b->vt3=k->flags&1?vtl:vt3; b->vtn=vtn; b->refs=1; b->flags=k->flags; b->primary=k->flags&1; b->mind=1; b->maxd=1e9f; b->inner=b->outer=360; b->dir.z=1; if(k->wfx) memcpy(&b->f,k->wfx,16); else b->f=(Wfx){1,2,22050,88200,4,16,0}; if(!b->primary&&(b->f.tag!=1||!b->f.align||b->f.bits!=8&&b->f.bits!=16||!k->bytes)){ free(b); *o=0; return 0x88780064; } b->bytes=k->bytes; b->data=calloc(1,b->bytes+16); if(b->f.bits==8) memset(b->data,128,b->bytes); LOCK; b->next=bufs; bufs=b; if(b->primary) prim=b; UNLOCK; *o=b; return 0; }
static u32 W dCaps(void *d,u32 *c){ u32 n=c[0]; memset(c,0,n); c[0]=n; c[1]=0xF1F; c[2]=100; c[3]=200000; c[4]=1; return 0; }
static u32 W dDup(void *d,Buf *a,Buf **o){ Desc k={20,a->flags,a->bytes,0,&a->f}; u32 r=dCreate(d,&k,o,0); if(!r){ memcpy((*o)->data,a->data,a->bytes); (*o)->vol=a->vol; } return r; }
static u32 W dCoop(void *d,void *h,u32 l){ return 0; } static u32 W dCompact(void *d){ return 0; } static u32 W dgSpk(void *d,u32 *v){ *v=speakers; return 0; } static u32 W dsSpk(void *d,u32 v){ speakers=v; return 0; } static u32 W dInit(void *d,void *g){ return 0; }
static void *vtd[]={dQI,dAdd,dRel,dCreate,dCaps,dDup,dCoop,dCompact,dgSpk,dsSpk,dInit}; static void *device[]={vtd};
static u32 W DirectSoundCreate(void *g,void **o,void *u)
{
    SDL_AudioSpec want={0},got; *o=0; setevent=resolve("kernel32.dll","SetEvent");
    if(!dev&&!sim){ if(SDL_InitSubSystem(SDL_INIT_AUDIO)){ fprintf(stderr,"u9linux: no sound: %s\n",SDL_GetError()); return 0x88780078; } want.freq=44100; want.format=AUDIO_F32SYS; want.channels=2; want.samples=1024; want.callback=mix; dev=SDL_OpenAudioDevice(0,0,&want,&got,SDL_AUDIO_ALLOW_FREQUENCY_CHANGE); if(!dev){ fprintf(stderr,"u9linux: no sound: %s\n",SDL_GetError()); return 0x88780078; } rate=got.freq; logf_("sound: %s, %d Hz\n",SDL_GetCurrentAudioDriver(),rate); SDL_PauseAudioDevice(dev,0); }
    *o=device; return 0;
}
static u32 W DirectSoundEnumerateA(int (W *f)(void*,const char*,const char*,void*),void *c){ f(0,"Primary Sound Driver","",c); return 0; }
const Export snd[]={ {"dsound.dll","#1",DirectSoundCreate},{"dsound.dll","#2",DirectSoundEnumerateA},{0,0,0}};
