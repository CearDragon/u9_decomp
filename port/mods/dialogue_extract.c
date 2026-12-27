/* dialogue_extract.c: writes the conversations as text files. The templates (mods/dialogue/) hold the course of the talk, and for every text only its address: @7ED30C.
   The words come out of the player's own u9.exe, the names of flags ({F12}) too, those of items ({I34}) out of static/TYPENAME.FLX. Only part of u9mods, not of the game. */
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
static const char *const part[]={
#include "dialogue.inc"
};
extern uint8_t *mods_image;
#define PROGRAM(a) (mods_image+(a)-0x400000)
static void letter(FILE *f,uint8_t b)
{
    static const uint16_t hi[32]={0x20AC,0xFFFD,0x201A,0x192,0x201E,0x2026,0x2020,0x2021,0x2C6,0x2030,0x160,0x2039,0x152,0xFFFD,0x17D,0xFFFD,0xFFFD,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x2DC,0x2122,0x161,0x203A,0x153,0xFFFD,0x17E,0x178};
    int c=b>=0x80&&b<0xa0?hi[b-0x80]:b; if(c<0x80) fputc(c,f); else if(c<0x800) fprintf(f,"%c%c",0xC0|c>>6,0x80|(c&63)); else fprintf(f,"%c%c%c",0xE0|c>>12,0x80|(c>>6&63),0x80|(c&63));
}
static void quoted(FILE *f,const uint8_t *s)
{
    fputc('"',f); for(;*s;s++) if(*s=='"'||*s=='\\') fprintf(f,"\\%c",*s); else if(*s=='\n') fputs("\\n",f); else if(*s=='\r') fputs("\\r",f); else if(*s=='\t') fputs("\\t",f); else letter(f,*s); fputc('"',f);
}
static uint8_t *types; static long ntypes;
const char *item_name(int i,int *len)
{
    static const char *const T[]={"static/TYPENAME.FLX","static/typename.flx","Static/typename.flx"}; static int tried; uint32_t n,o,l; const char *s;
    if(!tried++){ FILE *f=0; int k; for(k=0;k<3&&!f;k++) f=fopen(T[k],"rb"); if(f){ fseek(f,0,SEEK_END); ntypes=ftell(f); rewind(f); types=malloc(ntypes); if(fread(types,1,ntypes,f)!=(size_t)ntypes) ntypes=0; fclose(f); } }
    if(!types||ntypes<0x60) return 0; memcpy(&n,types+0x50,4); if((uint32_t)i>=n||128+8*(i+1)>ntypes) return 0;
    memcpy(&o,types+128+8*i,4); memcpy(&l,types+132+8*i,4); if(!o||l<=6||o+l>(uint32_t)ntypes) return 0;
    s=(char*)types+o+6; for(*len=0;*len<(int)l-6&&s[*len];++*len) ; while(*len&&isspace((uint8_t)*s)) s++,--*len; while(*len&&isspace((uint8_t)s[*len-1])) --*len; return s;
}
static const char *flag(int i){ int k; for(k=0;k<481;k++){ uint32_t a; const char *s; memcpy(&a,PROGRAM(0x7A35F0+4*k),4); if(a<0x740000||a>=0x850000) continue; s=(char*)PROGRAM(a); if(isdigit((uint8_t)s[0])&&isdigit((uint8_t)s[1])&&isdigit((uint8_t)s[2])&&s[3]&&atoi((char[]){s[0],s[1],s[2],0})==i) return s+3; } return 0; }
static void fill(FILE *f,const char *t)
{
    char *q;
    while(*t){
        if(*t=='@'&&isxdigit((uint8_t)t[1])){ uint32_t a=strtoul(t+1,&q,16); quoted(f,PROGRAM(a)); t=q; }
        else if(*t=='{'&&(t[1]=='F'||t[1]=='I')){ int n=strtol(t+2,&q,10),l=0; const char *s=t[1]=='F'?flag(n):item_name(n,&l); if(s){ if(t[1]=='F') l=strlen(s); for(;l>0;l--,s++) if(*s!='('&&*s!=')') letter(f,*s); } t=q+(*q=='}'); }
        else if(*t=='#'){ while(*t&&*t!='\n') fputc(*t++,f); }
        else fputc(*t++,f);
    }
}
int dialogue_extract(const char *folder)
{
    char p[600]; FILE *f; int i,n=0,k;
    for(i=0;i+1<(int)(sizeof part/sizeof *part);i+=2){ snprintf(p,sizeof p,"%s/%s",folder,strrchr(part[i],'/')+1); if(!(f=fopen(p,"wb"))) continue; fill(f,part[i+1]); fclose(f); n++; }
    snprintf(p,sizeof p,"%s/names.txt",folder); if((f=fopen(p,"wb"))){ fputs("# Names for the numbers of the flags, as they are in the program: \"flag 78\" and \"flag BRITANNIA_QUEST_RECEIVED\" are the same.\n",f); for(k=0;k<1000;k++){ const char *s=flag(k); if(s) fprintf(f,"name flag %s = %d\n",s,k); } fclose(f); }
    if((f=fopen("mods/extracted/items.txt","wb"))){ fputs("# Numbers of the items and creatures, for tables and conversations. Only for looking up.\n",f); for(k=1;k<8192;k++){ int l=0; const char *s=item_name(k,&l); if(s&&l) fprintf(f,"%d  %.*s\n",k,l,s); } fclose(f); }
    printf("dialogue: %d conversations\n",n); return n;
}
