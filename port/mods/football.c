/* football.c: a football pitch in Britannia, as an example of a mod that is a program: its own physics, its own models, its own input. See football/README.md.
   Works with the plain u9.exe and with the clang build. Nothing of it is an object of the game, so nothing gets into saved games. Only on if a mod has a folder football/ with a text file.
   Four places of the game are led through here:
     4DF8D0 Map::Load                    levels the ground of the pitch, in memory only
     55FAE0 Camera::UpdateWeaponEffects  in every picture, just behind the models: one step of the ball, then everything is drawn with the game's own triangles (light, fog, depth and clipping are the game's)
     498780 WorldGump::OnMouse           a left click on the ball in reach is a kick; every other click goes on to the game
     49A6A0 WorldGump::OnKey             the key that takes the Avatar to the pitch and back
   Units: 128 = the height of the Avatar, so about 71 are a metre. z is up; the Avatar arrives looking along -y. */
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
/* ---------------------------------------------------------------- settings: football/NAME.txt, lines "name = value" */
static struct { const char *name; float v; } set[]={
    {"map",9},{"x",43904},{"y",73216},{"length",2048},{"width",1280},{"level",1},{"bank",6},{"goal_width",320},{"goal_height",168},{"goal_depth",112},
    {"ball",13},{"gravity",700},{"bounce",.62f},{"grip",.55f},{"rolling",70},{"drag",.00019f},{"curl",.006f},
    {"kick",800},{"kick_hard",1700},{"kick_lift",17},{"reach",130},{"key",0x23},{"start",1},{"clothes",1} };
