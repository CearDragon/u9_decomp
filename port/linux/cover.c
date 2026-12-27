/* cover.c: which functions of the game a run uses. U9_COVER=FOLDER, U9_COVER_LIST=FILE (addresses, hexadecimal, one a line; port/cover.py writes it).
   The first byte of every function in the list becomes int 3. At the first call the signal handler writes the address down, puts the byte back and goes on: once a function, so a run is hardly slower.
   The handler has a stack of its own in every thread: the game reads variables that it never set, and a signal on its stack would change them.
   Result: FOLDER/NAME.PID, numbers of 32 bits: how many, then the addresses in the order of the first call. The file is shared memory, so nothing is lost however the program ends. */
#include "u9linux.h"
#include <signal.h>
#include <ucontext.h>
#include <fcntl.h>
static u8 *was; static u32 *hit,most; static volatile u8 *seen; static int on;
void cover_thread(void){ stack_t s={0}; if(!on) return; s.ss_sp=mmap(0,65536,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS,-1,0); s.ss_size=65536; sigaltstack(&s,0); }
static void trap(int s,siginfo_t *i,void *c)
{
    greg_t *r=((ucontext_t*)c)->uc_mcontext.gregs; u32 a=(u32)r[REG_EIP]-1,o=a-(u32)image,n;
    if(o>=image_size||!seen[o]){ fprintf(stderr,"u9linux: int 3 at %08x\n",a); signal(SIGTRAP,SIG_DFL); raise(SIGTRAP); return; }          /* one of the game's own */
    if(__sync_lock_test_and_set(&seen[o],2)==1){ n=__sync_add_and_fetch(hit,1); if(n<most) hit[n]=a; }
    *(volatile u8*)a=was[o]; r[REG_EIP]=a;
}
void cover_start(void)          /* last of all: whoever leads a function elsewhere copies its first bytes */
{
    char *d=getenv("U9_COVER"),*l=getenv("U9_COVER_LIST"),*o=getenv("U9_SIM_OUT"),b[1100],t[80],name[300]="run"; FILE *f; int fd; u32 a,n=0; struct sigaction s; if(!d||!l) return;
    if(!(f=fopen(l,"r"))){ fprintf(stderr,"cover: %s cannot be read\n",l); _exit(1); }
    if(o){ char *e; snprintf(b,sizeof b,"%s",o); if((e=strrchr(b,'/'))){ *e=0; e=strrchr(b,'/'); snprintf(name,sizeof name,"%s",e?e+1:b); } }
    was=malloc(image_size); seen=calloc(image_size,1); memcpy(was,image,image_size); most=20000;
    snprintf(b,sizeof b,"%s/%s.%d",d,name,(int)getpid()); fd=open(b,O_RDWR|O_CREAT|O_TRUNC,0644); if(fd<0||ftruncate(fd,most*4)||(hit=mmap(0,most*4,PROT_READ|PROT_WRITE,MAP_SHARED,fd,0))==MAP_FAILED){ perror(b); _exit(1); } close(fd);
    on=1; memset(&s,0,sizeof s); s.sa_sigaction=trap; s.sa_flags=SA_SIGINFO|SA_ONSTACK|SA_NODEFER; sigaction(SIGTRAP,&s,0);
    while(fgets(t,sizeof t,f)) if((a=strtoul(t,0,16)-(u32)image)<image_size&&!seen[a]&&image[a]!=0xcc){ seen[a]=1; image[a]=0xcc; n++; }
    fclose(f); logf_("cover: %u functions watched\n",n);
}
