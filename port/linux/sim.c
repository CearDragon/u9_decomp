/* sim.c: repeatable runs, only with U9_SIM=FILE. The same program with the same files then does exactly the same every time, as fast as the computer can.
   Clock: moves U9_SIM_STEP ms (33) at the end of each picture, and by what the game asks to wait; nothing really waits.
   Threads: one runs at a time. They change only where one waits, and at the end of a picture, where the others work until they have nothing left to do.
   Memory: always at the same addresses. No drawing (U9_SIM_DRAW=1: with a window), no sound (the buffers still run by the clock). Mouse and keys of the desktop are not read.
   FILE, one line each, frames counted from the first picture:   FRAME key VK 1|0     FRAME move DX DY     FRAME to X Y (the pointer, on the screen of the game)     FRAME button 0|1|2 1|0     FRAME shot N (picture into N.ppm beside U9_SIM_OUT, only with U9_SIM_DRAW=1)     FRAME end     FRAME talkend N (from here on: when no conversation has been going on for N pictures, do the rest of U9_TEST at once and end; needs U9_SIM_EVENTS)     FRAME step MS (another length of the frame from here on)
   U9_SIM_OUT=FILE: one line a picture: number, clock, seed of the random numbers, length of the frame for the game, picture (all that was drawn), sound (what plays, where) and, every U9_SIM_FULL pictures (30), all variables of the program.
   U9_SIM_DUMP=FRAME: these variables into FILE.mem, to find what differs. U9_SIM_EVENTS=FILE: what happens in the game (simlog.c).
   U9_SIM_WRITES=FILE: every fwrite of the game: stream, bytes and the return addresses into the program: which function writes which part of a saved game.
   U9_SIM_ROUND=1|2|3: floating point is rounded down, up or towards zero, not to the nearest: the same program with other last digits. How far such a run drifts from the normal one is the measure for the drift of the clang build.
   U9_SIM_FILL=N (0): new memory is filled with this byte. The game reads some members that it never set; with a fixed value that is the same in every program, and two runs with different values show where it matters. U9_TEST works too; its seconds are those of this clock. */
