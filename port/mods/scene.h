/* scene.h: what mods that are programs share (football.c, flintlock.c): arithmetic, access to the game, level ground, sounds by name, drawing with the game's own triangles. Included once by each of them.
   Units: 128 = the height of the Avatar, so about 71 are a metre. z is up. */
#pragma GCC diagnostic ignored "-Wunused-function"
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stdarg.h>
#ifdef _WIN32
#include <windows.h>
#undef FAR
#else
#include <sys/mman.h>
#endif
#define FAST __attribute__((fastcall))
#define THIS __attribute__((thiscall))
#define G(a) (*(uint32_t*)(uintptr_t)(a))
#define P(a,o) (*(uint32_t*)(uintptr_t)((a)+(o)))
#define F(a,o) (*(float*)(uintptr_t)((a)+(o)))
#define PI 3.14159265f
typedef struct { float x,y,z; } V;
static V v3(float x,float y,float z){ V r={x,y,z}; return r; }
static V add(V a,V b){ return v3(a.x+b.x,a.y+b.y,a.z+b.z); }
static V sub(V a,V b){ return v3(a.x-b.x,a.y-b.y,a.z-b.z); }
static V mul(V a,float f){ return v3(a.x*f,a.y*f,a.z*f); }
static float dot(V a,V b){ return a.x*b.x+a.y*b.y+a.z*b.z; }
static V cross(V a,V b){ return v3(a.y*b.z-a.z*b.y,a.z*b.x-a.x*b.z,a.x*b.y-a.y*b.x); }
static float len(V a){ return sqrtf(dot(a,a)); }
static V unit(V a){ float l=len(a); return l>1e-6f?mul(a,1/l):v3(0,0,1); }
static float clampf(float a,float lo,float hi){ return a<lo?lo:a>hi?hi:a; }
/* ---------------------------------------------------------------- the game */
static uint32_t world(void){ return G(0x850228); }
static uint32_t camera(void){ return P(world(),0xbc); }
static uint32_t map(void){ return P(world(),0xcc); }
static int paused(void){ return P(G(0x98f31c),0x48)&0x10000000||P(P(world(),0xc0),0x1c); }
static uint32_t avatar(void){ return ((FAST uint32_t(*)(int))0x4f1de0)(0); }
static int where(int n,V *p){ uint32_t o=((FAST uint32_t(*)(int))0x4f1de0)(n); int b[4]={0}; if(!o) return 0; ((THIS void*(*)(uint32_t,int*))0x4be730)(o,b); *p=v3(b[0],b[1],(short)b[2]); return 1; }
static float corner(int x,int y,int *turned){ uint32_t *c=((THIS uint32_t*(*)(uint32_t,int,int))0x4e0820)(map(),x,y); if(!c) return 0; if(turned) *turned=*c>>15&1; return (float)((*c&0xfff)<<2); }
/* height of the ground and, if asked, the direction it faces. Each cell of 128 is two triangles; a bit of the cell says which way it is cut */
static uint32_t *cell(uint32_t m,int x,int y){ return x<0||y<0||x>=(int)P(m,0x2c)||y>=(int)P(m,0x30)?0:((THIS uint32_t*(*)(uint32_t,int,int))0x4e0820)(m,x,y); }      /* 0 outside of the map; the game itself does not check that */
static float ground(float x,float y,V *n)
{
    int ix=(int)floorf(x/128),iy=(int)floorf(y/128),t; float u=x/128-ix,w=y/128-iy,a=corner(ix,iy,&t),b=corner(ix+1,iy,0),c=corner(ix,iy+1,0),d=corner(ix+1,iy+1,0),sx,sy,h;
    if(t){ if(u>w){ sx=b-a; sy=d-b; } else { sx=d-c; sy=c-a; } h=a+u*sx+w*sy; }
    else if(u+w<1){ sx=b-a; sy=c-a; h=a+u*sx+w*sy; } else { sx=d-c; sy=d-b; h=d-(1-u)*sx-(1-w)*sy; }
    if(n) *n=unit(v3(-sx/128,-sy/128,1)); return h;
}
/* ---- the ground is levelled. The game reads the terrain straight out of its file (static/terrain.N, mapped into memory), so the pages that change are made private first: the file stays as it is */
static int owned;                                                                 /* begins anew with every load: the file may then lie at another address */
static int own_page(void *at)
{
    static uintptr_t have[256]; uintptr_t p=(uintptr_t)at&~4095ul; int i; for(i=0;i<owned;i++) if(have[i]==p) return 1; if(owned==256) return 0;
#ifdef _WIN32
    { DWORD old; if(!VirtualProtect((void*)p,4096,PAGE_WRITECOPY,&old)) return 0; }
#else
    { static char copy[4096]; memcpy(copy,(void*)p,4096); if(mmap((void*)p,4096,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED,-1,0)==MAP_FAILED) return 0; memcpy((void*)p,copy,4096); }
#endif
    have[owned++]=p; return 1;
}
#ifdef _WIN32
/* Windows lets nobody write into a view that was opened for reading only. So the game's files are opened as private copies: what is written stays in memory, the file is not touched */
static LPVOID (WINAPI *view_)(HANDLE,DWORD,DWORD,DWORD,SIZE_T,LPVOID);
static LPVOID WINAPI view_at(HANDLE h,DWORD acc,DWORD hi,DWORD lo,SIZE_T n,LPVOID at){ LPVOID p=acc==FILE_MAP_READ?view_(h,FILE_MAP_COPY,hi,lo,n,at):0; return p?p:view_(h,acc,hi,lo,n,at); }
static LPVOID WINAPI view(HANDLE h,DWORD acc,DWORD hi,DWORD lo,SIZE_T n){ return view_at(h,acc,hi,lo,n,0); }
static void private_views(void)
{
    uint8_t *m=(uint8_t*)0x400000; IMAGE_NT_HEADERS *h=(void*)(m+((IMAGE_DOS_HEADER*)m)->e_lfanew); IMAGE_IMPORT_DESCRIPTOR *d=(void*)(m+h->OptionalHeader.DataDirectory[1].VirtualAddress); void *a=(void*)view,*b=(void*)view_at;
    view_=(void*)GetProcAddress(GetModuleHandleA("kernel32.dll"),"MapViewOfFileEx"); if(!view_) return;
    for(;d->Name;d++){ uint32_t *n=(uint32_t*)(m+(d->OriginalFirstThunk?d->OriginalFirstThunk:d->FirstThunk)); void **t=(void**)(m+d->FirstThunk); if(d->OriginalFirstThunk) for(;*n;n++,t++) if(!(*n>>31)){ const char *s=(char*)m+*n+2; if(!strcmp(s,"MapViewOfFile")) mods_write(t,&a,4); if(!strcmp(s,"MapViewOfFileEx")) mods_write(t,&b,4); } }
}
#endif
static void level_area(uint32_t m,float ax,float ay,float bx,float by,int k,int grass,const char *who)      /* k: over how many cells the ground goes back to the old height; grass: 1 = short grass on the level part */
{
    int x0=(int)floorf(ax/128)-1,x1=(int)ceilf(bx/128)+1,y0=(int)floorf(ay/128)-1,y1=(int)ceilf(by/128)+1,x,y,n=0; float sum=0; owned=0;
    for(y=y0;y<=y1;y++) for(x=x0;x<=x1;x++){ uint32_t *c=cell(m,x,y); if(c) sum+=(*c&0xfff)<<2,n++; } if(!n) return; sum/=n;
    for(y=y0-k;y<=y1+k;y++) for(x=x0-k;x<=x1+k;x++){ uint32_t *c=cell(m,x,y); float dx=x<x0?x0-x:x>x1?x-x1:0,dy=y<y0?y0-y:y>y1?y-y1:0,f=hypotf(dx,dy)/(k+1),h; if(!c||f>=1) continue; if(!own_page(c)){ mods_log("%s: the ground could not be levelled",who); return; }
        f=f*f*(3-2*f); h=sum+(((*c&0xfff)<<2)-sum)*f; *c=*c&~0xfffu|(uint32_t)(h/4+.5f)&0xfff; if(f==0&&grass) *c=*c&0x7fffu|(512u+(x*7+y*3)%4)<<16; }                                           /* on the pitch: grass 512 to 515, all cells cut the same way */
}
static void sound(const char *name,char kind)
{
    static char rec[1024]; int n=0; uint32_t s=G(0xad1324),t=G(0xad1314); if(!s||!t) return; memset(rec,0,sizeof rec);
    if(((THIS int(*)(uint32_t,const char*,void*))0x531260)(t,name,rec)) return; ((THIS int(*)(uint32_t,int,int,int,int*))0x53a160)(s,*(int*)rec,kind,0,&n);
}
static uint32_t ai(void){ uint32_t n=G(0x98f324); return n?P(n,0):0; }
static uint32_t view_of(void){ return P(world(),0xc0); }
static float yaw(void){ return F(view_of(),0x44); }
static float turn_body(float dt)                                                       /* the body turns with the view while the musket is up; the game does that only when he walks. Returns how far it still has to turn */
{
    uint32_t a=ai(),c=a?P(a,0x14):0; float y,d; if(!c||dt<=0) return 0; y=((THIS float(*)(uint32_t))0x57ccd0)(c); d=remainderf(yaw()-y,2*PI); if(fabsf(d)>.004f) ((THIS void(*)(uint32_t,float))0x57cc70)(c,y+clampf(d,-7*dt,7*dt)); return d;
}
static void out_of_bed(void)                                                       /* a new game begins with the Avatar in bed; the first key would let him get up, wherever he is by then. PlayerControl +28: 1 to 4 = on the way to a seat or bed, on it, getting up; EndSleeping ends it at once */
{
    uint32_t c=G(0x131f668); if(c&&P(c,0x28)){ P(c,0x28)=4; ((THIS void(*)(uint32_t))0x5252b0)(c); }
}
/* ---------------------------------------------------------------- drawing
   A corner for the game's triangles is 13 floats: place, red, green, blue, opacity (0 to 255), 4 for a second light, 2 for a picture; the rasterizer (its table at P(cam,4)) sorts and draws them. */
