/* msvcrt.c: the functions of msvcrt.dll that the standalone program (own/own.py) imports, on the C library of Linux. The other programs carry VC5's library with them and never ask for these. */
#include "u9linux.h"
#include "sim.h"
#include <fcntl.h>
#include <math.h>
#include <sys/stat.h>
typedef void *(W *HeapAlloc_)(void*,u32,u32); typedef int (W *HeapFree_)(void*,u32,void*); typedef void (W *Exit_)(u32);
static void *k(const char *n){ void *f=resolve("kernel32.dll",n); if(!f){ fprintf(stderr,"u9linux: msvcrt.c needs %s\n",n); _exit(4); } return f; }
static void *m_malloc(u32 n){ static HeapAlloc_ f; if(!f) f=k("HeapAlloc"); { void *p=f((void*)0x10000,0,n?n:1); if(p&&sim) memset(p,sim_fillbyte,n); return p; } }
static void m_free(void *p){ static HeapFree_ f; if(!f) f=k("HeapFree"); if(p) f((void*)0x10000,0,p); }
static char *m_strdup(const char *s){ char *p; if(!s) return 0; p=m_malloc(strlen(s)+1); return p?strcpy(p,s):0; }
__thread u32 crt_seed=1; static void m_srand(u32 n){ crt_seed=n; } static int m_rand(void){ crt_seed=crt_seed*214013+2531011; return crt_seed>>16&0x7fff; }
/* ---- files. Text files are read without their carriage returns */
static FILE *m_fopen(const char *n,const char *mode)
{
    char p[1100],m[8]; int i,j=0,c; FILE *f,*t; host_path(n,p,mode[0]!='r'); for(i=0;mode[i]&&j<7;i++) if(strchr("rwab+",mode[i])) m[j++]=mode[i]; m[j]=0; f=fopen(p,m); logf_("fopen %s %s: %s\n",n,mode,f?"ok":"not there");
    if(f&&!strcmp(m,"r")){ t=tmpfile(); if(t){ while((c=getc_unlocked(f))!=EOF) if(c!='\r') putc_unlocked(c,t); fclose(f); rewind(t); f=t; } } return f;
}
static int m_remove(const char *n){ char p[1100]; host_path(n,p,0); return remove(p); }
static int m_rename(const char *a,const char *b){ char p[1100],q[1100]; host_path(a,p,0); host_path(b,q,1); return access(q,F_OK)?rename(p,q):-1; }
static int m_mkdir(const char *n){ char p[1100]; host_path(n,p,1); return mkdir(p,0777); }
static int m_chmod(const char *n,int m){ char p[1100]; host_path(n,p,0); return access(p,F_OK); }
static char *m_getcwd(char *b,int n){ typedef u32 (W *F)(u32,char*); if(!b) b=m_malloc(n); ((F)k("GetCurrentDirectoryA"))(n,b); return b; }
static int m_open(const char *n,int f,int mode){ char p[1100]; int o=f&3; if(f&8) o|=O_APPEND; if(f&0x100) o|=O_CREAT; if(f&0x200) o|=O_TRUNC; if(f&0x400) o|=O_EXCL; host_path(n,p,f&0x100); return open(p,o,0666); }
typedef struct { u32 attrib,create,access,write,size; char name[260]; } Found; typedef struct { u32 attr,t[6],high,size,r[2]; char name[260],alt[14]; } Data;
static int found(Found *o,Data *d){ memset(o,0,sizeof *o); o->attrib=d->attr==0x80?0:d->attr; o->size=d->size; strcpy(o->name,d->name); return 0; }
static int m_findfirst(const char *n,Found *o){ typedef int (W *F)(const char*,Data*); Data d; int h=((F)k("FindFirstFileA"))(n,&d); if(h==-1) return -1; found(o,&d); return h; }
static int m_findnext(int h,Found *o){ typedef int (W *F)(int,Data*); Data d; return ((F)k("FindNextFileA"))(h,&d)?found(o,&d):-1; }
static int m_findclose(int h){ typedef int (W *F)(int); return ((F)k("FindClose"))(h)?0:-1; }
/* ---- text */
static char *m_upr(char *s){ char *p=s; for(;*p;p++) if(*p>='a'&&*p<='z') *p-=32; return s; } static char *m_lwr(char *s){ char *p=s; for(;*p;p++) if(*p>='A'&&*p<='Z') *p+=32; return s; }
static char *m_itoa(int v,char *b,int r){ char t[40]; u32 u=v; int n=0,i=0; if(r==10&&v<0){ b[i++]='-'; u=-v; } do{ t[n++]="0123456789abcdefghijklmnopqrstuvwxyz"[u%r]; u/=r; }while(u); while(n) b[i++]=t[--n]; b[i]=0; return b; }
static u16 *m_wcscpy(u16 *d,const u16 *s){ u16 *r=d; while((*d++=*s++)){} return r; } static u32 m_wcslen(const u16 *s){ u32 n=0; while(s[n]) n++; return n; }
static void m_splitpath(const char *p,char *dr,char *di,char *fi,char *ex)
{
    const char *s=p,*b,*e,*q; if(dr) *dr=0; if(p[0]&&p[1]==':'){ if(dr){ dr[0]=p[0]; dr[1]=':'; dr[2]=0; } s=p+2; } b=s; for(q=s;*q;q++) if(*q=='\\'||*q=='/') b=q+1; if(di){ memcpy(di,s,b-s); di[b-s]=0; } e=strrchr(b,'.'); if(!e) e=b+strlen(b); if(fi){ memcpy(fi,b,e-b); fi[e-b]=0; } if(ex) strcpy(ex,e);
}
static void m_makepath(char *o,const char *dr,const char *di,const char *fi,const char *ex){ int n; *o=0; if(dr&&*dr){ o[0]=dr[0]; o[1]=':'; o[2]=0; } if(di&&*di){ strcat(o,di); n=strlen(o); if(o[n-1]!='\\'&&o[n-1]!='/') strcat(o,"\\"); } if(fi) strcat(o,fi); if(ex&&*ex){ if(*ex!='.') strcat(o,"."); strcat(o,ex); } }
/* ---- numbers: arguments and results on the x87 stack */
__asm__(".text\n.globl m_ftol\nm_ftol: subl $12,%esp; fnstcw 8(%esp); movw 8(%esp),%ax; orb $0xc,%ah; movw %ax,10(%esp); fldcw 10(%esp); fistpll (%esp); fldcw 8(%esp); movl (%esp),%eax; movl 4(%esp),%edx; addl $12,%esp; ret\n"
        ".globl m_CIpow\nm_CIpow: subl $20,%esp; fstpl 8(%esp); fstpl (%esp); call pow; addl $20,%esp; ret\n.globl m_CIasin\nm_CIasin: subl $12,%esp; fstpl (%esp); call asin; addl $12,%esp; ret\n.globl m_CIacos\nm_CIacos: subl $12,%esp; fstpl (%esp); call acos; addl $12,%esp; ret\n");