enum { MAP,X,Y,LENGTH,WIDTH,LEVEL,BANK,GW,GH,GD,BALL,GRAVITY,BOUNCE,GRIP,ROLLING,DRAG,CURL,KICK,HARD,LIFT,REACH,KEY,START,CLOTHES,SETTINGS };
#define S(i) set[i].v
static int found;
static void read_settings(const char *path,const char *mod)
{
    char *b=mods_read(path),*l,*save=0; if(!b) return; found=1;
    for(l=strtok(b,"\n");l;l=strtok(0,"\n")){ char n[32],*e; float v; int i,k; if((e=strchr(l,'#'))) *e=0; k=sscanf(l," %31[a-z_] = %f",n,&v); if(k<1) continue;
        for(i=0;i<SETTINGS&&strcmp(set[i].name,n);i++); if(i==SETTINGS||k<2) mods_log("%s: not understood: %s",path,l); else S(i)=v; }
    free(b);
}
/* ---------------------------------------------------------------- the game */
static uint32_t world(void){ return G(0x850228); }
static uint32_t camera(void){ return P(world(),0xbc); }
static uint32_t map(void){ return P(world(),0xcc); }
static int paused(void){ return P(G(0x98f31c),0x48)&0x10000000||P(P(world(),0xc0),0x1c); }
static uint32_t avatar(void){ return ((FAST uint32_t(*)(int))0x4f1de0)(0); }
static int where(int n,V *p){ uint32_t o=((FAST uint32_t(*)(int))0x4f1de0)(n); int b[4]={0}; if(!o) return 0; ((THIS void*(*)(uint32_t,int*))0x4be730)(o,b); *p=v3(b[0],b[1],(short)b[2]); return 1; }
static float corner(int x,int y,int *turned){ uint32_t *c=((THIS uint32_t*(*)(uint32_t,int,int))0x4e0820)(map(),x,y); if(!c) return 0; if(turned) *turned=*c>>15&1; return (float)((*c&0xfff)<<2); }
/* height of the ground and, if asked, the direction it faces. Each cell of 128 is two triangles; a bit of the cell says which way it is cut */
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
static uint32_t *cell(uint32_t m,int x,int y){ return ((THIS uint32_t*(*)(uint32_t,int,int))0x4e0820)(m,x,y); }
static void level(uint32_t m)
{
    int k=(int)S(BANK),x0=(int)floorf((S(X)-S(LENGTH)/2)/128)-1,x1=(int)ceilf((S(X)+S(LENGTH)/2)/128)+1,y0=(int)floorf((S(Y)-S(WIDTH)/2)/128)-1,y1=(int)ceilf((S(Y)+S(WIDTH)/2)/128)+1,x,y,n=0; float sum=0; owned=0;
    for(y=y0;y<=y1;y++) for(x=x0;x<=x1;x++){ uint32_t *c=cell(m,x,y); if(c) sum+=(*c&0xfff)<<2,n++; } if(!n) return; sum/=n;
    for(y=y0-k;y<=y1+k;y++) for(x=x0-k;x<=x1+k;x++){ uint32_t *c=cell(m,x,y); float dx=x<x0?x0-x:x>x1?x-x1:0,dy=y<y0?y0-y:y>y1?y-y1:0,f=hypotf(dx,dy)/(k+1),h; if(!c||f>=1) continue; if(!own_page(c)){ mods_log("football: the ground could not be levelled"); return; }
        f=f*f*(3-2*f); h=sum+(((*c&0xfff)<<2)-sum)*f; *c=*c&~0xfffu|(uint32_t)(h/4+.5f)&0xfff; if(f==0) *c=*c&0x7fffu|(512u+(x*7+y*3)%4)<<16; }                                           /* on the pitch: grass 512 to 515, all cells cut the same way */
}
static void sound(const char *name,char kind)
{
    static char rec[1024]; int n=0; uint32_t s=G(0xad1324),t=G(0xad1314); if(!s||!t) return; memset(rec,0,sizeof rec);
    if(((THIS int(*)(uint32_t,const char*,void*))0x531260)(t,name,rec)) return; ((THIS int(*)(uint32_t,int,int,int,int*))0x53a160)(s,*(int*)rec,kind,0,&n);
}
static void play_kick(void)                                                       /* attack 1 without a weapon (animation 206), without the callbacks that would make it a blow */
{
    uint32_t n=G(0x98f324),ai=n?P(n,0):0,r[32]; if(!ai||!P(ai,0x10)) return; memset(r,0,sizeof r); ((THIS void*(*)(void*))0x557b70)(r); r[0]=206;
    ((FAST void(*)(int,uint32_t*))0x4110c0)(206,r+7); ((THIS int(*)(uint32_t,void*))0x558780)(P(ai,0x10),r);
}
/* ---------------------------------------------------------------- the ball */
static V pos,vel,spin,axis[3]={{1,0,0},{0,1,0},{0,0,1}}; static int here,asleep,score[2]; static float back=-1,outside,lag; static V net_at; static float net_push; static FILE *trace; static int pictures;
static float cx(void){ return S(X); } static float cy(void){ return S(Y); }
static void kickoff(void){ pos=v3(cx(),cy(),0); pos.z=ground(pos.x,pos.y,0)+S(BALL); vel=spin=v3(0,0,0); back=-1; outside=0; asleep=0; }
/* contact with something that stands still (or moves with w) in direction n: bounce and friction. The ball is a hollow sphere: 2/5 of a slip at the surface stops it, the rest goes into the spin */
static float touch(V n,V w,float bounce,float grip,float press)
{
    float r=S(BALL),vn=dot(sub(vel,w),n),j=0,u,d; V arm=mul(n,-r),slip; if(vn<0){ j=-vn*(vn<-45?1+bounce:1); vel=add(vel,mul(n,j)); }
    slip=sub(add(vel,cross(spin,arm)),w); slip=sub(slip,mul(n,dot(slip,n))); u=len(slip); if(u>1e-3f){ V dv; d=grip*(j+press); if(d>u/2.5f) d=u/2.5f; dv=mul(slip,-d/u); vel=add(vel,dv); spin=add(spin,mul(cross(arm,dv),1.5f/(r*r))); }
    return -vn;
}
static void hit(float strength){ if(strength>120) sound("Combat Sounds - Fisticuffs",'>'); }
static V nearest(V p,V a,V b){ V d=sub(b,a); return add(a,mul(d,clampf(dot(sub(p,a),d)/dot(d,d),0,1))); }
static void bar(V a,V b)
{
    V c=nearest(pos,a,b),d=sub(pos,c); float l=len(d),r=S(BALL)+6; if(l<r&&l>1e-3f){ V n=mul(d,1/l); pos=add(c,mul(n,r)); hit(touch(n,v3(0,0,0),.62f,.2f,0)); }
}
static void net(V n,float dist,int inside)                                        /* a wall of net: soft from both sides */
{
    float r=S(BALL); if(!inside||fabsf(dist)>=r) return; if(dist<0){ n=mul(n,-1); dist=-dist; } pos=add(pos,mul(n,r-dist));
    { float vn=dot(vel,n); if(vn<0){ if(vn<-60){ net_at=pos; net_push=clampf(-vn*.06f,4,45); } vel=sub(vel,mul(n,vn*1.12f)); vel=mul(vel,.82f); spin=mul(spin,.7f); } }
}
static void goal_walls(float s)                                                   /* s: -1 west, 1 east */
{
    float gx=cx()+s*S(LENGTH)/2,w=S(GW)/2,h=S(GH),d=S(GD),z=ground(gx,cy(),0),x=(pos.x-gx)*s,y=pos.y-cy(),t=pos.z-z; V a=v3(gx,cy()-w,z),b=v3(gx,cy()+w,z),up=v3(0,0,h);
    if(x<-60||x>d+60||fabsf(y)>w+60||t>h+60) return; bar(a,add(a,up)); bar(b,add(b,up)); bar(add(a,up),add(b,up));
    x=(pos.x-gx)*s; y=pos.y-cy(); t=pos.z-z; net(v3(s,0,0),x-d,fabsf(y)<w&&t<h); net(v3(0,1,0),y-w,x>0&&x<d&&t<h); net(v3(0,1,0),y+w,x>0&&x<d&&t<h); net(v3(0,0,1),t-h,x>0&&x<d&&fabsf(y)<w);
}
/* people and animals: upright cylinders that push the ball */
static struct { V at,was,vel; int on; } man[513]; static int men;
static void look_for_men(float dt)
{
    uint32_t t=G(0x98f324); int i; men=0; if(!t) return; for(i=0;i<512;i++){ V p; if(i&&!P(t,i*4)||!where(i,&p)||fabsf(p.x-pos.x)>400||fabsf(p.y-pos.y)>400){ man[i].on=0; continue; }
        man[i].was=man[i].at; man[i].at=p; if(man[i].on&&dt>0){ V q=mul(sub(p,man[i].was),1/dt); man[i].vel=len(q)>900?v3(0,0,0):add(mul(man[i].vel,.6f),mul(q,.4f)); } else man[i].vel=v3(0,0,0); man[i].on=1; men=i+1; }
}
static void push_by_men(void)
{
    int i; for(i=0;i<men;i++) if(man[i].on){ V d=sub(pos,man[i].at),n; float r=S(BALL)+20,l; if(d.z<-S(BALL)||d.z>128+S(BALL)) continue; d.z=0; l=len(d); if(l>=r) continue; n=l>.01f?mul(d,1/l):v3(1,0,0);
        pos=add(pos,mul(n,r-l)); if(dot(sub(vel,man[i].vel),n)<0){ asleep=0; hit(touch(n,v3(man[i].vel.x*1.15f,man[i].vel.y*1.15f,0),.25f,.2f,0)*.5f); } }
}
/* everything else that stands in the world: a sphere is sent along the way of this picture, with the game's own test, from the body of the Avatar, which leaves the Avatar himself out */
static float cast(V a,V b){ uint32_t ai=P(G(0x98f324),0),c; V o; if(!ai||!(c=((THIS uint32_t(*)(uint32_t))0x4c4e40)(ai+0x18))) return 1; return ((THIS float(*)(uint32_t,V*,V*,V*,float,int))0x566880)(c,&o,&a,&b,S(BALL)-1,P(map(),0xb8)&2?0x108:8); }
static void things(V from)
{
    float f,*v=&vel.x,*s=&spin.x; V at; int i,k=0; if(len(sub(pos,from))<.05f||(f=cast(from,pos))>=1) return; at=add(from,mul(sub(pos,from),clampf(f-.03f,0,1)));
    for(i=0;i<3;i++){ V q=at; ((float*)&q)[i]+=v[i]>0?3:-3; if(fabsf(v[i])>1&&cast(at,q)<1) k|=1<<i; }              /* which of the three directions is closed? that one turns round */
    if(k==7&&f<.001f) return; if(!k) k=3; hit(len(vel)); for(i=0;i<3;i++) v[i]*=k>>i&1?-.5f:.92f; spin=mul(spin,.6f); pos=at;
}
static void step(float h)
{
    V a,n; float g,v,r=S(BALL),l; int on; a=v3(0,0,-S(GRAVITY)); v=len(vel); a=add(a,mul(vel,-S(DRAG)*v)); a=add(a,mul(cross(spin,vel),S(CURL))); vel=add(vel,mul(a,h)); pos=add(pos,mul(vel,h));
    g=ground(pos.x,pos.y,&n); on=(pos.z-g)*n.z<r+.6f;
    if((pos.z-g)*n.z<r){ float p=S(GRAVITY)*n.z*h; pos=add(pos,mul(n,r-(pos.z-g)*n.z)); v=touch(n,v3(0,0,0),S(BOUNCE),S(GRIP),p); if(v>200) sound("Combat Sounds - Fisticuffs",'>'); }
    if(on){ v=len(vel); l=S(ROLLING)*h; if(v>l){ vel=mul(vel,1-l/v); spin=mul(spin,1-l/v); } else vel=v3(0,0,0),spin=mul(spin,.9f); spin.z*=1-2*h; }
    goal_walls(-1); goal_walls(1);
}
static void turn(float h){ int i; float a=len(spin)*h; V u; if(a<1e-5f) return; u=unit(spin); for(i=0;i<3;i++){ V p=axis[i]; float c=cosf(a),s=sinf(a); axis[i]=unit(add(add(mul(p,c),mul(cross(u,p),s)),mul(u,dot(u,p)*(1-c)))); } }
/* ---------------------------------------------------------------- the kick */
static float held=-1,wind=-1,power; static V aim; static float side,height;            /* side, height: where the ball was hit, -1 to 1 */
static V forward(void){ uint32_t c=camera()+0x44; V o,p,r; float d[13],e[13],f; void (THIS *t)(uint32_t,V*,float*)=(void*)0x4e1f60; p=pos; t(c,&p,d); p.x+=100; t(c,&p,e); r.x=e[1]-d[1]; p=pos; p.y+=100; t(c,&p,e); r.y=e[1]-d[1]; r.z=0; return unit(r); }
static int under_pointer(int mx,int my)
{
    uint32_t c=camera(); V m,d,f; float q[13],sx,sy,px,py,r,a; if(!where(0,&m)) return 0; d=sub(pos,m); if(d.z>130||d.z<-70) return 0; d.z=0; if(len(d)>S(REACH)) return 0;
    ((THIS void(*)(uint32_t,V*,float*))0x4e1f60)(c+0x44,&pos,q); if(q[1]<4) return 0; side=height=0;
    if(((THIS int(*)(uint32_t))0x51c0f0)(P(world(),0xc8))==0){ f=forward(); a=atan2f(f.x*d.y-f.y*d.x,f.x*d.x+f.y*d.y); if(fabsf(a)>.9f) return 0; side=clampf(-a*len(d)/60,-1,1); return 1; }        /* walking: no pointer, so the ball must lie in front of the Avatar; beside the middle it gets a spin */
    sx=F(c,8)*q[0]/q[1]+F(c,0xa4); sy=F(c,0xa8)-F(c,0xc)*q[2]/q[1]; r=F(c,8)*S(BALL)/q[1]; px=mx*F(c,0x10c); py=my*F(c,0x110); if(hypotf(px-sx,py-sy)>r+F(c,0xa8)*.03f) return 0; side=clampf((px-sx)/r,-1,1); height=clampf((sy-py)/r,-1,1); return 1;
}
static void kick(void)
{
    float l=S(LIFT)*PI/180*(1-.6f*height),v=S(KICK)+(S(HARD)-S(KICK))*power; V m,d; if(!where(0,&m)) return; d=sub(pos,m); d.z=0; if(len(d)>S(REACH)*1.4f) return;
    vel=add(mul(aim,v*cosf(l)),v3(0,0,v*sinf(l))); spin=add(mul(cross(aim,v3(0,0,1)),v/S(BALL)*.15f),v3(0,0,-side*28)); asleep=0; sound("Combat Sounds - Fisticuffs",'>'); if(trace) fprintf(trace,"%d kick power %.2f side %.2f height %.2f aim %.2f %.2f\n",pictures,power,side,height,aim.x,aim.y);
}
#include "football_draw.h"
/* ---------------------------------------------------------------- once a picture */
static void play(void)
{
    static uint32_t last; uint32_t now=G(0x83d3a4); float dt=clampf(G(0x83d3a0)/1000.f,0,.1f),x,y; int n;
    pictures++; if(paused()) return; if(held>=0){ held+=dt; }
    if(wind>=0&&(wind-=dt)<0) kick();
    look_for_men(dt); if(!asleep){ V from=pos; lag+=dt; for(n=0;lag>=1/240.f&&n<30;n++,lag-=1/240.f){ step(1/240.f); push_by_men(); } things(from); turn(dt); if(len(vel)<4&&pos.z-ground(pos.x,pos.y,0)<S(BALL)+1){ vel=spin=v3(0,0,0); asleep=1; } } else push_by_men();
    net_push*=1-clampf(dt*5,0,1); x=pos.x-cx(); y=pos.y-cy();
    if(back>=0){ if((back-=dt)<0) kickoff(); }
    else if(fabsf(x)>S(LENGTH)/2+S(BALL)&&fabsf(x)<S(LENGTH)/2+S(GD)&&fabsf(y)<S(GW)/2&&pos.z-ground(pos.x,pos.y,0)<S(GH)){ score[x<0]++; back=4; sound("Interface Sounds",'c'); if(trace) fprintf(trace,"%d goal %d:%d\n",pictures,score[0],score[1]); }
    else if(fabsf(x)>S(LENGTH)/2+350||fabsf(y)>S(WIDTH)/2+350){ if((outside+=dt)>3) kickoff(); } else outside=0;
    if(trace&&!(asleep&&pictures%30)) fprintf(trace,"%d ball %.1f %.1f %.1f speed %.1f %.1f %.1f spin %.1f %.1f %.1f man %.0f %.0f %.0f\n",pictures,x,y,pos.z-ground(pos.x,pos.y,0),vel.x,vel.y,vel.z,spin.x,spin.y,spin.z,man[0].at.x-cx(),man[0].at.y-cy(),man[0].at.z);
}
static THIS void (*effects_)(uint32_t); static THIS int (*mouse_)(uint32_t,uint32_t*); static THIS int (*key_)(uint32_t,uint32_t*); static THIS int (*load_)(uint32_t,int);
static THIS int load(uint32_t m,int a){ int r=load_(m,a); if(r&&S(LEVEL)&&P(m,0x20)==(uint32_t)S(MAP)) level(m); return r; }
static int to_goal;                                                                  /* pictures until the view is turned to the goal, after the key */
static void begin(void);
/* the game turns the body with the view only when he walks: without this "forward" goes another way than he looks */
static void face_view(float yaw){ uint32_t n=G(0x98f324),ai=n?P(n,0):0,c=ai?P(ai,0x14):0; if(c) ((THIS void(*)(uint32_t,float))0x57cc70)(c,yaw); }
/* a new game begins with the Avatar in bed, and the first key would let him get up, wherever he is by then. PlayerControl +28: not 0 = busy with a seat or bed, 4 = getting up; EndSleeping ends it at once */
static void out_of_bed(void){ uint32_t c=G(0x131f668); if(c&&P(c,0x28)){ P(c,0x28)=4; ((THIS void(*)(uint32_t))0x5252b0)(c); } }
static THIS void effects(uint32_t cam)
{
    V m; effects_(cam); if(mods_fresh&&S(START)) begin(); if(!world()||!map()||cam!=camera()||P(map(),0x20)!=(uint32_t)S(MAP)||!G(0x98f31c)||!where(0,&m)||fabsf(m.x-cx())>5000||fabsf(m.y-cy())>5000){ here=0; return; }
    if(!here){ here=1; build(); kickoff(); held=wind=-1; }
    if(to_goal&&!--to_goal){ float *y=(float*)(P(world(),0xc0)+0x44); if(trace) fprintf(trace,"yaw %g\n",*y); *y=1.5708f; face_view(*y); } play(); draw(P(cam,4));
}
static THIS int mouse(uint32_t w,uint32_t *m)                                     /* m: kind, x, y in a grid of 640 x 480 */
{
    if(here&&!paused()){
        if(m[0]==4&&wind<0&&under_pointer(m[1],m[2])){ held=0; return 1; }
        if(m[0]==2&&held>=0){ power=clampf((held-.15f)/.85f,0,1); held=-1; aim=forward(); wind=.27f; play_kick(); return 1; }
    }
    return mouse_(w,m);
}
static struct { int on,map; V at; } home;
static void go(int n,V p)
{
    float at[3]={p.x,p.y,p.z},q[4]={0,0,0,1}; uint32_t m=((FAST uint32_t(*)(int))0x4df250)(n); if(!m) return; here=0;
    ((THIS void(*)(uint32_t,uint32_t,uint32_t,int,float*,float*,int))0x49ed20)(world(),m,0,0,at,q,P(map(),0x20)==(uint32_t)n);
}
static void kick_off_here(void){ uint32_t k=((FAST uint32_t(*)(int))0x4df250)((int)S(MAP)),*c; if(!k) return; c=cell(k,(int)(S(X)+110)/128,(int)S(Y)/128); go((int)S(MAP),v3(S(X)+110,S(Y)+15,c?((*c&0xfff)<<2)+20.f:0)); to_goal=3; }
static THIS int key(uint32_t w,uint32_t *m)
{
    V p; if(m[0]!=0x20000||m[3]!=(uint32_t)S(KEY)||(m[5]&0x1fec)!=0x20||paused()||!world()||!map()||!where(0,&p)) return key_(w,m);
    if(here&&home.on){ home.on=0; go(home.map,home.at); return 1; } home.on=1; home.map=P(map(),0x20); home.at=p;
    kick_off_here(); return 1;
}
/* the first start with this mod: not the house on Earth and its story, but the pitch, dressed and with the interface */
static void begin(void)
{
    static int n; int i; V p; uint32_t w; static const int part[7]={5,6,9,8,7,0,1}; if(!world()||!map()||!where(0,&p)) return; n++;
    if(n==20){ out_of_bed(); home.on=1; home.map=P(map(),0x20); home.at=p; if((w=G(0x83d3b0))) P(w,0xa8)=10*540000; kick_off_here(); }        /* at ten in the morning */
    if(n==60){ ((FAST char(*)(int))0x5b7220)((int)S(CLOTHES)); w=((THIS uint32_t(*)(uint32_t))0x5c3fa0)(G(0x13259c4)); if(w&&(w=P(w,0xd8))) for(i=0;i<7;i++) ((THIS void(*)(uint32_t,int,int))0x5ae490)(w,part[i],1); w=P(G(0x98f324),0); if(w&&P(w,0x10)) ((THIS int(*)(uint32_t,int))0x559000)(P(w,0x10),0xac); mods_fresh=0; }          /* animation AC: stands; until now the Avatar lies as in bed */
}
void football_start(void)
{
    char *n; if(!mods_each("football",read_settings)||!found) return; if((n=getenv("U9_FOOTBALL"))) trace=fopen(n,"w");
#ifdef _WIN32
    if(S(LEVEL)) private_views();
#endif
    load_=mods_hook(0x4df8d0,load,7); effects_=mods_hook(0x55fae0,effects,10); mouse_=mods_hook(0x498780,mouse,6); key_=mods_hook(0x49a6a0,key,7);
}
