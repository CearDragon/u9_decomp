/* u9mods.c: the command for makers of mods. Start it in the folder of the game.
   u9mods extract [u9.exe]   writes mods/extracted/ (tables, texts, conversations) from the player's own game
   u9mods check   [u9.exe]   reads all mods as the game would and tells the mistakes
   u9mods fixes              lists the corrected faults of the clang build and whether fixes.txt switches them on; writes the file if there is none
   u9mods selftest [u9.exe]  loads the extracted tables as a mod and compares every byte of the program */
#include "mods.h"
#define U9_FIXES_TABLE
#include "../fixes.h"
#include <stdlib.h>
#include <string.h>
#ifdef _WIN32
#include <direct.h>
#define mkdir(a,b) _mkdir(a)
#else
#include <sys/stat.h>
#endif
extern uint8_t *mods_image; extern int mods_dry; int mods_problems(void); extern const char *mods_only;
static int notread; static void bad(const char *a,const char *b){ printf("not understood in fixes.txt: %.*s\n",(int)(b-a),a); notread++; }
static int fixes(void)
{
    static const char *const about[]={"crashes and lost saved games","clearly not intended by the makers","makes the game easier or harder"};
    unsigned char on[FIX_COUNT]; char *t=mods_read("fixes.txt"); int i,g; FILE *f; u9_fixes_read(t?t:"",on,bad);
    for(i=0;i<FIX_COUNT;i++) printf("%-4s%-9s%-16s%s (%s)\n",on[i]?"on":"off",u9_groups[u9_fixes[i].group],u9_fixes[i].name,u9_fixes[i].text,u9_fixes[i].ur);
    if(t) return notread!=0; if(!(f=fopen("fixes.txt","w"))) return 1;
    fprintf(f,"# Corrected faults of the original game. Only for the clang build (u9_clang.exe); read when the game starts, the result is in fixes_log.txt.\n# NAME = on  or  NAME = off. NAME is a fix, a group, or all; later lines win. For the game exactly as it was sold:  all = off\n");
    for(g=0;g<3;g++){ fprintf(f,"\n# %s: %s\n%s = %s\n",u9_groups[g],about[g],u9_groups[g],g?"off":"on"); for(i=0;i<FIX_COUNT;i++) if(u9_fixes[i].group==g) fprintf(f,"#   %s\n#%s = %s\n",u9_fixes[i].text,u9_fixes[i].name,g?"on":"off"); }
    fclose(f); printf("fixes.txt written\n"); return 0;
}
int main(int c,char **v)
{
    if(c>1&&*v[1]=='f') return fixes();
    const char *exe=c>2?v[2]:"u9.exe",*cmd=c>1?v[1]:""; FILE *f=fopen(exe,"rb"); long n; uint8_t *b,*pe,*s; uint32_t size; int i,k;
    if(!*cmd||!strchr("ecs",*cmd)){ printf("u9mods extract|check|selftest [u9.exe] or u9mods fixes   (start it in the folder of the game)\n"); return 1; }
    if(!f){ fprintf(stderr,"%s is not here; start u9mods in the folder of the game\n",exe); return 1; }
    fseek(f,0,SEEK_END); n=ftell(f); rewind(f); b=malloc(n); if(fread(b,1,n,f)!=(size_t)n) return 1; fclose(f); pe=b+*(uint32_t*)(b+60); size=*(uint32_t*)(pe+80); k=*(uint16_t*)(pe+6); mods_image=calloc(1,size+4096); s=pe+24+*(uint16_t*)(pe+20);
    for(i=0;i<k;i++,s+=40){ uint32_t raw=*(uint32_t*)(s+16),va=*(uint32_t*)(s+12); if(va+raw<=size+4096) memcpy(mods_image+va,b+*(uint32_t*)(s+20),raw); }
    mods_dry=1; mkdir("mods",0755);
    if(*cmd=='e'){ mkdir("mods/extracted",0755); mkdir("mods/extracted/tables",0755); mkdir("mods/extracted/texts",0755); mkdir("mods/extracted/dialogue",0755); tables_extract("mods/extracted/tables"); dialogue_extract("mods/extracted/dialogue"); texts_extract("mods/extracted/texts",b,n); printf("written to mods/extracted; these files are content of the game: for your own use only\n"); return 0; }
    if(*cmd=='s'){ uint8_t *old=malloc(size); int d=0; memcpy(old,mods_image,size); mods_only="extracted"; tables_start(); for(i=0;i<(int)size;i++) if(old[i]!=mods_image[i]){ if(d++<10) printf("differs at %08X\n",0x400000+i); } printf("%d bytes differ, %d problems\n",d,mods_problems()); return d||mods_problems(); }
    mods_start(mods_image); printf("%d problems\n",mods_problems()); return mods_problems()!=0;
}
