/* kernel.c: files, memory, threads, time, text and settings for the game, on POSIX */
#include "u9linux.h"
#include <fcntl.h>
#include <dirent.h>
#include <sys/stat.h>
#include <sys/file.h>
#include <sys/uio.h>
#include <malloc.h>
#include <signal.h>
char **program_args; void SDL_Quit(void); extern int sim_draw;
__thread u32 last_error; int screen_w=1024,screen_h=768;
#define HOME_DRIVE "C:\\U9"
/* ---------------------------------------------------------------- paths */
static int step(char *dir,const char *name)                /* appends the entry that matches without regard to case */
{
    char t[1100]; struct stat s; DIR *d; struct dirent *e; int n=strlen(dir); snprintf(t,sizeof t,"%s/%s",dir,name);
    if(!stat(t,&s)){ strcpy(dir,t); return 1; }
    if((d=opendir(dir))){ while((e=readdir(d))) if(!strcasecmp(e->d_name,name)){ sprintf(dir+n,"/%s",e->d_name); closedir(d); return 1; } closedir(d); }
    strcpy(dir,t); return 0;
}
void host_path(const char *w,char *out,int create)
{
    char b[1024],*p,*q; snprintf(b,sizeof b,"%s",w); for(p=b;*p;p++) if(*p=='\\') *p='/';
    p=b; if(isalpha((u8)p[0])&&p[1]==':') p+=2; if(!strncasecmp(p,"/u9",3)&&(p[3]=='/'||!p[3])) p+=3;
    strcpy(out,"."); for(q=strtok_r(p,"/",&p);q;q=strtok_r(0,"/",&p)){ if(!strcmp(q,".")) continue; if(!strcmp(q,"..")){ char *s=strrchr(out,'/'); if(s) *s=0; continue; } step(out,q); }
}
/* ---------------------------------------------------------------- objects behind a handle */
enum { H_FILE=0x11,H_EVENT,H_THREAD,H_MAP,H_FIND };
typedef struct { int type,fd,manual,set,refs; pthread_t th; void *(W *start)(void*); void *arg; u32 id,size,code; char **names; int n,i; char path[1024]; } Obj;
static pthread_mutex_t big=PTHREAD_MUTEX_INITIALIZER; static pthread_cond_t cond; static pthread_once_t once=PTHREAD_ONCE_INIT;
static void mono(void){ pthread_condattr_t a; pthread_condattr_init(&a); pthread_condattr_setclock(&a,CLOCK_MONOTONIC); pthread_cond_init(&cond,&a); }
static Obj *obj(int t){ Obj *o=calloc(1,sizeof *o); o->type=t; o->fd=-1; return o; }
u32 ticks(void){ if(sim) return sim_ticks(); static struct timespec z; struct timespec t; clock_gettime(CLOCK_MONOTONIC,&t); if(!z.tv_sec) z=t; return (t.tv_sec-z.tv_sec)*1000+(t.tv_nsec-z.tv_nsec)/1000000+600000; }
static u32 W GetTickCount(void){ return ticks(); }
static void W Sleep_(u32 ms){ if(sim){ if(ms) sim_wait(0,0,ms); else { sim_pass(); sim_idle(); } return; } struct timespec t={ms/1000,(ms%1000)*1000000}; if(!ms) sched_yield(); else nanosleep(&t,0); }
static u32 W GetLastError(void){ return last_error; }
static void W SetLastError(u32 e){ last_error=e; }
/* the only event with a name says that the game is running: a lock on its folder, which ends with the program. A second copy would delete the working files of the first */
static int only_copy(void){ char p[1100]; int d; host_path("C:\\U9\\.",p,0); d=open(p,O_RDONLY|O_DIRECTORY|O_CLOEXEC); if(d>=0&&flock(d,LOCK_EX|LOCK_NB)&&errno==EWOULDBLOCK){ close(d); return 0; } return 1; }      /* a file system without locks: no protection, but the game runs */
static void *W CreateEventA(void *a,int manual,int set,const char *n){ last_error=0; Obj *o=obj(H_EVENT); o->manual=manual; o->set=set; if(n&&!only_copy()){ fprintf(stderr,"u9linux: the game is already running from this folder\n"); last_error=183; } return o; }
static int W SetEvent(Obj *o){if((u32)o<0x1000) return 0;  pthread_once(&once,mono); pthread_mutex_lock(&big); o->set=1; pthread_cond_broadcast(&cond); pthread_mutex_unlock(&big); if(sim) sim_progress(); return 1; }
static int W ResetEvent(Obj *o){if((u32)o<0x1000) return 0;  pthread_mutex_lock(&big); o->set=0; pthread_mutex_unlock(&big); return 1; }
typedef struct { u32 n; Obj **o; int all; u32 got; } Wait;
static int ready(void *a){ Wait *w=a; u32 i,k; for(i=k=0;i<w->n;i++) if(w->o[i]->set){ k++; if(!w->all) break; } if(w->all?k<w->n:!k) return 0; w->got=w->all?0:i; for(k=0;k<w->n;k++) if((w->all||k==i)&&w->o[k]->type==H_EVENT&&!w->o[k]->manual) w->o[k]->set=0; return 1; }
static u32 W WaitForMultipleObjects(u32 n,Obj **o,int all,u32 ms)
{
    struct timespec t; u32 i,k,r=0x102; for(i=0;i<n;i++) if((u32)o[i]<0x1000||(u32)o[i]>=0xfffffff0u){ last_error=6; return ~0u; } if(sim){ Wait w={n,o,all,0}; return sim_wait(ready,&w,ms)?w.got:0x102; } pthread_once(&once,mono); clock_gettime(CLOCK_MONOTONIC,&t); if(ms!=~0u){ t.tv_sec+=ms/1000; t.tv_nsec+=(ms%1000)*1000000; if(t.tv_nsec>=1000000000){ t.tv_nsec-=1000000000; t.tv_sec++; } }
    pthread_mutex_lock(&big);
    for(;;){
        for(i=k=0;i<n;i++) if(o[i]->set){ k++; if(!all) break; }
        if(all?k==n:k){ r=all?0:i; for(k=0;k<n;k++) if((all||k==i)&&o[k]->type==H_EVENT&&!o[k]->manual) o[k]->set=0; break; }
        if(!ms) break;
        if(ms==~0u) pthread_cond_wait(&cond,&big); else if(pthread_cond_timedwait(&cond,&big,&t)==ETIMEDOUT) ms=0;
    }
    pthread_mutex_unlock(&big); return r;
}
static u32 W WaitForSingleObject(Obj *o,u32 ms){ return WaitForMultipleObjects(1,&o,0,ms); }
static void *run(void *a){ Obj *o=a; u32 c; if(sim) sim_enter(o->n); enter_thread(); c=(u32)o->start(o->arg); pthread_mutex_lock(&big); o->code=c; o->set=1; pthread_cond_broadcast(&cond); pthread_mutex_unlock(&big); if(sim) sim_leave(); return 0; }
static __thread u32 tid; static u32 tids=0x100; static u32 W GetCurrentThreadId(void){ if(!tid) tid=__sync_add_and_fetch(&tids,4); return tid; }
static void *W CreateThread(void *sa,u32 stack,void *f,void *arg,u32 fl,u32 *id){ Obj *o=obj(H_THREAD); pthread_attr_t a; pthread_once(&once,mono); pthread_attr_init(&a); pthread_attr_setstacksize(&a,1<<20); pthread_attr_setdetachstate(&a,PTHREAD_CREATE_DETACHED); o->start=f; o->arg=arg; o->manual=1; if(id) *id=0x1000; if(sim) o->n=sim_thread(); if(pthread_create(&o->th,&a,run,o)){ free(o); return 0; } logf_("thread at %p\n",f); return o; }
static void *W GetCurrentThread(void){ return (void*)-2; }
static void *W GetCurrentProcess(void){ return (void*)-1; }
/* a critical section keeps its mutex in its first field */
static pthread_mutex_t *cs(void **c){ if(!c[0]){ pthread_mutex_lock(&big); if(!c[0]){ pthread_mutex_t *m=malloc(sizeof *m); pthread_mutexattr_t a; pthread_mutexattr_init(&a); pthread_mutexattr_settype(&a,PTHREAD_MUTEX_RECURSIVE); pthread_mutex_init(m,&a); c[0]=m; } pthread_mutex_unlock(&big); } return c[0]; }
static void W InitializeCriticalSection(void **c){ memset(c,0,24); cs(c); }
static void W DeleteCriticalSection(void **c){ if(c[0]){ pthread_mutex_destroy(c[0]); free(c[0]); c[0]=0; } }
static void W EnterCriticalSection(void **c){ if(sim){ while(pthread_mutex_trylock(cs(c))) sim_pass(); return; } pthread_mutex_lock(cs(c)); }
static void W LeaveCriticalSection(void **c){ if(c[0]) pthread_mutex_unlock(c[0]); }
static i32 W InterlockedIncrement(i32 *p){ return __sync_add_and_fetch(p,1); }
static i32 W InterlockedDecrement(i32 *p){ return __sync_sub_and_fetch(p,1); }
static __thread void *slots[64]; static int used;
static u32 W TlsAlloc(void){ return used<64?used++:~0u; } static int W TlsFree(u32 i){ return 1; }
static void *W TlsGetValue(u32 i){ last_error=0; return i<64?slots[i]:0; } static int W TlsSetValue(u32 i,void *v){ if(i<64) slots[i]=v; return i<64; }
/* ---------------------------------------------------------------- memory */
static void *W HeapCreate(u32 f,u32 a,u32 b){ return (void*)0x700000; } static int W HeapDestroy(void *h){ return 1; }
/* always zeros: the game reads some memory before it writes it, and fresh memory of Windows is empty */
static void *W HeapAlloc(void *h,u32 f,u32 n){ return calloc(1,n?n:1); }
static void *W HeapReAlloc(void *h,u32 f,void *p,u32 n){ u32 o=malloc_usable_size(p); if(f&16) return n<=o?p:0; p=realloc(p,n?n:1); if(p&&n>o) memset((u8*)p+o,0,n-o); return p; }
static int W HeapFree(void *h,u32 f,void *p){ free(p); return 1; } static u32 W HeapSize(void *h,u32 f,void *p){ return malloc_usable_size(p); }
static struct { u8 *p; u32 n; } va[4096];
static void *W VirtualAlloc(u8 *a,u32 n,u32 type,u32 prot)
{
    u8 *p; int i; n=(n+4095)&~4095u; if(a&&!(type&0x2000)) return (void*)((u32)a&~4095u);                              /* reserved memory is usable at once */
    p=mmap(a,n+65536,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS|MAP_NORESERVE,-1,0); if(p==MAP_FAILED){ last_error=8; return 0; }
    { u8 *q=(u8*)(((u32)p+65535)&~65535u); if(q>p) munmap(p,q-p); if(p+65536>q) munmap(q+n,p+65536-q); p=q; }
    pthread_mutex_lock(&big); for(i=0;i<4096;i++) if(!va[i].p){ va[i].p=p; va[i].n=n; break; } pthread_mutex_unlock(&big); return p;
}
static int W VirtualFree(u8 *a,u32 n,u32 type){ int i; if(type&0x4000){ madvise((void*)((u32)a&~4095u),(n+4095)&~4095u,MADV_DONTNEED); return 1; } pthread_mutex_lock(&big); for(i=0;i<4096;i++) if(va[i].p==a&&a){ munmap(a,va[i].n); va[i].p=0; break; } pthread_mutex_unlock(&big); return 1; }
static int bad(const void *p,u32 n){ char b[64]; u32 i; struct iovec l={b,1},r; if(!n) return 0; if((u32)p<0x10000) return 1; for(i=0;;i+=4096){ if(i>=n) i=n-1; r.iov_base=(u8*)p+i; r.iov_len=1; if(process_vm_readv(getpid(),&l,1,&r,1,0)!=1) return 1; if(i==n-1) return 0; } }
static int W IsBadReadPtr(void *p,u32 n){ return bad(p,n); } static int W IsBadWritePtr(void *p,u32 n){ return bad(p,n); } static int W IsBadCodePtr(void *p){ return bad(p,1); }
static void *W LocalFree(void *p){ free(p); return 0; }
/* ---------------------------------------------------------------- files */
static void *W CreateFileA(const char *n,u32 acc,u32 share,void *sa,u32 how,u32 fl,void *t)
{
    char p[1100]; Obj *o; struct stat s; int f=acc&0x40000000?(acc&0x80000000?O_RDWR:O_WRONLY):O_RDONLY,fd,ex; host_path(n,p,1); ex=!stat(p,&s);
    if(ex&&S_ISDIR(s.st_mode)){ last_error=5; return (void*)-1; }
    switch(how){ case 1: f|=O_CREAT|O_EXCL; break; case 2: f|=O_CREAT|O_TRUNC; break; case 4: f|=O_CREAT; break; case 5: f|=O_TRUNC; }
    fd=open(p,f|O_CLOEXEC,0644); if(fd<0){ last_error=errno==ENOENT?2:errno==EEXIST?80:5; logf_("open %s (%s): %s\n",n,p,strerror(errno)); return (void*)-1; }
    last_error=ex&&(how==2||how==4)?183:0; o=obj(H_FILE); o->fd=fd; snprintf(o->path,sizeof o->path,"%s",p); return o;
}
static int fdof(Obj *o){ return (u32)o-1<3?(int)o-1:o&&o!=(Obj*)-1?o->fd:-1; }
static int W ReadFile(Obj *o,void *b,u32 n,u32 *got,void *ov){ int fd=fdof(o); u32 t=0; while(t<n){ ssize_t r=read(fd,(u8*)b+t,n-t); if(r<=0) break; t+=r; } if(got) *got=t; return 1; }
static int W WriteFile(Obj *o,const void *b,u32 n,u32 *put,void *ov){ ssize_t r=write(fdof(o),b,n); if(put) *put=r<0?0:r; if(r<0) last_error=5; return r>=0; }
static u32 W SetFilePointer(Obj *o,i32 d,i32 *hi,u32 how){ off64_t r=lseek64(fdof(o),hi?((i32)*hi*(int64_t)4294967296LL+(u32)d):d,how); if(r<0){ last_error=131; return ~0u; } last_error=0; if(hi) *hi=r>>32; return (u32)r; }
static int W SetEndOfFile(Obj *o){ int fd=fdof(o); return !ftruncate(fd,lseek(fd,0,SEEK_CUR)); }
static u32 W GetFileSize(Obj *o,u32 *hi){ struct stat s; if(fstat(fdof(o),&s)) return ~0u; if(hi) *hi=0; last_error=0; return s.st_size; }
static int W FlushFileBuffers(Obj *o){ return 1; } static u32 W GetFileType(Obj *o){ return (u32)o-1<3?2:1; }
static int W LockFile(Obj *o,u32 a,u32 b,u32 c,u32 d){ return 1; } static int W UnlockFile(Obj *o,u32 a,u32 b,u32 c,u32 d){ return 1; }
static u64 ft(time_t t){ if(sim&&t>SIM_DATE) t=SIM_DATE; return ((u64)t+11644473600ULL)*10000000ULL; }
static int W GetFileTime(Obj *o,u64 *c,u64 *a,u64 *w){ struct stat s; if(fstat(fdof(o),&s)) return 0; if(c) *c=ft(s.st_mtime); if(a) *a=ft(s.st_atime); if(w) *w=ft(s.st_mtime); return 1; }
static int W FileTimeToLocalFileTime(const u64 *a,u64 *b){ time_t t=*a/10000000ULL-11644473600ULL; struct tm m; localtime_r(&t,&m); *b=*a+(int64_t)m.tm_gmtoff*10000000; return 1; }
static void systime(time_t t,u16 *s){ struct tm m; gmtime_r(&t,&m); s[0]=m.tm_year+1900; s[1]=m.tm_mon+1; s[2]=m.tm_wday; s[3]=m.tm_mday; s[4]=m.tm_hour; s[5]=m.tm_min; s[6]=m.tm_sec; s[7]=0; }
static int W FileTimeToSystemTime(const u64 *a,u16 *s){ systime(*a/10000000ULL-11644473600ULL,s); return 1; }
static void W GetSystemTime(u16 *s){ systime(sim?SIM_DATE+ticks()/1000:time(0),s); }
static u32 W GetTimeZoneInformation(u32 *t){ time_t n=time(0); struct tm m; localtime_r(&n,&m); memset(t,0,172); t[0]=-m.tm_gmtoff/60; return 0; }
static u32 W GetFileAttributesA(const char *n){ char p[1100]; struct stat s; host_path(n,p,0); if(stat(p,&s)){ last_error=2; return ~0u; } return S_ISDIR(s.st_mode)?16:access(p,W_OK)?1:32; }
static int W SetFileAttributesA(const char *n,u32 a){ return 1; }
static int W DeleteFileA(const char *n){ char p[1100]; host_path(n,p,0); if(unlink(p)){ last_error=2; return 0; } return 1; }
static int W MoveFileA(const char *a,const char *b){ char p[1100],q[1100]; host_path(a,p,0); host_path(b,q,1); return !rename(p,q); }
static int W CreateDirectoryA(const char *n,void *sa){ char p[1100]; host_path(n,p,1); if(mkdir(p,0755)){ last_error=errno==EEXIST?183:3; return 0; } return 1; }
static u32 W GetCurrentDirectoryA(u32 n,char *b){ strcpy(b,HOME_DRIVE); return strlen(b); }
static u32 W GetFullPathNameA(const char *n,u32 z,char *b,char **last){ char t[1100]; if(isalpha((u8)n[0])&&n[1]==':') snprintf(t,sizeof t,"%s",n); else { while(n[0]=='.'&&n[1]=='\\') n+=2; snprintf(t,sizeof t,n[0]=='\\'?"C:%s":HOME_DRIVE"\\%s",n); } if(strlen(t)>=z) return strlen(t)+1; strcpy(b,t); if(last) *last=strrchr(b,'\\')+1; return strlen(b); }
static u32 W GetModuleFileNameA(void *m,char *b,u32 n){ snprintf(b,n,HOME_DRIVE"\\%s.exe",getenv("FAKEXR")?"u9_vr":"u9"); return strlen(b); }
/* searching: * and ? without regard to case */
static int glob1(const char *p,const char *s){ if(!strcmp(p,"*.*")) return 1; for(;*p;p++){ if(*p=='*'){ for(;;s++){ if(glob1(p+1,s)) return 1; if(!*s) return 0; } } if(!*s||*p!='?'&&tolower((u8)*p)!=tolower((u8)*s)) return 0; s++; } return !*s; }
static int W FindNextFileA(Obj *o,u8 *d){ struct stat s; char p[1400]; if(o->i>=o->n){ last_error=18; return 0; } snprintf(p,sizeof p,"%s/%s",o->path,o->names[o->i]); memset(d,0,318); if(!stat(p,&s)){ *(u32*)d=S_ISDIR(s.st_mode)?16:32; u64 t=ft(s.st_mtime); memcpy(d+4,&t,8); memcpy(d+12,&t,8); memcpy(d+20,&t,8); *(u32*)(d+32)=s.st_size; } snprintf((char*)d+44,260,"%s",o->names[o->i++]); return 1; }
static int W FindClose(Obj *o){ int i; if(!o||o==(Obj*)-1) return 0; for(i=0;i<o->n;i++) free(o->names[i]); free(o->names); free(o); return 1; }
static int byname(const void *a,const void *b){ return strcasecmp(*(char**)a,*(char**)b); }
static void *W FindFirstFileA(const char *n,u8 *d)
{
    char w[1024],pat[300],*s; Obj *o=obj(H_FIND); DIR *D; struct dirent *e; snprintf(w,sizeof w,"%s",n); for(s=w;*s;s++) if(*s=='/') *s='\\'; s=strrchr(w,'\\'); snprintf(pat,sizeof pat,"%s",s?s+1:w); if(s) s[1]=0; host_path(s?w:".",o->path,0);
    if((D=opendir(o->path))){ while((e=readdir(D))) if(glob1(pat,e->d_name)){ o->names=realloc(o->names,(o->n+1)*sizeof(char*)); o->names[o->n++]=strdup(e->d_name); } closedir(D); }
    if(!o->n){ FindClose(o); last_error=2; return (void*)-1; } qsort(o->names,o->n,sizeof(char*),byname); FindNextFileA(o,d); return o;
}
static int W CloseHandle(Obj *o){ if((u32)o<0x1000||(u32)o>=0xfffffff0u) return 1; if(o->type==H_FILE){ close(o->fd); free(o); } else if(o->type==H_MAP){ if(o->fd>=0) close(o->fd); free(o); } return 1; }     /* events and threads are few: kept */
static void *W CreateFileMappingA(Obj *f,void *sa,u32 prot,u32 hi,u32 lo,const char *n){ Obj *o=obj(H_MAP); struct stat s; o->set=prot; if(f&&f!=(Obj*)-1){ o->fd=dup(f->fd); fstat(o->fd,&s); o->size=lo?lo:s.st_size; if(o->size>(u32)s.st_size&&(prot&0xff)==4&&ftruncate(o->fd,o->size)) ; } else o->size=lo; last_error=0; return o; }
static struct { void *p; u32 n; } views[256];
static void *W MapViewOfFileEx(Obj *o,u32 acc,u32 hi,u32 lo,u32 n,void *at){ int i; void *p; if(!n) n=o->size-lo; p=mmap(at,n,acc&3?PROT_READ|PROT_WRITE:PROT_READ,(o->fd<0?MAP_ANONYMOUS:0)|(acc==1?MAP_PRIVATE:MAP_SHARED),o->fd,lo); if(p==MAP_FAILED){ last_error=8; return 0; } pthread_mutex_lock(&big); for(i=0;i<256;i++) if(!views[i].p){ views[i].p=p; views[i].n=n; break; } pthread_mutex_unlock(&big); return p; }
static void *W MapViewOfFile(Obj *o,u32 acc,u32 hi,u32 lo,u32 n){ return MapViewOfFileEx(o,acc,hi,lo,n,0); }
static int W UnmapViewOfFile(void *p){ int i; pthread_mutex_lock(&big); for(i=0;i<256;i++) if(p&&views[i].p==p){ munmap(p,views[i].n); views[i].p=0; break; } pthread_mutex_unlock(&big); return 1; }
static int W FlushViewOfFile(void *p,u32 n){ return 1; }
static u32 W GetLogicalDrives(void){ return 4; } static u32 W GetDriveTypeA(const char *r){ return r&&toupper((u8)r[0])!='C'?1:3; }
static int W GetVolumeInformationA(const char *r,char *n,u32 z,u32 *ser,u32 *mc,u32 *fl,char *fs,u32 fz){ if(n&&z) snprintf(n,z,"ULTIMA9"); if(ser) *ser=0x12345678; if(mc) *mc=255; if(fl) *fl=0; if(fs&&fz) snprintf(fs,fz,"NTFS"); return 1; }
static int W DeviceIoControl(void *h,u32 c,void *a,u32 b,void *d,u32 e,u32 *r,void *o){ last_error=1; return 0; }
/* ---------------------------------------------------------------- settings: options.ini and the like */
static char *slurp(const char *n,char *p){ int fd; struct stat s; char *b; host_path(n,p,1); fd=open(p,O_RDONLY); if(fd<0) return strdup(""); fstat(fd,&s); b=malloc(s.st_size+1); s.st_size=read(fd,b,s.st_size); b[s.st_size<0?0:s.st_size]=0; close(fd); return b; }
static int section(const char *l,const char *s){ int n=strlen(s); while(*l==' '||*l=='\t') l++; return *l=='['&&!strncasecmp(l+1,s,n)&&l[n+1]==']'; }
static char *trim(char *s){ char *e; while(*s==' '||*s=='\t') s++; e=s+strlen(s); while(e>s&&isspace((u8)e[-1])) *--e=0; return s; }
static u32 W GetPrivateProfileStringA(const char *sec,const char *key,const char *def,char *out,u32 n,const char *file)
{
    char p[1100],*b,*l,*nx,*v=0; int in=0; if(!n) return 0; if(!sec||!key){ out[0]=0; return 0; }
    if(!strcasecmp(key,"Game Rasterizer")){ snprintf(out,n,"3"); return strlen(out); }        /* whatever Options.ini says: only Glide exists here */
    b=slurp(file,p);
    for(l=b;l&&*l&&!v;l=nx){ char *e=strchr(l,'\n'),*q; nx=e?e+1:0; if(e) *e=0; if(section(l,sec)){ in=1; continue; } { char *t=l; while(*t==' ') t++; if(*t=='['){ in=0; continue; } if(!in||*t==';') continue; } if(!(q=strchr(l,'='))) continue; *q=0; if(!strcasecmp(trim(l),key)) v=trim(q+1); }
    if(v){ u32 z=strlen(v); if(z>1&&(v[0]=='"'||v[0]=='\'')&&v[z-1]==v[0]){ v[z-1]=0; v++; } } else v=(char*)(def?def:""); snprintf(out,n,"%s",v); { u32 z=strlen(out); while(z&&out[z-1]==' ') out[--z]=0; } free(b); return strlen(out);
}
static u32 W GetPrivateProfileIntA(const char *s,const char *k,int d,const char *f){ char b[64]; GetPrivateProfileStringA(s,k,"",b,64,f); return b[0]?atoi(b):d; }
static u32 W GetPrivateProfileSectionA(const char *sec,char *out,u32 n,const char *file)
{
    char p[1100],*b=slurp(file,p),*l,*nx; int in=0; u32 o=0; for(l=b;l&&*l;l=nx){ char *e=strchr(l,'\n'),*t; nx=e?e+1:0; if(e) *e=0; if(section(l,sec)){ in=1; continue; } t=trim(l); if(*t=='['&&strchr(t,']')){ in=0; continue; } /* without ] it is the key [ */ if(!in||!*t||*t==';') continue; if(o+strlen(t)+2>n) break; strcpy(out+o,t); o+=strlen(t)+1; }
    out[o]=0; if(!o&&n>1) out[1]=0; free(b); return o;
}
static int W WritePrivateProfileStringA(const char *sec,const char *key,const char *val,const char *file)
{
    char p[1100],*b,*l,*nx; int in=0,done=0; FILE *f; char *o; size_t z; if(!sec||!key) return 1; b=slurp(file,p); f=open_memstream(&o,&z);
    for(l=b;l&&*l;l=nx){ char *e=strchr(l,'\n'),k[300],*q; int n; nx=e?e+1:0; n=nx?nx-l:(int)strlen(l); if(*l=='['){ if(in&&!done){ if(val) fprintf(f,"%s=%s\r\n",key,val); done=1; } in=section(l,sec); } else if(in&&!done&&(q=memchr(l,'=',n))&&q-l<299){ memcpy(k,l,q-l); k[q-l]=0; if(!strcasecmp(trim(k),key)){ if(val) fprintf(f,"%s=%s\r\n",key,val); done=1; continue; } } fwrite(l,1,n,f); }
    if(!done&&val){ if(z&&0) ; if(!in) fprintf(f,"\r\n[%s]\r\n",sec); fprintf(f,"%s=%s\r\n",key,val); } fclose(f); free(b); if((f=fopen(p,"wb"))){ fwrite(o,1,z,f); fclose(f); } free(o); return 1;
}
/* ---------------------------------------------------------------- text and language: plain Western Windows (1252) */
static u32 W GetACP(void){ return 1252; } static u32 W GetOEMCP(void){ return 437; } static int W IsValidCodePage(u32 c){ return c==1252||c==437; } static int W IsValidLocale(u32 a,u32 b){ return 1; } static u32 W GetUserDefaultLCID(void){ return 0x409; } static int W EnumSystemLocalesA(void *f,u32 x){ return 1; }
static int W GetCPInfo(u32 c,u8 *p){ memset(p,0,20); *(u32*)p=1; p[4]='?'; return 1; }
static int len8(const char *s,int n){ return n<0?(int)strlen(s)+1:n; } static int len16(const u16 *s,int n){ if(n>=0) return n; for(n=0;s[n];n++); return n+1; }
static const u16 hi[32]={0x20AC,0x81,0x201A,0x192,0x201E,0x2026,0x2020,0x2021,0x2C6,0x2030,0x160,0x2039,0x152,0x8D,0x17D,0x8F,0x90,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x2DC,0x2122,0x161,0x203A,0x153,0x9D,0x17E,0x178};
static int W MultiByteToWideChar(u32 c,u32 f,const char *s,int n,u16 *d,int z){ int i; n=len8(s,n); if(!z) return n; if(n>z){ last_error=122; return 0; } for(i=0;i<n;i++){ u8 q=s[i]; d[i]=q>=0x80&&q<0xa0?hi[q-0x80]:q; } return n; }
static int W WideCharToMultiByte(u32 c,u32 f,const u16 *s,int n,char *d,int z,const char *def,int *us){ int i,k; n=len16(s,n); if(us) *us=0; if(!z) return n; if(n>z){ last_error=122; return 0; } for(i=0;i<n;i++){ int q=s[i]; if(q>255||q>=0x80&&q<0xa0){ for(k=0;k<32&&hi[k]!=q;k++); q=k<32?0x80+k:'?'; } d[i]=q; } return n; }
static int up(int c){ return c>='a'&&c<='z'||c>=0xe0&&c<=0xfe&&c!=0xf7?c-32:c; } static int lo_(int c){ return c>='A'&&c<='Z'||c>=0xc0&&c<=0xde&&c!=0xd7?c+32:c; }
static int W LCMapStringA(u32 l,u32 f,const char *s,int n,char *d,int z){ int i; n=len8(s,n); if(!z) return n; if(n>z) n=z; for(i=0;i<n;i++) d[i]=f&0x200?up((u8)s[i]):f&0x100?lo_((u8)s[i]):s[i]; return n; }
static int W LCMapStringW(u32 l,u32 f,const u16 *s,int n,u16 *d,int z){ int i; n=len16(s,n); if(!z) return n; if(n>z) n=z; for(i=0;i<n;i++) d[i]=s[i]>255?s[i]:f&0x200?up(s[i]):f&0x100?lo_(s[i]):s[i]; return n; }
static u16 ct(int c){ u16 r=0; if(c>255) return 0x100; if(up(c)!=c||c==0xdf) r|=2|0x100; if(lo_(c)!=c) r|=1|0x100; if(c>='0'&&c<='9') r|=4|0x80; if(c>='a'&&c<='f'||c>='A'&&c<='F') r|=0x80; if(c==32||c>=9&&c<=13||c==0xa0) r|=8; if(c==32||c==9||c==0xa0) r|=0x40; if(c<32||c==127) r|=0x20; if(c>32&&c<127&&!(r&7)||c>0xa0&&!(r&3)) r|=0x10; return r; }
static int W GetStringTypeW(u32 t,const u16 *s,int n,u16 *o){ int i; n=len16(s,n); for(i=0;i<n;i++) o[i]=t==1?ct(s[i]):0; return 1; } static int W GetStringTypeA(u32 l,u32 t,const char *s,int n,u16 *o){ int i; n=len8(s,n); for(i=0;i<n;i++) o[i]=t==1?ct((u8)s[i]):0; return 1; }
static int W CompareStringA(u32 l,u32 f,const char *a,int n,const char *b,int m){ int i; if(n<0) n=strlen(a); if(m<0) m=strlen(b); for(i=0;i<n&&i<m;i++){ int x=(u8)a[i],y=(u8)b[i]; if(f&1) x=up(x),y=up(y); if(x!=y) return x<y?1:3; } return n<m?1:n>m?3:2; }
static int W CompareStringW(u32 l,u32 f,const u16 *a,int n,const u16 *b,int m){ int i; if(n<0) n=len16(a,-1)-1; if(m<0) m=len16(b,-1)-1; for(i=0;i<n&&i<m;i++) if(a[i]!=b[i]) return a[i]<b[i]?1:3; return n<m?1:n>m?3:2; }
static int W GetLocaleInfoA(u32 l,u32 t,char *b,int n){ const char *s=(t&0xffff)==0x1004?"1252":(t&0xffff)==0xb?"437":(t&0xffff)==0x1001?"English":(t&0xffff)==0x1002?"United States":(t&0xffff)==0xe?".":(t&0xffff)==0xf?",":(t&0xffff)==3?"ENU":"0"; if(n) snprintf(b,n,"%s",s); return strlen(s)+1; }
static int W GetLocaleInfoW(u32 l,u32 t,u16 *b,int n){ char s[64]; int i,k=GetLocaleInfoA(l,t,s,64); if(n) for(i=0;i<k&&i<n;i++) b[i]=s[i]; return k; }
static int W GetDateFormatA(u32 l,u32 f,const u16 *s,const char *fmt,char *b,int n){ char t[64]; time_t z=sim?SIM_DATE:time(0); struct tm m; localtime_r(&z,&m); if(s) sprintf(t,"%d/%d/%d",s[1],s[3],s[0]); else strftime(t,64,"%m/%d/%Y",&m); if(n) snprintf(b,n,"%s",t); return strlen(t)+1; }
static char *W lstrcpyA(char *a,const char *b){ return strcpy(a,b); } static int W lstrlenA(const char *a){ return a?strlen(a):0; } static int W lstrcmpiA(const char *a,const char *b){ return strcasecmp(a,b); }
static u32 W FormatMessageA(u32 f,void *src,u32 id,u32 l,void *b,u32 n,void *a){ char t[64]; sprintf(t,"error %u",id); if(f&0x100) *(char**)b=strdup(t); else snprintf(b,n,"%s",t); return strlen(t); }
/* ---------------------------------------------------------------- the program itself */
static u32 W GetVersion(void){ return 0x0A280105; } static int W GetVersionExA(u32 *v){ v[1]=5; v[2]=1; v[3]=2600; v[4]=2; if(v[0]>20) ((char*)(v+5))[0]=0; return 1; }
static void W GetSystemInfo(u32 *s){ memset(s,0,36); s[1]=4096; s[2]=0x10000; s[3]=0x7ffeffff; s[4]=1; s[5]=1; s[6]=586; s[7]=65536; s[8]=6; }
static void W GetStartupInfoA(u32 *s){ memset(s,0,68); s[0]=68; }
static char cmdline[1200]="\"C:\\U9\\u9.exe\""; void add_arg(const char *a){ strncat(cmdline," ",sizeof cmdline-1-strlen(cmdline)); strncat(cmdline,a,sizeof cmdline-1-strlen(cmdline)); } static char *W GetCommandLineA(void){ return cmdline; }
static char *W GetEnvironmentStrings(void){ static char e[]="PATH=C:\\U9\0TEMP=C:\\U9\0"; return e; } static u16 *W GetEnvironmentStringsW(void){ static u16 e[40]; const char *s=GetEnvironmentStrings(); int i; for(i=0;i<22;i++) e[i]=s[i]; return e; } static int W FreeEnvironmentStringsA(char *p){ return 1; } static int W FreeEnvironmentStringsW(u16 *p){ return 1; } static int W SetEnvironmentVariableA(const char *a,const char *b){ return 1; }
static void *W GetStdHandle(u32 n){ return (void*)(n==~9u?1:n==~10u?2:3); } static int W SetStdHandle(u32 n,void *h){ return 1; } static u32 W SetHandleCount(u32 n){ return n; }
static void *W GetModuleHandleA(const char *n){ logf_("module %s\n",n?n:"(self)"); return n&&!strcasestr(n,"u9")?(resolve(n,0)?(void*)n:0):image; }
static void *W LoadLibraryA(const char *n){ static char *k[32]; int i; char b[100]; const char *s=strrchr(n,'\\'); snprintf(b,sizeof b,"%s",s?s+1:n); if(!strchr(b,'.')) strcat(b,".dll"); logf_("load library %s\n",b); if(!resolve(b,0)){ last_error=126; return 0; } for(i=0;i<31&&k[i];i++) if(!strcasecmp(k[i],b)) return k[i]; return k[i]=strdup(b); }
static int W FreeLibrary(void *h){ return 1; }
static void *W GetProcAddress(void *h,const char *n){ void *p=h==image||!h?0:resolve(h,n); if(!p) logf_("no function %s in %s\n",(u32)n<65536?"(ordinal)":n,h==image?"u9.exe":(char*)h); return p; }
static void W ExitProcess(u32 c){ logf_("exit %u\n",c); if(sim){ fprintf(stderr,"sim: the program ended by itself\n"); sim_events_close(); } fflush(0); _exit(c); } static int W TerminateProcess(void *p,u32 c){ ExitProcess(c); return 1; } static void W FatalAppExitA(u32 a,const char *m){ fprintf(stderr,"fatal: %s\n",m); _exit(3); }
/* only the program itself can be started, again: it takes the place of this one. In tests U9_TEST_AFTER and U9_SIM_AFTER are the scripts from then on */
static int W CreateProcessA(const char *n,char *l,void *a,void *b,int c,u32 d,void *e,const char *f,void *g,void *h)
{
    char *t; int i; sigset_t s; if(!strcasestr(n,"u9.exe")){ last_error=2; return 0; } logf_("start again\n"); if((t=getenv("U9_TEST"))){ t=getenv("U9_TEST_AFTER"); if(t) setenv("U9_TEST",t,1); else unsetenv("U9_TEST"); } if((t=getenv("U9_SIM_AFTER"))) setenv("U9_SIM",t,1);
    if(sim) sim_events_close(); fflush(0); if(!sim||sim_draw) SDL_Quit(); for(i=3;i<1024;i++) fcntl(i,F_SETFD,FD_CLOEXEC); sigemptyset(&s); sigprocmask(SIG_SETMASK,&s,0); execv("/proc/self/exe",program_args); perror("u9linux: start again"); last_error=2; return 0;
}
static void W OutputDebugStringA(const char *s){ logf_("debug: %s",s); } static u32 W SetErrorMode(u32 m){ return 0; } static int W SetConsoleCtrlHandler(void *f,int a){ return 1; }
static void *W SetUnhandledExceptionFilter(void *f){ return 0; } static i32 W UnhandledExceptionFilter(void *p){ return 0; }
static void W RaiseException(u32 c,u32 f,u32 n,u32 *a){ fprintf(stderr,"u9linux: the program raises exception %08x from %p\n",c,__builtin_return_address(0)); _exit(3); }
static void W RtlUnwind(void *a,void *b,void *c,void *d){ fprintf(stderr,"u9linux: RtlUnwind is not supported\n"); _exit(3); }
/* resources of the program: type and name are numbers or texts */
static u8 *rsrc(u32 *size,u8 *dir,const char *k){ u8 *r=image+*(u32*)(image+*(u32*)(image+60)+24+96+16),*e; int i,n; if(!dir) dir=r; n=*(u16*)(dir+12)+*(u16*)(dir+14); e=dir+16; for(i=0;i<n;i++,e+=8){ u32 id=*(u32*)e,o=*(u32*)(e+4); if((u32)k>=65536){ if(id>>31){ u16 *s=(u16*)(r+(id&0x7fffffff)); int j,z=*s++; if(z==(int)strlen(k)){ for(j=0;j<z&&toupper(s[j])==toupper((u8)k[j]);j++); if(j==z) return r+(o&0x7fffffff); } } } else if(k==(char*)-1||id==(u32)k) return r+(o&0x7fffffff); } return 0; }
void *find_resource(const char *name,const char *type,u32 *size){ u8 *d=rsrc(0,0,type); if(d) d=rsrc(0,d,name); if(d){ u8 *r=image+*(u32*)(image+*(u32*)(image+60)+24+96+16); d=r+(*(u32*)(d+16+4)&0x7fffffff); if(size) *size=*(u32*)(d+4); return d; } return 0; }
static void *W FindResourceA(void *m,const char *n,const char *t){ return find_resource(n,t,0); } static void *W LoadResource(void *m,u32 *d){ return d?image+d[0]:0; } static int W FreeResource(void *p){ return 0; }
#define E(n) {"kernel32.dll",#n,n},
const Export k32[]={ {"kernel32.dll","Sleep",Sleep_},
E(GetTickCount)E(GetLastError)E(SetLastError)E(CreateEventA)E(SetEvent)E(ResetEvent)E(WaitForMultipleObjects)E(WaitForSingleObject)E(GetCurrentThreadId)E(CreateThread)E(GetCurrentThread)E(GetCurrentProcess)E(InitializeCriticalSection)E(DeleteCriticalSection)E(EnterCriticalSection)E(LeaveCriticalSection)E(InterlockedIncrement)E(InterlockedDecrement)E(TlsAlloc)E(TlsFree)E(TlsGetValue)E(TlsSetValue)
E(HeapCreate)E(HeapDestroy)E(HeapAlloc)E(HeapReAlloc)E(HeapFree)E(HeapSize)E(VirtualAlloc)E(VirtualFree)E(IsBadReadPtr)E(IsBadWritePtr)E(IsBadCodePtr)E(LocalFree)
E(CreateFileA)E(ReadFile)E(WriteFile)E(SetFilePointer)E(SetEndOfFile)E(GetFileSize)E(FlushFileBuffers)E(GetFileType)E(LockFile)E(UnlockFile)E(GetFileTime)E(FileTimeToLocalFileTime)E(FileTimeToSystemTime)E(GetSystemTime)E(GetTimeZoneInformation)E(GetFileAttributesA)E(SetFileAttributesA)E(DeleteFileA)E(MoveFileA)E(CreateDirectoryA)E(GetCurrentDirectoryA)E(GetFullPathNameA)E(GetModuleFileNameA)E(FindFirstFileA)E(FindNextFileA)E(FindClose)E(CloseHandle)E(CreateFileMappingA)E(MapViewOfFile)E(MapViewOfFileEx)E(UnmapViewOfFile)E(FlushViewOfFile)E(GetLogicalDrives)E(GetDriveTypeA)E(GetVolumeInformationA)E(DeviceIoControl)
E(GetPrivateProfileStringA)E(GetPrivateProfileIntA)E(GetPrivateProfileSectionA)E(WritePrivateProfileStringA)
E(GetACP)E(GetOEMCP)E(IsValidCodePage)E(IsValidLocale)E(GetUserDefaultLCID)E(EnumSystemLocalesA)E(GetCPInfo)E(MultiByteToWideChar)E(WideCharToMultiByte)E(LCMapStringA)E(LCMapStringW)E(GetStringTypeA)E(GetStringTypeW)E(CompareStringA)E(CompareStringW)E(GetLocaleInfoA)E(GetLocaleInfoW)E(GetDateFormatA)E(lstrcpyA)E(lstrlenA)E(lstrcmpiA)E(FormatMessageA)
E(GetVersion)E(GetVersionExA)E(GetSystemInfo)E(GetStartupInfoA)E(GetCommandLineA)E(GetEnvironmentStrings)E(GetEnvironmentStringsW)E(FreeEnvironmentStringsA)E(FreeEnvironmentStringsW)E(SetEnvironmentVariableA)E(GetStdHandle)E(SetStdHandle)E(SetHandleCount)E(GetModuleHandleA)E(LoadLibraryA)E(FreeLibrary)E(GetProcAddress)E(CreateProcessA)E(ExitProcess)E(TerminateProcess)E(FatalAppExitA)E(OutputDebugStringA)E(SetErrorMode)E(SetConsoleCtrlHandler)E(SetUnhandledExceptionFilter)E(UnhandledExceptionFilter)E(RaiseException)E(RtlUnwind)E(FindResourceA)E(LoadResource)E(FreeResource)
{"winmm.dll","timeGetTime",GetTickCount},{0,0,0}};