#include "u9linux.h"
#include "sim.h"
#include <sys/personality.h>
int sim,sim_draw; u32 sim_hash=2166136261u; static u32 vt=600000,frame,full=30,dump=~0u,step=33,spins; static FILE *out; static char *script,*outname; static struct timespec t0;
/* ---------------------------------------------------------------- threads */
#define MAXT 32
static pthread_mutex_t m=PTHREAD_MUTEX_INITIALIZER; static pthread_cond_t c=PTHREAD_COND_INITIALIZER; static int turn,live[MAXT]={1},nt=1; static u32 progress; static __thread int me;
static int after(int i){ do i=(i+1)%nt; while(!live[i]); return i; }
static void await(void){ while(turn!=me) pthread_cond_wait(&c,&m); }
void sim_pass(void){ int n; pthread_mutex_lock(&m); n=after(me); if(n!=me){ turn=n; pthread_cond_broadcast(&c); await(); } pthread_mutex_unlock(&m); }
int sim_thread(void){ int i; pthread_mutex_lock(&m); i=nt<MAXT?nt++:-1; if(i>0) live[i]=1; pthread_mutex_unlock(&m); if(i<0){ fprintf(stderr,"sim: too many threads\n"); _exit(6); } progress++; return i; }
void sim_enter(int i){ me=i; pthread_mutex_lock(&m); await(); pthread_mutex_unlock(&m); }
void sim_leave(void){ pthread_mutex_lock(&m); progress++; live[me]=0; turn=after(me); pthread_cond_broadcast(&c); pthread_mutex_unlock(&m); }
void sim_progress(void){ progress++; }
/* waits until ready(a) or for ms of the clock; 1: ready */
int sim_wait(int (*ready)(void*),void *a,u32 ms)
{
    u32 end=vt+ms,p,idle=0; for(;;){
        if(ready&&ready(a)){ progress++; return 1; } if(!ms||ms!=~0u&&(i32)(vt-end)>=0) return 0;
        p=progress; sim_pass(); if(me) continue; if(p!=progress){ idle=0; continue; }
        vt++; spins=0; if(ms==~0u&&++idle>600000){ fprintf(stderr,"sim: all threads wait for ever\n"); _exit(6); }
    }
}
/* ---------------------------------------------------------------- U9_SIM_WRITES and U9_SIM_FILL */
static FILE *wlog; static u8 *hook; static u32 hy=0x1338000;     /* end of the code of the clang build, if it is there */
static void wrote(u32 *r){ u32 *sp=r+9; int i,n=0; fprintf(wlog,"%08x %u",sp[3],sp[1]*sp[2]); sp--; for(i=0;i<400&&n<8&&(u32)(sp+i)-STACK_AT<STACK_SIZE-4;i++) if(sp[i]>0x401000&&(sp[i]<0x73f000||sp[i]>0x1338010&&sp[i]<hy)&&(((u8*)sp[i])[-5]==0xe8||((u8*)sp[i])[-2]==0xff||((u8*)sp[i])[-3]==0xff||((u8*)sp[i])[-6]==0xff)){ fprintf(wlog," %x",sp[i]); n++; } fputc('\n',wlog); }
void sim_writes(void)
{
    char *n=getenv("U9_SIM_WRITES"); u8 *t=(u8*)0x7141e0,*c; int len=6; if(!n||!(wlog=fopen(n,"w"))||*t==0xcc||*t==0xe9) return; c=hook=mmap(0,4096,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS,-1,0);
    { unsigned char v; if(!mincore((void*)0x1338000,4096,&v)) hy=0x1838000; }
    c[0]=0x60; c[1]=0x54; c[2]=0xe8; *(u32*)(c+3)=(u32)wrote-(u32)(c+7); c[7]=0x58; c[8]=0x61; memcpy(c+9,t,len); c[9+len]=0xe9; *(u32*)(c+10+len)=(u32)(t+len)-(u32)(c+14+len); t[0]=0xe9; *(u32*)(t+1)=(u32)c-(u32)(t+5);
}
static void *(*alloc_)(u32,int); int sim_fillbyte;
static void *alloc(u32 n,int mode){ void *p=alloc_(n,mode); if(p) memset(p,sim_fillbyte,n); return p; }           /* 714E80: malloc and operator new of the game's C library */
void sim_fill(void){ char *n=getenv("U9_SIM_FILL"); u8 *t=(u8*)0x714e80,*c=mmap(0,4096,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS,-1,0); if(n) sim_fillbyte=strtol(n,0,0); if(*t==0xcc) return; memcpy(c,t,5); c[5]=0xe9; *(u32*)(c+6)=(u32)(t+5)-(u32)(c+10); alloc_=(void*)c; t[0]=0xe9; *(u32*)(t+1)=(u32)alloc-(u32)(t+5); }
static int round_; static void rounding(void){ u16 w; u32 x; __asm__ volatile("fnstcw %0":"=m"(w)); w=w&~0xc00|round_<<10; __asm__ volatile("fldcw %0"::"m"(w)); __asm__ volatile("stmxcsr %0":"=m"(x)); x=x&~0x6000|round_<<13; __asm__ volatile("ldmxcsr %0"::"m"(x)); }
/* ---------------------------------------------------------------- clock */
u32 sim_ticks(void){ if(!me&&++spins>20000){ vt++; spins=0; } return vt; }                      /* a loop that only looks at the clock must end */
void sim_idle(void){ if(!me&&(spins+=20)>20000){ vt++; spins=0; } }
static void hash(const void *p,u32 n){ const u32 *d=p; u32 h=sim_hash; for(n/=4;n--;) h=(h^*d++)*16777619u,h^=h>>15; sim_hash=h; }
void sim_mix(const void *p,u32 n){ hash(p,n); }
static u32 seed(void){ u32 *(*f)(void)=(void*)0x715a60; return *(u8*)f==0xcc?crt_seed:f()[5]; }                         /* the C library of the game: what rand() goes on from */
static void end(void)
{
    struct timespec t; double s; clock_gettime(CLOCK_MONOTONIC,&t); s=t.tv_sec-t0.tv_sec+(t.tv_nsec-t0.tv_nsec)/1e9; fprintf(stderr,"sim: %u pictures, %.1f s of the game in %.1f s\n",frame,(vt-600000)/1000.,s); if(out) fclose(out); if(wlog) fclose(wlog); sim_events_close(); fflush(0); _exit(0);
}
void glReadPixels(int,int,int,int,u32,u32,void*); void glPixelStorei(u32,int); extern int screen_w,screen_h;
static void shot(int n)
{
    char b[1100],*e; FILE *f; int y; u8 *p; if(!sim_draw||!outname) return; snprintf(b,1000,"%s",outname); e=strrchr(b,'/'); sprintf(e?e+1:b,"%d.ppm",n); if(!(f=fopen(b,"wb"))) return;
    p=malloc(screen_w*screen_h*3); glPixelStorei(0xd05,1); glReadPixels(0,0,screen_w,screen_h,0x1907,0x1401,p); fprintf(f,"P6 %d %d 255\n",screen_w,screen_h); for(y=screen_h;y--;) fwrite(p+y*screen_w*3,3,screen_w,f); fclose(f); free(p);
}
extern int sim_talks,test_hurry; static int quiet,still;
void sim_frame(void)                                                                              /* at the end of each picture */
{
    u32 p,pic=sim_hash,snd_; char *e; int n; if(!frame) clock_gettime(CLOCK_MONOTONIC,&t0);
    do{ p=progress; sim_pass(); }while(p!=progress);
    sim_hash=2166136261u; sim_sound(step); snd_=sim_hash;
    if(out){ fprintf(out,"%u %u %08x %u %08x %08x",frame,vt-600000,seed(),*(u32*)0x83d3a0,pic,snd_); if(full&&frame%full==0){ sim_hash=2166136261u; hash((void*)0x77f000,0x1336000-0x77f000); fprintf(out," %08x",sim_hash); } fputc('\n',out); }
    if(frame==dump&&outname){ char b[1100]; FILE *f; snprintf(b,sizeof b,"%s.mem",outname); if((f=fopen(b,"wb"))){ fwrite((void*)0x77f000,1,0x1336000-0x77f000,f); fclose(f); } }
    sim_events(frame); if(quiet){ still=sim_talks?0:still+1; if(still==quiet) test_hurry=1; if(still==quiet+10) end(); } if(round_) rounding(); sim_hash=2166136261u; frame++; vt+=step; spins=0;
    while(script&&*script){ char w[16]=""; int a=0,b=0; u32 f=strtoul(script,&e,10); if(e!=script&&f>frame) break; n=e==script?0:sscanf(e," %15s %i %i",w,&a,&b); script=strchr(script,'\n'); if(script) script++;
        if(n<1) continue; if(!strcmp(w,"end")) end(); else if(!strcmp(w,"key")) sim_key(a,b); else if(!strcmp(w,"move")) sim_move(a,b); else if(!strcmp(w,"talkend")) quiet=a; else if(!strcmp(w,"to")) sim_to(a,b); else if(!strcmp(w,"shot")) shot(a); else if(!strcmp(w,"button")) sim_button(a,b); else if(!strcmp(w,"step")){ if(a>0) step=a; } else fprintf(stderr,"sim: not understood: %s\n",w); }
}
void sim_start(char **argv)
{
    char *n=getenv("U9_SIM"),*e; FILE *f; long z; if(!n) return; sim=1;
    if(!(personality(0xffffffff)&ADDR_NO_RANDOMIZE)){ personality(personality(0xffffffff)|ADDR_NO_RANDOMIZE); execv("/proc/self/exe",argv); perror("sim: start again"); _exit(1); }
    if(!(f=fopen(n,"r"))){ fprintf(stderr,"sim: %s cannot be read\n",n); _exit(1); } fseek(f,0,SEEK_END); z=ftell(f); rewind(f); script=calloc(z+2,1); fread(script,1,z,f); fclose(f);
    if((e=getenv("U9_SIM_STEP"))&&atoi(e)>0) step=atoi(e); if((e=getenv("U9_SIM_FULL"))) full=atoi(e); if((e=getenv("U9_SIM_DUMP"))) dump=atoi(e); sim_draw=getenv("U9_SIM_DRAW")!=0; if((e=getenv("U9_SIM_ROUND"))) round_=atoi(e)&3; if((outname=getenv("U9_SIM_OUT"))) out=fopen(outname,"w"); sim_events_open();
}
