/* test.c: calls of game functions at given times, for tests of parts of the game that a script of keys cannot reach. Only with U9_TEST=FILE.
   One call a line, in the message loop of the main thread:   SECONDS ADDRESS [ecx=V] [edx=V] V V ..      (V V: arguments, first one first; after the call the stack is put back, so any kind of function works)
   V: 12, -3, 0x1F numbers, 1.5 a float, *850228 what stands at this address, *850228+CC what stands 0xCC behind that, &98F31C+13C what stands at the first address, plus 0x13C, $ the last result, "text", (1.5,2,3) the address of these floats, [1,2,3] of these whole numbers.
   SECONDS poke ADDRESS V    writes 4 bytes (0x10000000..0x10000FFF is free for this)       SECONDS show V    into the log                              SECONDS count from the first message loop. */
#include "u9linux.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <SDL2/SDL.h>
static char *text,*at; static u32 last,start; static int state; int test_hurry;
static u32 value(char *s)
{
    char *q; if(*s=='$') return last+(s[1]=='+'?strtoul(s+2,0,16):0); if(*s=='"'){ char *e=strrchr(++s,'"'); if(e) *e=0; return (u32)strdup(s); }
    if(*s=='('){ u32 *v=calloc(16,4); int n=0; for(s++;*s&&*s!=')'&&n<16;){ float f=strtof(s,&q); if(q==s) break; memcpy(v+n++,&f,4); s=q+(*q==','); } return (u32)v; }
    if(*s=='['){ u32 *v=calloc(16,4); int n=0; for(s++;*s&&*s!=']'&&n<16;){ v[n++]=strtol(s,&q,0); if(q==s) break; s=q+(*q==','); } return (u32)v; }
    if(*s=='&'){ u32 a=*(u32*)strtoul(s+1,&q,16); return *q=='+'?a+strtoul(q+1,0,16):a; }
    if(*s=='*'){ u32 a=strtoul(s+1,&q,16); for(;;){ a=*(u32*)a; if(*q!='+'||!a) return a; a+=strtoul(q+1,&q,16); } }
    if(strchr(s,'.')){ float f=strtof(s,0); u32 u; memcpy(&u,&f,4); return u; } return strtoul(s,0,0);
}
static u32 invoke(u32 f,u32 c,u32 d,u32 *a,int n)
{
    u32 r; __asm__ volatile("movl %%esp,%%edi\n\tleal (%%esi,%%ebx,4),%%esi\n1:\ttestl %%ebx,%%ebx\n\tjz 2f\n\tsubl $4,%%esi\n\tpushl (%%esi)\n\tdecl %%ebx\n\tjmp 1b\n2:\tcall *%%eax\n\tmovl %%edi,%%esp":"=a"(r),"+c"(c),"+d"(d),"+S"(a),"+b"(n):"0"(f):"edi","memory","cc"); return r;
}
void test_step(void)
{
    static int in; if(state<0||in) return;
    if(!state){ FILE *f; long n; char *p=getenv("U9_TEST"); state=-1; if(!p||!(f=fopen(p,"r"))) return; fseek(f,0,SEEK_END); n=ftell(f); rewind(f); at=text=calloc(n+2,1); fread(text,1,n,f); fclose(f); mmap((void*)0x10000000,4096,3,0x32,-1,0); start=sim?ticks():SDL_GetTicks(); state=1; }
    for(;;){
        char *e,*w[24],*s; int n=0,i,k=0; u32 a[24],c=0,d=0; while(*at=='\n'||*at==' ') at++; if(!*at){ state=-1; return; } e=strchr(at,'\n'); if(*at=='#'){ at=e?e+1:at+strlen(at); continue; }
        if(!test_hurry&&(sim?ticks():SDL_GetTicks())-start<(u32)(atof(at)*1000)) return;
        if(e) *e=0; fprintf(stderr,"test: %s\n",at); s=at; at=e?e+1:at+strlen(at);
        while(*s&&n<24){ while(*s==' ') s++; if(!*s) break; w[n++]=s; if(*s=='"') for(s++;*s&&*s!='"';s++); while(*s&&*s!=' ') s++; if(*s) *s++=0; }
        if(n<3&&!(n==2)) continue;
        if(!strcmp(w[1],"poke")&&n>3){ *(u32*)strtoul(w[2],0,16)=value(w[3]); continue; }
        if(!strcmp(w[1],"show")){ u32 v=value(w[2]); float f; memcpy(&f,&v,4); fprintf(stderr,"test: = %x (%d, %g)\n",v,v,f); continue; }
        for(i=2;i<n;i++) if(!strncmp(w[i],"ecx=",4)) c=value(w[i]+4); else if(!strncmp(w[i],"edx=",4)) d=value(w[i]+4); else a[k++]=value(w[i]);
        in=1; last=invoke(strtoul(w[1],0,16),c,d,a,k); in=0; fprintf(stderr,"test: result %x\n",last);
    }
}