static uint32_t ras; static float lit[3]={1,1,1};
/* 0: solid. 1: light that is added (glow). 2: like glass or smoke, by the opacity of the corners */
static void material(int soft){ uint32_t m[6]={0xffff,soft==2?0x401:soft?0xc01:1,0,soft?0:0xff00,0,0}; ((THIS void(*)(uint32_t,void*))P(P(ras,0),0x2c))(ras,m); }
typedef struct { float r,g,b,a; } C;
static void corner_(float *q,V p,C c){ memset(q,0,52); q[0]=p.x; q[1]=p.y; q[2]=p.z; q[3]=c.r*lit[0]; q[4]=c.g*lit[1]; q[5]=c.b*lit[2]; q[6]=c.a; }
static void tri(V a,V b,V c,C x,C y,C z){ float p[13],q[13],r[13]; corner_(p,a,x); corner_(q,b,y); corner_(r,c,z); ((THIS void(*)(uint32_t,float*,float*,float*,int))0x588620)(ras,p,q,r,0); }
static void quad(V a,V b,V c,V d,C k){ tri(a,b,c,k,k,k); tri(a,c,d,k,k,k); }
static C shade(C c,float f){ C r={c.r*f,c.g*f,c.b*f,c.a}; return r; }
static const V sun={-.45f,.35f,.82f};
static C lamp(C c,V n){ return shade(c,.62f+.38f*clampf(dot(n,sun),-1,1)); }
static void pole(V a,V b,float r,C c)
{
    V d=unit(sub(b,a)),u=unit(cross(d,fabsf(d.z)>.8f?v3(1,0,0):v3(0,0,1))),w=cross(d,u); int i; for(i=0;i<8;i++){ float p=i*PI/4,q=(i+1)*PI/4; V m=add(mul(u,cosf(p)),mul(w,sinf(p))),n=add(mul(u,cosf(q)),mul(w,sinf(q))); C k=lamp(c,m),j=lamp(c,n);
        V A=add(a,mul(m,r)),B=add(b,mul(m,r)),D=add(b,mul(n,r)),E=add(a,mul(n,r)); tri(A,B,D,k,k,j); tri(A,D,E,k,j,j); }
}
static V eye(void){ uint32_t c=camera(); return v3(F(c,0xc4),F(c,0xc8),F(c,0xcc)); }