void m_ftol(void),m_CIpow(void),m_CIasin(void),m_CIacos(void);
/* ---- the end */
static void (*ends[256])(void); static int nends; static void *m_onexit(void *f){ if(nends==256) return 0; ends[nends++]=f; return f; }
static void m_exit(int c){ while(nends) ends[--nends](); fflush(0); ((Exit_)k("ExitProcess"))(c); }
static void never(void){ fprintf(stderr,"u9linux: a C++ exception or a call of a pure virtual function, from %p\n",__builtin_return_address(0)); _exit(4); }
#define E(n,f) {"msvcrt.dll",n,f},
const Export crt[]={ E("malloc",m_malloc) E("free",m_free) E("_strdup",m_strdup) E("rand",m_rand) E("srand",m_srand) E("fopen",m_fopen) E("fclose",fclose) E("fread",fread) E("fwrite",fwrite) E("fseek",fseek) E("ftell",ftell) E("fflush",fflush) E("getc",getc)
E("printf",printf) E("fprintf",fprintf) E("sprintf",sprintf) E("sscanf",sscanf) E("vsprintf",vsprintf) E("remove",m_remove) E("_unlink",m_remove) E("rename",m_rename) E("_mkdir",m_mkdir) E("_chmod",m_chmod) E("_getcwd",m_getcwd) E("_open",m_open) E("_write",write) E("_close",close)
E("_findfirst",m_findfirst) E("_findnext",m_findnext) E("_findclose",m_findclose) E("memcpy",memmove) E("memmove",memmove) E("memset",memset) E("memchr",(void*)(void*(*)(const void*,int,size_t))memchr) E("strlen",strlen) E("strcpy",strcpy) E("strcmp",strcmp) E("strncpy",strncpy) E("strncmp",strncmp)
E("strchr",(void*)(char*(*)(const char*,int))strchr) E("strrchr",(void*)(char*(*)(const char*,int))strrchr) E("strstr",(void*)(char*(*)(const char*,const char*))strstr) E("strtok",strtok) E("_stricmp",strcasecmp) E("_strnicmp",strncasecmp) E("_strupr",m_upr) E("_strlwr",m_lwr) E("_itoa",m_itoa) E("atoi",atoi) E("atof",atof)
E("wcscpy",m_wcscpy) E("wcslen",m_wcslen) E("isdigit",isdigit) E("isalnum",isalnum) E("toupper",toupper) E("qsort",qsort) E("getenv",getenv) E("_splitpath",m_splitpath) E("_makepath",m_makepath) E("floor",floor) E("ceil",ceil) E("ldexp",ldexp) E("_ftol",m_ftol) E("_CIpow",m_CIpow) E("_CIasin",m_CIasin) E("_CIacos",m_CIacos)
E("_onexit",m_onexit) E("exit",m_exit) E("_purecall",never) E("_CxxThrowException",never) E("__CxxFrameHandler",never) {0,0,0}};
