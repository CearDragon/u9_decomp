/* texts.c: lines of the game from text files.
   mods/<mod>/texts/ *.txt:
       key  Duncan : Hail, Avatar.          the name of the speaker, " : " and the English text in the program; or
       line 182                             the number of the line in text.flx; or
       misc 12                              the number of an interface text in misctext.flx
       text What the player shall read.     \n is a new line; UTF-8
   A line with a new key gets a number of its own (no voice). */
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#ifdef _WIN32
#define FAST __fastcall
#else
#define FAST __attribute__((fastcall))
#endif
extern uint8_t *mods_image; extern int mods_dry;
typedef struct { char *key; uint16_t *text; int len; } New;
static uint16_t **over[2]; static int *olen[2],nover[2]; static New *nw; static int nnew; enum { FIRST_NEW=1000000 };
#define G(a) (*(void**)(mods_image+(a)-0x400000))
/* ---------------------------------------------------------------- key -> number, as text.dat has it */
static uint32_t crctab[256]; static uint32_t crc(const uint8_t *s){ uint32_t c=~0u; int i,j; if(!crctab[1]) for(i=0;i<256;i++){ uint32_t x=(uint32_t)i<<24; for(j=0;j<8;j++) x=x&0x80000000u?x<<1^0x4c11db7:x<<1; crctab[i]=x; } do c=c<<8^crctab[(c>>24)^*s]; while(*s++); return ~c; }
typedef struct { uint32_t bucket,crc,line; } Node; static uint32_t nb; static int *start; static Node *node; static int nnode;
static int dat(void){ char *names[]={"static/text.dat","Static/text.dat","static/TEXT.DAT"}; FILE *f=0; uint32_t i,n; for(i=0;i<3&&!f;i++) f=fopen(names[i],"rb"); if(!f) return 0; if(start){ fclose(f); return 1; } if(fread(&nb,4,1,f)!=1||nb>1000000){ fclose(f); nb=0; return 0; } start=calloc(nb+1,4); for(i=0;i<nb;i++){ start[i]=nnode; if(fread(&n,4,1,f)!=1||n>10000) break; node=realloc(node,(nnode+n+1)*sizeof *node); nnode+=fread(node+nnode,12,n,f); } for(;i<=nb;i++) start[i]=nnode; fclose(f); return 1; }
static int find(const char *key){ uint32_t h=0,c; const uint8_t *s; int i; if(!nb) return -1; for(s=(const uint8_t*)key;*s;s++) h=(h*64+*s)%nb; c=crc((const uint8_t*)key); for(i=start[h];i<start[h+1];i++) if(node[i].crc==c) return node[i].line; return -1; }
/* ---------------------------------------------------------------- the five functions of the game */
typedef struct { int a,size; } Ret; typedef Ret *(__attribute__((thiscall)) *Info)(void*,Ret*,int); typedef int (__attribute__((thiscall)) *Read)(void*,int,void*,int,int);
static int have(int w,int i,int *len){ if(!w&&i>=FIRST_NEW&&i<FIRST_NEW+nnew){ *len=nw[i-FIRST_NEW].len; return 1; } if(i>=0&&i<nover[w]&&over[w][i]){ *len=olen[w][i]; return 1; } return 0; }
static int orig(int w,int i,int *size){ void **flx=G(w?0xAE7C4C:0xAE7C48); Ret r,*q=((Info)((void**)*flx)[2])(flx,&r,i); *size=q->size; return q->size!=0&&q->size!=-1; }
static int length(int w,int i,unsigned *out){ int n; if(have(w,i,&n)){ *out=n; return 1; } if(!orig(w,i,&n)){ *out=0; return 0; } *out=(unsigned)n>>1; return 1; }
static int copy(int w,int i,void *to){ int n; void **flx; if(have(w,i,&n)){ memcpy(to,i>=FIRST_NEW?nw[i-FIRST_NEW].text:over[w][i],n*2); return 1; } if(!orig(w,i,&n)) return 0; flx=G(w?0xAE7C4C:0xAE7C48); ((Read)((void**)*flx)[4])(flx,i,to,-1,0); return 1; }
static int FAST h_find(const char *key,unsigned *out)
{
    int i; typedef int (FAST *L)(void*,int,void*,const char*,unsigned*); for(i=nnew-1;i>=0;i--) if(!strcmp(nw[i].key,key)){ *out=FIRST_NEW+i; return 1; }
    if(!*(int*)(mods_image+0xAE7C54-0x400000)) return 0; return ((L)(uintptr_t)0x4AF230)(G(0xAE7C50),*(int*)(mods_image+0xAE7C54-0x400000),mods_image+0xAE7848-0x400000,key,out)&255?1:0;
}
static int FAST h_len(int i,unsigned *o){ return length(0,i,o); } static int FAST h_read(int i,void *p){ return copy(0,i,p); } static int FAST h_mlen(int i,unsigned *o){ return length(1,i,o); } static int FAST h_mread(int i,void *p){ return copy(1,i,p); }
/* ---------------------------------------------------------------- reading the files */
static uint16_t *wide(const char *s,int *len)
{
    uint16_t *o=malloc((strlen(s)+1)*2),*d=o; const uint8_t *p=(const uint8_t*)s;
    while(*p){ uint32_t c=*p++; if(c=='\\'&&*p=='n'){ c='\n'; p++; } else if(c>=0xC2&&c<0xE0&&(p[0]&0xC0)==0x80) c=(c&31)<<6|(*p++&63); else if(c>=0xE0&&c<0xF0&&(p[0]&0xC0)==0x80&&(p[1]&0xC0)==0x80){ c=(c&15)<<12|(p[0]&63)<<6|(p[1]&63); p+=2; } *d++=c; }
    *d++=0; *len=d-o; return o;
}
static int cp1252(const char *s,char *o)                       /* keys are 8-bit in the program */
{
    static const uint16_t hi[32]={0x20AC,0x81,0x201A,0x192,0x201E,0x2026,0x2020,0x2021,0x2C6,0x2030,0x160,0x2039,0x152,0x8D,0x17D,0x8F,0x90,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x2DC,0x2122,0x161,0x203A,0x153,0x9D,0x17E,0x178};
    int n,i,k,ok=1; uint16_t *w=wide(s,&n); for(i=0;i<n;i++){ if(w[i]<256) o[i]=(char)w[i]; else { for(k=0;k<32&&hi[k]!=w[i];k++); o[i]=k<32?0x80+k:'?'; if(k==32) ok=0; } } free(w); return ok;
}
static void one(const char *path,const char *mod)
{
    char *b=mods_read(path),*l,*nx,*key=0; int no=0,w=0,line=-1,open=0; if(!b) return; key=malloc(strlen(b)+1);
    for(l=b;l;l=nx){
        char *e,*v; no++; if((nx=strchr(l,'\n'))) *nx++=0; while(*l==' '||*l=='\t') l++; for(e=l+strlen(l);e>l&&isspace((uint8_t)e[-1]);) *--e=0; if(!*l||*l=='#') continue;
        for(v=l;*v&&*v!=' '&&*v!='\t';v++); if(*v) *v++=0; while(*v==' '||*v=='\t') v++;
        if(!strcmp(l,"key")){ if(!cp1252(v,key)) mods_log("%s:%d: the key has a letter the program cannot have",path,no); w=0; if(open!=2) line=-1; if(line<0) line=find(key); open=line<0?3:1; }
        else if(!strcmp(l,"line")||!strcmp(l,"misc")){ char *q; w=*l=='m'; line=strtol(v,&q,10); open=2; if(q==v||line<0||line>=FIRST_NEW){ mods_log("%s:%d: a number is expected after '%s'",path,no,l); open=0; } }
        else if(!strcmp(l,"text")){
            int n; uint16_t *t; if(!open){ mods_log("%s:%d: 'text' without 'key', 'line' or 'misc' before it",path,no); continue; } t=wide(v,&n);
            if(open==3){ nw=realloc(nw,(nnew+1)*sizeof *nw); nw[nnew].key=strdup(key); nw[nnew].text=t; nw[nnew++].len=n; }
            else { if(line>=nover[w]){ int m=line+1000; over[w]=realloc(over[w],m*sizeof(void*)); olen[w]=realloc(olen[w],m*4); memset(over[w]+nover[w],0,(m-nover[w])*sizeof(void*)); nover[w]=m; } over[w][line]=t; olen[w][line]=n; }
            open=0;
        } else mods_log("%s:%d: unknown word '%s' (key, line, misc or text)",path,no,l);
    }
    free(b); free(key);
}
void texts_start(void)
{
    if(!dat()) mods_log("static/text.dat cannot be read: lines are found by number only"); if(!mods_each("texts",one)||mods_dry) return;
    mods_hook(0x5458A0,h_find,0); mods_hook(0x5458D0,h_len,0); mods_hook(0x545930,h_read,0); mods_hook(0x545990,h_mlen,0); mods_hook(0x5459F0,h_mread,0);
}
/* ---------------------------------------------------------------- extracting */
typedef struct { uint8_t *b; uint32_t n; long size; } Flx;
static int flx(Flx *f,const char *a,const char *c){ FILE *h=fopen(a,"rb"); if(!h) h=fopen(c,"rb"); if(!h) return 0; fseek(h,0,SEEK_END); f->size=ftell(h); rewind(h); f->b=malloc(f->size); f->size=fread(f->b,1,f->size,h); fclose(h); memcpy(&f->n,f->b+0x50,4); if(0x80+8*(long)f->n>f->size) f->n=0; return 1; }
static uint8_t *rec(Flx *f,uint32_t i,uint32_t *len){ uint32_t o; if(i>=f->n) return 0; memcpy(&o,f->b+0x80+8*i,4); memcpy(len,f->b+0x84+8*i,4); return o&&*len&&o+*len<=(uint32_t)f->size?f->b+o:0; }
static void utf8(FILE *f,const uint8_t *t,uint32_t len){ uint32_t i; for(i=0;i+1<len;i+=2){ int c=t[i]|t[i+1]<<8; if(!c) break; if(c=='\n') fputs("\\n",f); else if(c=='\r') ; else if(c<0x80) fputc(c,f); else if(c<0x800) fprintf(f,"%c%c",0xC0|c>>6,0x80|(c&63)); else fprintf(f,"%c%c%c",0xE0|c>>12,0x80|(c>>6&63),0x80|(c&63)); } }
static void utf8_8(FILE *f,const char *s){ uint16_t w[1]; uint8_t b[4]={0}; static const uint16_t hi[32]={0x20AC,0x81,0x201A,0x192,0x201E,0x2026,0x2020,0x2021,0x2C6,0x2030,0x160,0x2039,0x152,0x8D,0x17D,0x8F,0x90,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x2DC,0x2122,0x161,0x203A,0x153,0x9D,0x17E,0x178}; for(;*s;s++){ uint8_t c=*s; w[0]=c>=0x80&&c<0xa0?hi[c-0x80]:c; b[0]=(uint8_t)w[0]; b[1]=w[0]>>8; utf8(f,b,2); } }
int texts_extract(const char *folder,const uint8_t *exe,long size)
{
    Flx T={0},M={0},N={0}; char **keys,**who,p[600],*names[2000]; static uint32_t pre[2000]; int nn=0,made=0,known=0; long i; uint32_t k,len; FILE *f;
    if(!dat()||!flx(&T,"static/text.flx","Static/text.flx")){ fprintf(stderr,"static/text.dat or text.flx not found\n"); return 0; } flx(&M,"static/misctext.flx","Static/misctext.flx");
    if(!flx(&N,"runtime/npc.flx","runtime/NPC.FLX")) flx(&N,"static/npc.flx","static/NPC.FLX");
    keys=calloc(T.n,sizeof *keys); who=calloc(T.n,sizeof *who); names[nn++]="UI";
    { uint8_t *r=rec(&N,0,&len); if(r) for(k=0;(k+1)*316<=len&&nn<1990;k++){ int j; char *q=malloc(40); memcpy(q,r+k*316+4,36); q[36]=0; for(j=0;j<nn&&strcmp(names[j],q);j++); if(*q&&j==nn) names[nn++]=q; } }                 /* one record: 316 bytes for each person, the name at 4 */
    for(k=0;k<(uint32_t)nn&&nb;k++){ char b[60]; const char *q; snprintf(b,sizeof b,"%s : ",names[k]); pre[k]=0; for(q=b;*q;q++) pre[k]=(pre[k]*64+(uint8_t)*q)%nb; }
    for(i=0x340000;i<size;){                                                                                          /* every text in the data of the program, with every speaker before it */
        long e=i; while(e<size&&(exe[e]>=32||exe[e]==9||exe[e]==10||exe[e]==13)) e++;
        if(e-i>1&&e<size&&!exe[e]&&e-i<1500&&nb){                                                                     /* the hash of "speaker : text" from those of its two parts */
            int j,low=0; uint32_t h=0,m=1; long q; char b[1600]; for(q=i;q<e;q++){ h=(h*64+exe[q])%nb; m=m*64%nb; low|=exe[q]>='a'&&exe[q]<='z'; }
            if(low) for(j=0;j<nn;j++){ uint32_t g=(uint32_t)(((uint64_t)pre[j]*m+h)%nb); int l; if(start[g]==start[g+1]) continue; sprintf(b,"%s : %s",names[j],exe+i); l=find(b); if(l>=0&&l<(int)T.n&&!keys[l]){ keys[l]=strdup(b); who[l]=names[j]; known++; } }
        }
        i=e+1;
    }
    for(i=0;i<=nn;i++){                                                                                               /* one file for each speaker, the rest in other.txt */
        const char *w=i<nn?names[i]:"other"; f=0;
        for(k=0;k<T.n;k++) if(i<nn?who[k]==names[i]:!keys[k]){ uint8_t *r=rec(&T,k,&len); if(!r) continue; if(!f){ char s[60]; int j; for(j=0;w[j]&&j<50;j++) s[j]=isalnum((uint8_t)w[j])?w[j]:'_'; s[j]=0; snprintf(p,sizeof p,"%s/%s.txt",folder,s); f=fopen(p,"w"); if(!f){ perror(p); return 0; } made++;
                fprintf(f,"# %s\n# 'line' is the number in text.flx, 'key' the text in the program that finds it, 'text' what the player reads.\n# In a mod: only the lines that change; 'key' or 'line' is enough to name one. The voice stays that of the line.\n",i==0?"Lines of the user interface and the journal":i<nn?w:"Lines whose key is not a text of the program (old lines, marks of the makers)"); }
            fprintf(f,"\nline %u\n",k); if(keys[k]){ fputs("key  ",f); utf8_8(f,keys[k]); fputc('\n',f); } fputs("text ",f); utf8(f,r,len); fputc('\n',f); }
        if(f) fclose(f);
    }
    snprintf(p,sizeof p,"%s/interface.txt",folder); if(M.n&&(f=fopen(p,"w"))){ fprintf(f,"# Texts of menus and messages, by number (misctext.flx)\n"); for(k=0;k<M.n;k++){ uint8_t *r=rec(&M,k,&len); if(r){ fprintf(f,"\nmisc %u\ntext ",k); utf8(f,r,len); fputc('\n',f); } } fclose(f); made++; }
    printf("texts: %u lines, %d with a known key, %d files\n",T.n,known,made); return made;
}
