/* simlog.c: U9_SIM_EVENTS=FILE, only in test mode (sim.c): what happens in the game, one line each:   PICTURE KIND ..
   Read out of the game's own tables at the end of each picture, so it works the same in the original and in the clang build.
   map N | jump X Y Z (the Avatar is suddenly elsewhere) | hour D H | weather N | flag N V (story) | proc +/-TYPE NAME | effect +/-KIND | ai +/-N NAME | fight N 0|1 | enemy N M | stun N 0|1 | hp N FROM TO | dead N |
   light R G B sky DAY SHADE time MINUTE (every 300 pictures: light of level ground) | music N | sound SAMPLE LENGTH LOOP | at N X Y Z HP (every 30 pictures: the Avatar, 0, and all with an AI) */
#include "u9linux.h"
#include "sim.h"
#include <math.h>
static FILE *ev; static u32 pic;
#define G(a) (*(u32*)(a))
#define P(a,o) (*(u32*)((a)+(o)))
typedef struct { int x,y,z; } P3;
static u32 fast(u32 f,u32 c){ u32 r,d; __asm__ volatile("call *%%eax":"=a"(r),"+c"(c),"=d"(d):"0"(f):"memory","cc"); return r; }
static int where(int n,P3 *p){ u32 o,r,c,d,b[4]={0}; if(!G(0x98f320)||!(o=fast(0x4f1de0,n))) return 0; c=o; __asm__ volatile("pushl %%edx\n\tcall *%%eax":"=a"(r),"+c"(c),"=d"(d):"0"(0x4be730),"2"(b):"memory","cc"); p->x=b[0]; p->y=b[1]; p->z=(short)b[2]; return 1; }
static void say(const char *f,...){ va_list a; fprintf(ev,"%u ",pic); va_start(a,f); vfprintf(ev,f,a); va_end(a); fputc('\n',ev); }
void sim_event(const char *f,...){ va_list a; if(!ev) return; fprintf(ev,"%u ",pic); va_start(a,f); vfprintf(ev,f,a); va_end(a); fputc('\n',ev); }
int sim_talks;          /* conversations that are going on */
void sim_events(u32 frame)
{
    static int map=-1,hour=-1,weather=-1,music=-1,ptype[5000]; static u32 pp[5000],fx[1024]; static u8 flag[1024],ai[512],fight[512],stun[512],dead[512]; static short hp[512]; static int enemy[512]; static u8 talks[5000]; static P3 last; static int first=1;
    u32 w=G(0x850228),a,t,k; int i,v; P3 p; pic=frame; if(!ev||!w||!G(0x98f31c)||!G(0x98f324)||!P(w,0xcc)) return;
    v=P(P(w,0xcc),0x20); if(v!=map) say("map %d",map=v);
    if(where(0,&p)){ if(first||abs(p.x-last.x)>250||abs(p.y-last.y)>250||abs(p.z-last.z)>400) say("jump %d %d %d",p.x,p.y,p.z); last=p; first=0; }
    if((t=G(0x83d3b0))){ v=P(t,0xac)*24+P(t,0xa8)/540000; if(v!=hour){ hour=v; say("hour %d %d",v/24,v%24); } }
    { if((a=G(0x991934))){ float s=*(float*)(a+0x74),x=*(float*)(a+0x54)-last.x,y=*(float*)(a+0x58)-last.y,d,q; if(x>65536) x-=131072; if(x<-65536) x+=131072; if(y>65536) y-=131072; if(y<-65536) y+=131072; d=sqrtf(x*x+y*y); q=1-d/ *(float*)(a+0x70); q=q<0.8f?q*1.25f:1; if(q<0) q=0; q*=s; if(map==61) q=0.6f; v=q<0.1f?0:q<0.25f?1:q<0.5f?2:q<0.75f?3:4; if(v!=weather) say("weather %d",weather=v); } }
    if(frame%300==0){ float *l=(float*)0x8515f0; t=G(0x83d3b0); say("light %.0f %.0f %.0f sky %.2f %.2f time %d",l[27],l[28],l[29],l[36],l[37],t?P(t,0xa8)/9000:0); }
    if((a=G(0x1333e64))) for(i=0;i<1024;i++) if(((u8*)a)[i]!=flag[i]) say("flag %d %d",i,flag[i]=((u8*)a)[i]);
    for(i=0;i<5000;i++){ t=((u32*)0x132e780)[i]; if(t==pp[i]&&(!t||(int)P(t,0x18)==ptype[i])) continue; if(pp[i]) say("proc -%d",ptype[i]); sim_talks-=talks[i]; talks[i]=0; pp[i]=t; if(t){ char n[100]; memcpy(n,(char*)t+0x40,99); n[99]=0; for(k=0;n[k];k++) if(n[k]<32||n[k]>126){ n[k]=0; break; } say("proc +%d %s",ptype[i]=P(t,0x18),n); sim_talks+=talks[i]=strstr(n,"ConversationProcess")!=0; } }
    for(i=0;i<1024;i++){ t=((u32*)0x992138)[i]; t=t&&((u8*)t)[0xf8]&&P(t,0)?P(P(t,0),4)?P(P(t,0),4):1:0; if(t!=fx[i]){ if(fx[i]) say("effect -"); if(t) say("effect +"); fx[i]=t; } }
    for(i=0;i<512;i++){ u32 o=((u32*)G(0x98f324))[i],r=G(0x98f31c)+i*316; char n[41];
        if(!o!=!ai[i]){ ai[i]=o!=0; memcpy(n,(char*)r+4,32); n[32]=0; say("ai %c%d %s",o?'+':'-',i,n); if(o){ fight[i]=stun[i]=0; dead[i]=P(r,0x48)>>5&1; enemy[i]=-1; hp[i]=*(short*)(r+0x34); } }
        if(!o) continue; if(P(o,0x40)!=0!=fight[i]) say("fight %d %d",i,fight[i]=P(o,0x40)!=0); if((int)P(o,0x104)!=enemy[i]) say("enemy %d %d",i,enemy[i]=P(o,0x104)); if((int)P(o,0x24)>0!=stun[i]) say("stun %d %d",i,stun[i]=(int)P(o,0x24)>0);
        if(*(short*)(r+0x34)!=hp[i]){ say("hp %d %d %d",i,hp[i],*(short*)(r+0x34)); hp[i]=*(short*)(r+0x34); } if((P(r,0x48)>>5&1)!=dead[i]){ dead[i]^=1; if(dead[i]) say("dead %d",i); }
        if(frame%30==0&&where(i,&p)) say("at %d %d %d %d %d",i,p.x,p.y,p.z,hp[i]); }
    a=G(0xad1324); v=a&&P(a,0x9c)?(int)P(P(a,0x9c),0x14):0; if(v!=music) say("music %d",music=v);
}
void sim_events_open(void){ char *n=getenv("U9_SIM_EVENTS"); if(n) ev=fopen(n,"w"); }
void sim_events_close(void){ if(ev) fclose(ev); }
