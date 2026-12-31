/* mods.c: start, log, files and hooks of the mod library. See DESIGN.md. */
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <ctype.h>
#include <dirent.h>
#ifdef _WIN32
#include <windows.h>
#else
#include <sys/mman.h>
#include <sys/stat.h>
#include <strings.h>
#endif
uint8_t *mods_image; int mods_dry;                             /* dry: only checking or extracting, outside the game: nothing is called or hooked */
const char *mods_only;                /* selftest: this folder instead of all mods */
static FILE *lg; static int problems;
void mods_log(const char *f,...){ va_list v; if(!lg) lg=mods_dry?stderr:fopen("mods/log.txt","w"); if(!lg) return; va_start(v,f); vfprintf(lg,f,v); va_end(v); fputc('\n',lg); fflush(lg); problems++; }
char *mods_read(const char *path)
{
    FILE *f=fopen(path,"rb"); char *b,*s,*d; long n; if(!f) return 0; fseek(f,0,SEEK_END); n=ftell(f); fseek(f,0,SEEK_SET); if(n<0){ fclose(f); return 0; }
    b=malloc(n+1); n=fread(b,1,n,f); b[n]=0; fclose(f); s=d=b; if(!memcmp(b,"\xEF\xBB\xBF",n<3?n+1:3)) s+=3; for(;*s;s++) if(*s!='\r') *d++=*s; *d=0; return b;
}
static int cmp(const void *a,const void *b){ return strcasecmp(*(char**)a,*(char**)b); }
static char **list(const char *dir,const char *end,int *n)     /* names in a folder, sorted; end: only files that end so */
{
    DIR *d=opendir(dir); struct dirent *e; char **r=0; *n=0; if(!d) return 0;
    while((e=readdir(d))){ int l=strlen(e->d_name),m=end?strlen(end):0; if(e->d_name[0]=='.'||m&&(l<=m||strcasecmp(e->d_name+l-m,end))) continue; r=realloc(r,(*n+1)*sizeof *r); r[(*n)++]=strdup(e->d_name); }
    closedir(d); if(r) qsort(r,*n,sizeof *r,cmp); return r;
}
static int folder(const char *n){ char p[600]; DIR *d; snprintf(p,sizeof p,"mods/%s",n); if(!(d=opendir(p))) return 0; closedir(d); return 1; }
static char **order(int *n)
{
    static char **r; static int k=-1; char *b,*l; int i,j; if(mods_only){ static char *x; x=(char*)mods_only; *n=1; return &x; } if(k>=0){ *n=k; return r; } k=0;
    if((b=mods_read("mods/load.txt"))){ for(l=strtok(b,"\n");l;l=strtok(0,"\n")){ char *e; while(isspace((uint8_t)*l)) l++; for(e=l+strlen(l);e>l&&isspace((uint8_t)e[-1]);) *--e=0; if(*l&&*l!='#'&&*l!=';'){ r=realloc(r,(k+1)*sizeof *r); r[k++]=strdup(l); } } }
    else { char **a=list("mods",0,&j); for(i=0;i<j;i++) if(strcasecmp(a[i],"extracted")&&folder(a[i])){ r=realloc(r,(k+1)*sizeof *r); r[k++]=a[i]; } }
    *n=k; return r;
}
int mods_each(const char *kind,void (*f)(const char*,const char*))
{
    int n,i,j,m,c=0; char **o=order(&n),d[500],p[800]; for(i=0;i<n;i++){ char **a; snprintf(d,sizeof d,"mods/%s/%s",o[i],kind); a=list(d,".txt",&m); for(j=0;j<m;j++){ snprintf(p,sizeof p,"%s/%s",d,a[j]); f(p,o[i]); free(a[j]); c++; } free(a); }
    return c;
}
static void open_page(void *at,int n)
{
#ifdef _WIN32
    DWORD o; VirtualProtect(at,n,PAGE_EXECUTE_READWRITE,&o);
#else
    uintptr_t a=(uintptr_t)at&~4095ul; mprotect((void*)a,(uintptr_t)at+n-a,PROT_READ|PROT_WRITE|PROT_EXEC);
#endif
}
void mods_write(void *at,const void *from,int n){ open_page(at,n); memcpy(at,from,n); }
void *mods_hook(uint32_t a,void *to,int copied)
{
    static uint8_t *pool; static int used; uint8_t *p=(uint8_t*)(uintptr_t)a,j[5]={0xE9},*t=0; int32_t r; if(mods_dry) return 0;
    if(copied){                                                                                                     /* the way to the original: its first instructions, then a jump behind them */
        if(!pool){
#ifdef _WIN32
            pool=VirtualAlloc(0,65536,MEM_COMMIT|MEM_RESERVE,PAGE_EXECUTE_READWRITE);
#else
            pool=mmap(0,65536,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS,-1,0);
#endif
        }
        if(*p==0xE9){ memcpy(&r,p+1,4); t=p+5+r; }                                                                  /* already led elsewhere (clang build) */
        else { t=pool+used; used+=copied+5; memcpy(t,p,copied); t[copied]=0xE9; r=(int32_t)(p+copied-(t+copied+5)); memcpy(t+copied+1,&r,4); }
    }
    r=(int32_t)((uint8_t*)to-(p+5)); memcpy(j+1,&r,4); mods_write(p,j,5); return t;
}
/* saved games of their own: savegame_NAME instead of savegame, for several mods savegame_NAME+NAME. A mod that only changes words may say "saves = shared" in mods/NAME/mod.txt; if all do, the usual folder stays */
int mods_fresh; static char saves[200]="savegame";
static int shared(const char *n){ char p[600],*b,*l,k[20],v[20]; int r=0; snprintf(p,sizeof p,"mods/%s/mod.txt",n); if(!(b=mods_read(p))) return 0; for(l=strtok(b,"\n");l;l=strtok(0,"\n")) if(sscanf(l," %19[a-z] = %19[a-z]",k,v)==2&&!strcmp(k,"saves")) r=!strcmp(v,"shared"); free(b); return r; }
static void saves_start(void)
{
    int n,i,k=8; char **o=order(&n),p[300]; const char *q; uint32_t a; FILE *f; for(i=0;i<n;i++) if(folder(o[i])&&!shared(o[i])){
        if(k+strlen(o[i])>60){ mods_log("too many mods for the name of the folder of saved games: %s is left out of it",o[i]); continue; }
        saves[k]=k==8?'_':'+'; for(k++,q=o[i];*q;q++) saves[k++]=isalnum((uint8_t)*q)||strchr("-_.",*q)?*q:'_'; saves[k]=0; }
    if(k>8){
#ifdef _WIN32
        CreateDirectoryA(saves,0);
#else
        mkdir(saves,0755);
#endif
        a=(uint32_t)(uintptr_t)saves; mods_write(mods_image+0x386848,&a,4); }                                        /* 786848: where the game keeps the name of the folder */
    snprintf(p,sizeof p,"%s/start.dat",saves); if((f=fopen(p,"rb"))) fclose(f); else mods_fresh=1;
}
void mods_start(uint8_t *image)
{
    static int once; int n; if(once++) return; mods_image=image; order(&n); if(!n) return;                           /* without mods the game stays as it is */
    if(memcmp(image+0x1458A0,"\x8b\xc2\x8b\x15",4)&&image[0x1458A0]!=0xE9){ mods_log("this u9.exe is not version 1.19f; no mod is loaded"); return; }
    if(!mods_dry) saves_start();
    tables_start(); texts_start(); dialogue_start(); football_start(); flintlock_start(); if(!mods_dry){ FILE *f; if(!problems&&(f=fopen("mods/log.txt","w"))){ fprintf(f,"%d mods, no problems\nsaved games: %s\n",n,saves); fclose(f); } }
}
int mods_problems(void){ return problems; }
__attribute__((weak)) void dialogue_start(void){}
