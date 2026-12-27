/* tables.c: tables of the program from text files; what they look like is told by the schema (DESIGN.md), which is compiled in (schema.inc, made from schema/ *.txt) or read from mods/schema/ */
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
extern uint8_t *mods_image; extern int mods_dry;
enum { I8,U8,I16,U16,I32,U32,F32,F64,H8,H16,H32,STR,TEXT,FL }; static const int width[]={1,1,2,2,4,4,4,8,1,2,4,0,4,0};
typedef struct Val { struct Val *next; int col; uint32_t v; char *word; } Val;
typedef struct { char *name,*about; uint32_t at; int off,type,size,key; } Col;
typedef struct Tab { struct Tab *next; char *name,*title,*about,*file; uint32_t at,count; int rows,size,keyrow,cells,nc,shown; Col c[80]; Val *vals,**lastval; } Tab;
static Tab *tabs,**last=&tabs;
static const char *const builtin[]={
#include "schema.inc"
0,0};
static uint8_t *mem(uint32_t a){ return mods_image+(a-0x400000); }
static char *word(char **p){ char *s=*p,*r; while(*s==' '||*s=='\t') s++; r=s; while(*s&&*s!=' '&&*s!='\t') s++; if(*s) *s++=0; while(*s==' '||*s=='\t') s++; *p=s; return r; }
static int type(const char *t,int *size){ static const char *n[]={"i8","u8","i16","u16","i32","u32","f32","f64","hex8","hex16","hex32"}; int i; for(i=0;i<11;i++) if(!strcmp(t,n[i])){ *size=width[i]; return i; } if(!strncmp(t,"str:",4)){ *size=atoi(t+4); return *size>0?STR:-1; } if(!strncmp(t,"flags:",6)){ *size=atoi(t+6)/8; return *size==1||*size==2||*size==4?FL:-1; } if(!strcmp(t,"text")){ *size=4; return TEXT; } return -1; }
static int col(Tab *t,const char *n){ int i; for(i=0;i<t->nc;i++) if(!strcmp(t->c[i].name,n)) return i; return -1; }
static void add(char **s,const char *x){ int o=*s?strlen(*s):0; *s=realloc(*s,o+strlen(x)+2); strcpy(*s+o,x); strcat(*s,"\n"); }
static void schema(const char *file,char *b)
{
    char *l,*nx,*keys=0; int no=0; Tab *t=0; b=strdup(b);
    for(l=b;l;l=nx){
        char *w,*r; no++; if((nx=strchr(l,'\n'))) *nx++=0; r=l; w=word(&r); { char *e=r+strlen(r); while(e>r&&isspace((uint8_t)e[-1])) *--e=0; } if(!*w||*w=='#') continue;
        if(!strcmp(w,"table")){ t=calloc(1,sizeof *t); t->name=strdup(r); t->title=t->name; t->file=strdup(file); t->lastval=&t->vals; t->rows=1; *last=t; last=&t->next; keys=0; continue; }
        if(!t){ mods_log("%s:%d: 'table' is missing before '%s'",file,no,w); continue; }
        if(!strcmp(w,"title")) t->title=strdup(r); else if(!strcmp(w,"about")) add(&t->about,r); else if(!strcmp(w,"address")) t->at=strtoul(r,0,16); else if(!strcmp(w,"rows")) t->rows=atoi(r); else if(!strcmp(w,"size")) t->size=atoi(r); else if(!strcmp(w,"count")) t->count=strtoul(r,0,16); else if(!strcmp(w,"key")) keys=strdup(r);
        else if(!strcmp(w,"column")||!strcmp(w,"cell")){
            Col *c=t->c+t->nc; char *ty; int cell=!strcmp(w,"cell"); if(t->nc==80){ mods_log("%s:%d: too many columns",file,no); continue; } if(cell) t->cells=1; c->name=strdup(word(&r)); if(cell) c->at=strtoul(word(&r),0,16); else c->off=atoi(word(&r)); ty=word(&r); c->type=type(ty,&c->size); c->about=strdup(r);
            if(c->type<0){ mods_log("%s:%d: unknown type '%s'",file,no,ty); continue; } t->nc++; }
        else if(!strcmp(w,"values")){ int c=col(t,word(&r)); if(c<0){ mods_log("%s:%d: 'values' for an unknown column",file,no); continue; } while(*r){ char *x=word(&r),*q=strchr(x,'='); Val *v; if(!q){ mods_log("%s:%d: number=word is expected, not '%s'",file,no,x); continue; } *q=0; v=calloc(1,sizeof *v); v->col=c; v->v=strtoul(x,0,0); v->word=strdup(q+1); *t->lastval=v; t->lastval=&v->next; } }
        else if(!strcmp(w,"end")){ char *k=keys; if(!t->cells){ if(!k||!strcmp(k,"row")) t->keyrow=1; else while(*k){ char *x=word(&k); int c=col(t,x); if(c<0) mods_log("%s:%d: key '%s' is no column",file,no,x); else t->c[c].key=1; } } t=0; }
        else mods_log("%s:%d: unknown word '%s'",file,no,w);
    }
    free(b);
}
static void fromfile(const char *p,const char *mod){ char *b=mods_read(p); if(b){ schema(p,b); free(b); } }
static void load(void){ int i; if(tabs) return; for(i=0;builtin[i];i+=2) schema(builtin[i],(char*)builtin[i+1]); mods_each("schema",fromfile); }
static uint32_t num(const uint8_t *p,int n){ uint32_t v=0; memcpy(&v,p,n); return v; }
/* ---------------------------------------------------------------- a value as text and back */
static void show(FILE *f,Tab *t,int ci,const uint8_t *p)
{
    Col *c=t->c+ci; uint32_t v=c->size<=4?num(p,c->size):0; Val *w; char b[60]; int i;
    if(c->type==FL){ int any=0; for(w=t->vals;w;w=w->next) if(w->col==ci&&w->v&&(v&w->v)==w->v){ fprintf(f,"%s%s",any++?"+":"",w->word); v&=~w->v; } if(v||!any) fprintf(f,"%s%s%X",any?"+":"",v?"0x":"",v); return; }
    if(c->type<=U32) for(w=t->vals;w;w=w->next) if(w->col==ci&&((w->v^v)&(c->size==4?~0u:(1u<<c->size*8)-1))==0){ fputs(w->word,f); return; }
    switch(c->type){
    case I8: fprintf(f,"%d",(int8_t)v); break; case I16: fprintf(f,"%d",(int16_t)v); break; case I32: fprintf(f,"%d",(int32_t)v); break; case U8: case U16: case U32: fprintf(f,"%u",v); break; case H8: fprintf(f,"%02X",v); break; case H16: fprintf(f,"%04X",v); break; case H32: fprintf(f,"%08X",v); break;
    case F32: { float x; memcpy(&x,p,4); if(fabs(x)>=1e-4&&fabs(x)<1e7||x==0) for(i=0;i<9;i++){ sprintf(b,"%.*f",i,x); if((float)atof(b)==x) break; } else i=9; if(i==9) for(i=1;i<10;i++){ sprintf(b,"%.*g",i,x); if((float)atof(b)==x) break; } fputs(b,f); break; } case F64: { double x; memcpy(&x,p,8); for(i=1;i<18;i++){ sprintf(b,"%.*g",i,x); if(atof(b)==x) break; } fputs(b,f); break; }
    case STR: for(i=0;i<c->size&&p[i];i++) fputc(p[i],f); break;
    case TEXT: if(!v) fputs("(none)",f); else if(v<0x401000||v>=0x1338000) fprintf(f,"(%08X)",v); else for(p=mem(v),i=0;p[i]&&i<2000;i++) if(p[i]=='\n') fputs("\\n",f); else if(p[i]=='|') fputs("\\p",f); else fputc(p[i],f); break;
    }
}
static int parse(Tab *t,int ci,char *s,uint8_t *o,const char **why)                                                 /* o: at least c->size bytes, 0 if s is not right */
{
    Col *c=t->c+ci; Val *w; char *e; memset(o,0,c->size);
    if(c->type==STR){ if((int)strlen(s)>=c->size){ *why="the text is too long"; return 0; } strcpy((char*)o,s); return 1; }
    if(c->type==TEXT){ uint32_t v=0; char *x,*d; if(strcmp(s,"(none)")){ x=d=malloc(strlen(s)+1); while(*s) if(*s=='\\'&&s[1]=='n') *d++='\n',s+=2; else if(*s=='\\'&&s[1]=='p') *d++='|',s+=2; else *d++=*s++; *d=0; v=(uint32_t)(uintptr_t)x; } memcpy(o,&v,4); return 1; }
    if(c->type==FL){ uint32_t v=0; char *q=s,*n; for(;q;q=n){ if((n=strchr(q,'+'))) *n++=0; for(w=t->vals;w&&(w->col!=ci||strcmp(w->word,q));w=w->next); if(w) v|=w->v; else { v|=strtoul(q,&e,0); if(e==q||*e){ *why="unknown word"; return 0; } } } memcpy(o,&v,c->size); return 1; }
    for(w=t->vals;w;w=w->next) if(w->col==ci&&!strcmp(w->word,s)){ memcpy(o,&w->v,c->size); return 1; }
    if(!*s){ *why="empty"; return 0; }
    if(c->type==F32||c->type==F64){ double x=strtod(s,&e); float y=(float)x; if(*e||!isfinite(x)){ *why="a number is expected"; return 0; } if(c->type==F32) memcpy(o,&y,4); else memcpy(o,&x,8); return 1; }
    { int hex=c->type>=H8; long long x=strtoll(s,&e,hex?16:0),lo=c->type==I8?-128:c->type==I16?-32768:c->type==I32?-2147483648LL:0,up=c->size==4?(c->type==I32?2147483647LL:4294967295LL):c->type==I8?127:c->type==I16?32767:(1LL<<c->size*8)-1; if(*e){ *why="a number is expected"; return 0; } if(x<lo||x>up){ *why="the number is too small or too large for this column"; return 0; } memcpy(o,&x,c->size); return 1; }
}
/* ---------------------------------------------------------------- mods */
static int split(char *l,char **f){ int n=0; char *p=l,*e; for(;;){ char *q=strchr(p,'|'); if(q) *q=0; while(*p==' '||*p=='\t') p++; for(e=p+strlen(p);e>p&&isspace((uint8_t)e[-1]);) *--e=0; f[n++]=p; if(!q||n==90) return n; p=q+1; } }
static void one(const char *path,const char *mod)
{
    const char *s=strrchr(path,'/')+1,*why; char name[100],*b,*l,*nx,*f[90]; Tab *t; int no=0,n,i,r,hc[90],nh=0,rowc=-1,cnt; snprintf(name,sizeof name,"%.*s",(int)strlen(s)-4,s);
    for(t=tabs;t&&strcmp(t->name,name);t=t->next); if(!t){ mods_log("%s: there is no table '%s'",path,name); return; } if(!(b=mods_read(path))) return; cnt=t->count?(int)num(mem(t->count),4):t->rows; if(cnt>t->rows||cnt<1) cnt=t->rows;
    for(l=b;l;l=nx){
        uint8_t v[600]; no++; if((nx=strchr(l,'\n'))) *nx++=0; while(*l==' '||*l=='\t') l++; if(!*l||*l=='#') continue; { char *q=strstr(l," # "); if(q) *q=0; } n=split(l,f);
        if(t->cells){ if(!strcmp(f[0],"name")) continue; if((i=col(t,f[0]))<0) mods_log("%s:%d: there is no setting '%s'",path,no,f[0]); else if(n<2||!parse(t,i,f[1],v,&why)) mods_log("%s:%d: %s: %s",path,no,f[0],n<2?"no value":why); else mods_write(mem(t->c[i].at),v,t->c[i].size); continue; }
        if(!nh){ int bad=0; nh=n; for(i=0;i<n;i++){ hc[i]=col(t,f[i]); if(!strcmp(f[i],"row")) rowc=i; else if(hc[i]<0&&strcmp(f[i],"name")){ mods_log("%s:%d: the table has no column '%s'",path,no,f[i]); } }
            if(rowc<0) for(i=0;i<t->nc;i++) if(t->c[i].key){ int j; for(j=0;j<n&&hc[j]!=i;j++); if(j==n) bad=1; } if(rowc<0&&(bad||t->keyrow)){ mods_log("%s:%d: the first line must name the columns, with 'row' or the key",path,no); break; } continue; }
        if(n!=nh){ mods_log("%s:%d: %d values, but %d columns",path,no,n,nh); continue; }
        if(rowc>=0){ char *e; r=strtol(f[rowc],&e,10); if(*e||e==f[rowc]||r<0||r>=cnt){ mods_log("%s:%d: there is no row '%s' (0 to %d)",path,no,f[rowc],cnt-1); continue; } }
        else { for(r=0;r<cnt;r++){ int ok=1; for(i=0;i<n&&ok;i++) if(hc[i]>=0&&t->c[hc[i]].key){ char *k=strdup(f[i]); ok=parse(t,hc[i],k,v,&why)&&!memcmp(v,mem(t->at)+r*t->size+t->c[hc[i]].off,t->c[hc[i]].size); free(k); } if(ok) break; } if(r==cnt){ mods_log("%s:%d: no row has this key",path,no); continue; } }
        for(i=0;i<n;i++) if(i!=rowc&&hc[i]>=0&&(rowc>=0||!t->c[hc[i]].key)){ Col *c=t->c+hc[i]; if(c->type==TEXT&&*f[i]=='('&&strcmp(f[i],"(none)")) continue; if(!parse(t,hc[i],f[i],v,&why)) mods_log("%s:%d: %s: '%s': %s",path,no,c->name,f[i],why); else if(c->type!=TEXT||memcmp(v,"\0\0\0\0",4)==0||strcmp((char*)(uintptr_t)num(v,4),num(mem(t->at)+r*t->size+c->off,4)>=0x401000?(char*)mem(num(mem(t->at)+r*t->size+c->off,4)):"")) mods_write(mem(t->at)+r*t->size+c->off,v,c->size); }
    }
    free(b);
}
void tables_start(void){ load(); mods_each("tables",one); }
/* ---------------------------------------------------------------- extracting */
/* behind a row, for the reader: the names of the items and creatures whose numbers stand in it (static/TYPENAME.FLX, only in u9mods) */
__attribute__((weak)) const char *item_name(int i,int *len){ (void)i; (void)len; return 0; }
static void remark(FILE *f,Tab *t,const uint8_t *p)
{
    int i,n=0,l; const char *s; for(i=0;i<t->nc;i++) if(t->c[i].type<=U32&&(strstr(t->c[i].about,"tem type")||strstr(t->c[i].about,"reature number"))){ uint32_t v=num(p+t->c[i].off,t->c[i].size); if(v&&v<8192&&(s=item_name(v,&l))&&l) fprintf(f,"%s%.*s",n++?", ":"  # ",l,s); }
}
int tables_extract(const char *folder)
{
    Tab *t; int n=0,r,i,cnt; Val *w; load();
    for(t=tabs;t;t=t->next){
        char p[600],*a,*q; FILE *f; snprintf(p,sizeof p,"%s/%s.txt",folder,t->name); if(!(f=fopen(p,"w"))){ perror(p); return n; } fprintf(f,"# %s\n",t->title); if(t->about) for(a=strdup(t->about);(q=strchr(a,'\n'));a=q+1){ *q=0; fprintf(f,"# %s\n",a); }
        fprintf(f,"#\n"); for(i=0;i<t->nc;i++){ fprintf(f,"# %-20s %s%s\n",t->c[i].name,t->c[i].about,t->c[i].key?" (key)":""); for(r=0,w=t->vals;w;w=w->next) if(w->col==i) fprintf(f,"%s%s",r++?", ":"#                      ",w->word); if(r) fputc('\n',f); }
        fprintf(f,"#\n"); if(t->cells){ fprintf(f,"name | value\n"); for(i=0;i<t->nc;i++){ fprintf(f,"%s | ",t->c[i].name); show(f,t,i,mem(t->c[i].at)); fputc('\n',f); } }
        else { cnt=t->count?(int)num(mem(t->count),4):t->rows; if(cnt>t->rows||cnt<1) cnt=t->rows; fprintf(f,"row"); for(i=0;i<t->nc;i++) fprintf(f," | %s",t->c[i].name); fputc('\n',f); for(r=0;r<cnt;r++){ fprintf(f,"%d",r); for(i=0;i<t->nc;i++){ fprintf(f," | "); show(f,t,i,mem(t->at)+r*t->size+t->c[i].off); } remark(f,t,mem(t->at)+r*t->size); fputc('\n',f); } }
        fclose(f); n++;
    }
    printf("tables: %d files\n",n); return n;
}
