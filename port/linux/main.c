/* main.c: loads the game's program (the player's own u9.exe, or the clang build made from it) at its address in a 32-bit Linux process and starts it.
   u9linux [program] [arguments]; run it in the folder of the game. The program can be u9_clang.patch: then our changes are put on u9.exe in memory (patch/apply.h). U9_LOG=1: messages; U9_TRACE=1: every call to Windows; U9_WINDOW=1: not full screen */
#include "u9linux.h"
#include "../patch/apply.h"
#include <signal.h>
#include <ucontext.h>
#include <fcntl.h>
#include <sys/syscall.h>
#include <asm/ldt.h>
u8 *image; u32 image_size; int trace; static int logging; static u32 tls_size,tls_raw,tls_zero; static u8 *tls_data; static int fs_entry=-1; void cover_start(void); void cover_thread(void); void add_arg(const char *); void mods_start(uint8_t *);
void logf_(const char *f,...){ va_list v; if(!logging) return; va_start(v,f); vfprintf(stderr,f,v); va_end(v); }
/* every thread needs what Windows keeps behind the FS register: the list of exception handlers, the bounds of the stack, thread-local data */
void enter_thread(void)
{
    u32 *t=calloc(1,4096); struct user_desc d; void **slots=calloc(64,4); u8 *mine=calloc(1,tls_size+16); static pthread_mutex_t m=PTHREAD_MUTEX_INITIALIZER; u16 cw=0x27f;
    memcpy(mine,tls_data,tls_raw); slots[0]=mine; t[0]=~0u; t[1]=(u32)__builtin_frame_address(0)+0x1000; t[2]=t[1]-0x80000; t[6]=(u32)t; t[11]=(u32)slots; t[12]=(u32)calloc(1,4096);
    memset(&d,0,sizeof d); pthread_mutex_lock(&m); d.entry_number=fs_entry; d.base_addr=(u32)t; d.limit=0xfffff; d.seg_32bit=1; d.limit_in_pages=1; d.useable=1; if(syscall(SYS_set_thread_area,&d)){ perror("set_thread_area"); _exit(1); } fs_entry=d.entry_number; pthread_mutex_unlock(&m);
    __asm__ volatile("movw %w0,%%fs"::"r"(d.entry_number*8+3)); __asm__ volatile("fldcw %0"::"m"(cw));                /* 53 bits, as Windows sets it */
    cover_thread();
}
static const Export *const all[]={k32,u32x,misc,snd,crt,0};
void *resolve(const char *dll,const char *name)
{
    char b[80]; const Export *e; int i; snprintf(b,sizeof b,"%s",dll); if(!strchr(b,'.')) strcat(b,".dll"); if(!strcasecmp(b,"dshow.dll")) strcpy(b,"ole32.dll"); if(name&&(u32)name<65536){ static char o[16]; sprintf(o,"#%u",(u32)name); name=o; }
    for(i=0;all[i];i++) for(e=all[i];e->dll;e++) if(!strcasecmp(e->dll,b)&&(!name||!strcmp(e->name,name))) return name?e->f:(void*)1;
    return 0;
}
static void W missing(const char *n){ fprintf(stderr,"u9linux: Windows function %s is not there yet (called from %p)\n",n,((void**)&n)[1]); _exit(4); }
static void W called(const char *n,u32 *regs){ static __thread u32 last; (void)last; fprintf(stderr,"[%08x] %s(%x %x %x %x)\n",regs[8],n,regs[9],regs[10],regs[11],regs[12]); }
static u8 *thunks; static int nth;
static void *thunk(const char *n,void *f)
{
    u8 *c; if(!thunks) thunks=mmap(0,65536,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS,-1,0); c=thunks+nth; nth+=32;
    if(!f){ c[0]=0x68; *(u32*)(c+1)=(u32)n; c[5]=0xe8; *(u32*)(c+6)=(u32)missing-(u32)(c+10); return c; }
    c[0]=0x60; c[1]=0x54; c[2]=0x68; *(u32*)(c+3)=(u32)n; c[7]=0xe8; *(u32*)(c+8)=(u32)called-(u32)(c+12); c[12]=0x61; c[13]=0xe9; *(u32*)(c+14)=(u32)f-(u32)(c+18); return c;                    /* pushad; push esp; push name; call; popad; jmp */
}
static void fault(int s,siginfo_t *i,void *c)
{
    greg_t *r=((ucontext_t*)c)->uc_mcontext.gregs; u32 *sp=(u32*)r[REG_ESP]; int k,n=0; struct { u32 lo,hi; } t={(u32)image+0x1000,(u32)image+image_size};
    fprintf(stderr,"u9linux: signal %d at %08x, address %p\n eax %08x ebx %08x ecx %08x edx %08x esi %08x edi %08x ebp %08x esp %08x\n stack:",s,(u32)r[REG_EIP],i->si_addr,(u32)r[REG_EAX],(u32)r[REG_EBX],(u32)r[REG_ECX],(u32)r[REG_EDX],(u32)r[REG_ESI],(u32)r[REG_EDI],(u32)r[REG_EBP],(u32)r[REG_ESP]);
    for(k=0;k<1500&&n<24&&((u32)(sp+k)&0xffff0000)==((u32)sp&0xffff0000);k++) if(sp[k]>=t.lo&&sp[k]<t.hi&&(sp[k]<0x740000||sp[k]>=0x1338000)){ fprintf(stderr," %08x",sp[k]); n++; }
    fprintf(stderr,"\n"); _exit(5);
}
static void *(*begin_)(void); static void begin(void){ enter_thread(); begin_(); _exit(0); }
int main(int argc,char **argv)
{
    const char *name=argc>1?argv[1]:"u9.exe"; int fd=open(name,O_RDONLY),i,ns; u8 *f,*pe,*sec; u32 size=0,imp,*d; struct sigaction sa; void *(*entry)(void);
    { extern char **program_args; program_args=argv; } sim_start(argv); logging=getenv("U9_LOG")!=0; trace=getenv("U9_TRACE")!=0; setvbuf(stderr,0,_IOLBF,0);
    if(fd<0){ fprintf(stderr,"u9linux: %s not found. Start this program in the folder of the game.\n",name); return 1; }
    size=lseek(fd,0,SEEK_END); f=mmap(0,size,PROT_READ,MAP_PRIVATE,fd,0);
    if(f!=MAP_FAILED&&u9p_is_patch(f,size)){ int g=open("u9.exe",O_RDONLY); u32 n=g<0?0:lseek(g,0,SEEK_END); u8 *q=n?mmap(0,n,PROT_READ,MAP_PRIVATE,g,0):MAP_FAILED; const char *e=q==MAP_FAILED?"u9.exe not found. Start this program in the folder of the game.":u9p_apply(q,n,f,size,&f,&size); if(e){ fprintf(stderr,"u9linux: %s\n",e); return 1; } }
    if(f==MAP_FAILED||f[0]!='M'||f[1]!='Z'){ fprintf(stderr,"u9linux: %s is not a program\n",name); return 1; }
    pe=f+*(u32*)(f+60); ns=*(u16*)(pe+6); image_size=*(u32*)(pe+24+56); image=mmap((void*)*(u32*)(pe+24+28),image_size,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED_NOREPLACE,-1,0);
    if(image==MAP_FAILED){ perror("u9linux: the address of the program is taken"); return 1; }
    memcpy(image,f,*(u32*)(pe+24+60)); sec=pe+24+*(u16*)(pe+20); for(i=0;i<ns;i++,sec+=40) { u32 raw=*(u32*)(sec+16),v=(*(u32*)(sec+8)+4095)&~4095u; memcpy(image+*(u32*)(sec+12),f+*(u32*)(sec+20),!v||raw<v?raw:v); }                     /* whole pages, as Windows does: the GOG edition has code behind the end of .text */
    pe=image+*(u32*)(image+60); imp=*(u32*)(pe+24+104);
    for(d=(u32*)(image+imp);d[3];d+=5){ const char *dll=(char*)image+d[3]; u32 *t=(u32*)(image+(d[0]?d[0]:d[4])),*a=(u32*)(image+d[4]); for(;*t;t++,a++){ char o[80],*n; void *p; if(*t>>31) sprintf(o,"#%u",*t&0xffff); else snprintf(o,sizeof o,"%s",(char*)image+*t+2); p=resolve(dll,o); n=malloc(120); snprintf(n,120,"%s:%s",dll,o); if(!p) logf_("not there: %s\n",n); *a=(u32)(p&&!trace?p:thunk(n,p)); } }
    if(*(u32*)(pe+24+96+9*8)){ d=(u32*)(image+*(u32*)(pe+24+96+9*8)); tls_raw=d[1]-d[0]; tls_size=tls_raw+d[4]; tls_data=(u8*)d[0]; *(u32*)d[2]=0; }
    { u8 *st=malloc(65536); stack_t ss={0}; ss.ss_sp=st; ss.ss_size=65536; sigaltstack(&ss,0); memset(&sa,0,sizeof sa); sa.sa_sigaction=fault; sa.sa_flags=SA_SIGINFO|SA_ONSTACK; if(!getenv("U9_CORE")){ sigaction(SIGSEGV,&sa,0); sigaction(SIGILL,&sa,0); sigaction(SIGFPE,&sa,0); sigaction(SIGBUS,&sa,0); sigaction(SIGTRAP,&sa,0); } }
    for(i=2;i<argc;i++) add_arg(argv[i]);
    { extern int screen_w,screen_h; u32 W (*gi)(const char*,const char*,int,const char*)=resolve("kernel32.dll","GetPrivateProfileIntA"); screen_w=gi("Game","GameScreenWidth",640,"options.ini"); screen_h=gi("Game","GameScreenHeight",480,"options.ini"); logf_("screen %dx%d\n",screen_w,screen_h); }
    mods_start(image); entry=(void*)(image+*(u32*)(pe+24+16));
    if(sim){ sim_writes(); sim_fill(); }
    cover_start();
    /* the stack of the main thread, below the program as on Windows, for two reasons. The game reads variables that it never set: what lies there are often stack addresses, and as a float 0x0019F000 is as good as 0, but 0x607FF000 is 7e19 and 0xFFFFC000 no number (the camera that circles the Avatar at Full Heal: 547D60). And in a repeatable run the length of the environment must not move the stack. */
    { static ucontext_t u; u8 *st=mmap((void*)STACK_AT,STACK_SIZE,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED_NOREPLACE,-1,0); if(st==(u8*)STACK_AT){ begin_=entry; getcontext(&u); u.uc_stack.ss_sp=st; u.uc_stack.ss_size=STACK_SIZE; u.uc_link=0; makecontext(&u,begin,0); setcontext(&u); } if(sim){ perror("sim: stack"); return 1; } logf_("no low stack\n"); }
    enter_thread(); entry(); return 0;
}
