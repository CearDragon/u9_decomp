/* settings.cpp: see settings.h. Every number here is an address of the clang build (= of u9.exe): functions keep theirs there. The original program never gets here: the menu asks for the clang build first. */
#include "settings.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define THIS __attribute__((thiscall))
#define FAST __attribute__((fastcall))
#define STD  __attribute__((stdcall))
typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
template <class T> static inline T &at(u32 a){ return *(T*)a; }
template <class T> static inline T &at(void *p,int o){ return *(T*)((u8*)p+o); }
/* ---------------------------------------------------------------- the list of commands */
struct Node { void **vt; Node *next,*prev; };
struct Key : Node { char *str; u16 id; };                                    /* 4D3740 */
struct Cmd : Node { char *name; void *fn; struct { void **vt; int a,b,c; } keys; int group,m28; };        /* 4D3A00 */
#define LIST at<u8*>(0x84F80C)
static Node *first(void *l){ return at<Node*>(l,4); }                         /* not by CursorList::First: the game's own place in the list stays */
static Node *next(Node *n){ return n->next; }
static void drop(void *l,Node *n){ ((void(THIS*)(void*,Node*))0x5E4190)(l,n); ((void*(THIS*)(Node*,int))n->vt[0])(n,1); }
static Cmd *find(const char *name){ for(Node *n=LIST?first(LIST):0;n;n=next(n)) if(!strcmp(((Cmd*)n)->name,name)) return (Cmd*)n; return 0; }
static int fixed(u16 k){ int v=k&0xff; return !k||v==0x1b||v==0x2c||(v>=0x70&&v<=0x7b); }        /* set by the program: Escape, PrintScrn, F1 to F12, and "undefined" */
static void add_spice(void);
int set_cmds(set_cmd *o,int max)
{
    int n=0; if(!LIST) return 0; add_spice();
    for(Node *c=first(LIST);c&&n<max;c=next(c),n++){ Cmd *q=(Cmd*)c; o[n].name=q->name; o[n].group=q->group; o[n].works=q->fn!=0; o[n].keys=0; for(Node *k=first(&q->keys);k;k=next(k)) if(!fixed(((Key*)k)->id)&&o[n].keys<8) o[n].key[o[n].keys++]=((Key*)k)->id; }
    return n;
}
struct Name { char s[20]; u8 key,ext; };                                     /* 788E00 */
const char *set_keyname(u16 k,char *o)
{
    Name *t=&at<Name>(0x788E00); int n=at<int>(0x7897A0),i; char *q; *o=0;
    for(i=0;i<n&&(t[i].key!=(k&0xff)||t[i].ext!=(k>>11&1));i++); if(i==n) return 0;
    sprintf(o,"%s%s%s%s",k&0x400?"Ctrl+":"",k&0x200?"Alt+":"",k&0x100?"Shift+":"",t[i].s); q=o+strlen(o)-strlen(t[i].s); if(!q[1]&&*q>='a'&&*q<='z') *q-=32; return o;
}
u16 set_keycode(int v,int ext,int s,int c,int a){ return (u16)((v&0xff)|(s?0x100:0)|(c?0x400:0)|(a?0x200:0)|(ext?0x800:0)); }
const char *set_keybad(u16 k)
{
    char b[64]; int v=k&0xff; if(fixed(k)) return "Escape, F1 to F12 and Print Screen are reserved by the game."; if(v>=0x10&&v<=0x12) return "Shift, Ctrl and Alt need another key.";
    if(k==0xba) return "This key only works together with Ctrl, Alt or Shift."; return set_keyname(k,b)?0:"The game does not support this key.";
}
static Cmd *owner(u16 k){ if(LIST) for(Node *c=first(LIST);c;c=next(c)) for(Node *e=first(&((Cmd*)c)->keys);e;e=next(e)) if(((Key*)e)->id==k) return (Cmd*)c; return 0; }
int set_keyowner(u16 k,char *name){ Cmd *c=owner(k); if(!c) return 0; snprintf(name,64,"%s",c->name); return 1; }
static void unbind(Cmd *c,u16 k){ for(Node *e=first(&c->keys),*n;e;e=n){ n=next(e); if(k?((Key*)e)->id==k:!fixed(((Key*)e)->id)) drop(&c->keys,e); } }
/* one line of an .ini file; all others stay byte for byte (WritePrivateProfileString of Wine takes out empty lines) */
static int same(const char *a,const char *e,const char *w){ while(a<e&&(*a==' '||*a=='\t')) a++; while(e>a&&(u8)e[-1]<=' ') e--; for(;a<e&&*w;a++,w++) if((*a|32)!=(*w|32)) return 0; return a==e&&!*w; }
static int overlay_ini(const char *sec,const char *key,const char *val,const char *file)
{
    char p[1200],*b,*l,*e,*q,*put=0,*end=0; long n; int in=0,ok; FILE *f; overlay_path(file,p); if(!(f=fopen(p,"rb"))) return 0; fseek(f,0,SEEK_END); n=ftell(f); rewind(f); b=(char*)calloc(1,n+1); n=(long)fread(b,1,n,f); fclose(f);
    for(l=b;*l&&!end;l=*e?e+1:e){ for(e=l;*e&&*e!='\n';e++); for(q=l;*q==' '||*q=='\t';q++); if(*q=='['){ char *z=(char*)memchr(q,']',e-q); in=z&&same(q+1,z,sec); if(in) put=*e?e+1:e; continue; } if(!in||*q==';') continue; if((q=(char*)memchr(l,'=',e-l))){ put=*e?e+1:e; if(same(l,q,key)) put=l,end=e>l&&e[-1]=='\r'?e-1:e; } }      /* a new line goes behind the last one of the section */
    if(!(f=fopen(p,"wb"))){ free(b); return 0; }
    if(!put) fwrite(b,1,n,f),fprintf(f,"\r\n[%s]\r\n%s=%s\r\n",sec,key,val); else { fwrite(b,1,put-b,f); if(!end&&put>b&&put[-1]!='\n') fputs("\r\n",f); fprintf(f,"%s=%s%s",key,val,end?"":"\r\n"); if(!end) end=put; fwrite(end,1,b+n-end,f); }
    ok=!ferror(f); if(fclose(f)) ok=0; free(b); return ok;
}
/* our own file: the shipped Default.kmp stays as it is. Read by KeyCommandList::LoadKeymap, 4095 bytes a section at most; the section means nothing, so they are only filled up one after the other */
static const char *const FILE_="custom.kmp";  static const set_spicy *spice(const char *n);
static int save(void)
{
    static const u32 sec[]={0x789834,0x789848,0x789860,0x789870,0x789880,0x78989C,0x7898B4,0x7898CC,0x7898E4,0x7898F4,0x789914}; char w[600],p[1200],b[64],l[128]; int s=0,room=0,ok; FILE *f;
    snprintf(w,sizeof w,"%s%s",&at<char>(0x98F434),FILE_); overlay_path(w,p); if(!(f=fopen(p,"wb"))) return 0;
    fprintf(f,"; Keys of Ultima IX, written by the menu (Ctrl+F11). The game reads this file because Current_Keymap in Options.ini names it.\r\n; The keys of the makers are still in Default.kmp.\r\n");
    for(Node *c=first(LIST);c;c=next(c)){ Cmd *q=(Cmd*)c; int any=0; Node *e=first(&q->keys);
        for(;;e=next(e)){ while(e&&(fixed(((Key*)e)->id)||!set_keyname(((Key*)e)->id,b))) e=next(e); if(!e&&any) break; if(!e) strcpy(b,"undefined");      /* without a line a few commands would get their first key back */
            if(!e&&q->fn&&spice(q->name)) break;
            any=1; room-=snprintf(l,sizeof l,"%s=%s\r\n",b,q->name)      /* no blanks: the game takes ; for the key only if = follows at once, else for a remark */; if(room<0&&s<11){ fprintf(f,"\r\n[%s]\r\n",&at<char>(sec[s++])); room=3600-(int)strlen(l); } fputs(l,f); if(!e) break; } }
    ok=!ferror(f); if(fclose(f)) ok=0; if(!ok) return 0;
    strcpy(&at<char>(0x98F580),FILE_); snprintf(&at<char>(LIST,0x14),0x100,"%s",FILE_); return overlay_ini("Interface","Current_Keymap",FILE_,&at<char>(0x98F330));
}
int set_key(const char *cmd,u16 old,u16 k)
{
    Cmd *c=find(cmd),*o; if(!c||(k&&set_keybad(k))||(old&&fixed(old))) return 0;
    if(k) while((o=owner(k))) unbind(o,k);
    if(old) unbind(c,old); if(k) ((void(THIS*)(void*,int))0x4D3740)(&c->keys,k); return save();
}
int set_keys_original(void)
{
    static const char D[]="default.kmp"; if(!LIST) return 0; for(Node *c=first(LIST);c;c=next(c)) unbind((Cmd*)c,0);
    strcpy(&at<char>(0x98F580),D); strcpy(&at<char>(LIST,0x14),D); ((void(THIS*)(void*))0x4D25E0)(LIST); return overlay_ini("Interface","Current_Keymap",D,&at<char>(0x98F330));
}
/* ---------------------------------------------------------------- "Spicy commands": functions of the makers that are complete in the program, but have no name in the list. They get one here; from then on they are commands like all others */
#define BAG "REMOVES everything you carry. You can no longer play the story as intended."
#define SPELL(n,t) {"cast_" n,t,"",0,0x5F34F0,1}
#define AIMED(n,t) {"cast_" n,t,"You choose a target",0,0,1}      /* the function of the makers gives no target, and these only fizzle then: chosen like a spell in the book instead */
const set_spicy set_spice[]={
    {"heal_avatar","Full health","",0,0x4F58B0,0},
    {"give_test_equipment","Tester's equipment","Armor, sword, shield, bow, 99 arrows, potions, scrolls, 9499 gold, all spells, skills at 3",BAG,0x49C830,0},
    {"terminate_all_spells","End all spells","",0,0x49C860,0},
    {"step_avatar","Step in a square","One step per use, turning each time",0,0x49B8F0,0},
    {"cycle_weather","Next weather","",0,0x5BE7B0,0},
    {"flicker_torches","Flicker nearby torches","",0,0x49C950,0},
    {"test_shake","Shake the camera","For five seconds",0,0x434330,0},
    {"stop_sounds","Stop all sounds","",0,0x49C730,0},
    {"toggle_avatar_light","Light around the Avatar","",0,0x49B650,0},
    {"stretch_avatar","Blue Avatar","",0,0x49BA70,0},      /* the name in the source is wrong: the three numbers are a color */
    {"michael_test3","Effect: blue flash","",0,0x4E5000,0},{"michael_test4","Effect: blue light","",0,0x4E5000,0},{"michael_test5","Effect: green hands","",0,0x4E5000,0},{"michael_test6","Effect: dark cloud","",0,0x4E5000,0},{"michael_test8","End effects on the Avatar","",0,0x4E5000,0},
    {"sun_red_up","Sunlight: more red","Changes in small steps. Easiest with a key held down",0,0x49C520,0},{"sun_red_down","Sunlight: less red","",0,0x49C520,0},{"sun_green_up","Sunlight: more green","",0,0x49C520,0},{"sun_green_down","Sunlight: less green","",0,0x49C520,0},{"sun_blue_up","Sunlight: more blue","",0,0x49C520,0},{"sun_blue_down","Sunlight: less blue","",0,0x49C520,0},
    {"toggle_bounding_spheres","Show object spheres","",0,0x49CA50,2},{"toggle_npc_cylinders","Show character cylinders","",0,0x49CA80,2},
    AIMED("stone","Stone"),AIMED("gust","Gust"),AIMED("ignite","Ignite"),AIMED("douse","Douse"),SPELL("create_reagents","Create Reagents"),AIMED("telekenesis","Telekinesis"),SPELL("light","Light"),SPELL("light_heal","Light Heal"),AIMED("crystal_barrier","Crystal Barrier"),AIMED("lightning_bolt","Lightning Bolt"),SPELL("infernal_armor","Infernal Armor"),SPELL("cure","Cure"),AIMED("meteorite","Meteorite"),SPELL("wizard_eye","Wizard Eye"),AIMED("fireball","Fireball"),SPELL("fog","Fog"),AIMED("charm","Charm"),SPELL("ethereal_sight","Ethereal Sight"),SPELL("day","Day"),AIMED("freeze","Freeze"),AIMED("summon_undead","Summon Undead"),SPELL("levitate","Levitate"),AIMED("flame_thrower","Flame Thrower"),SPELL("full_heal","Full Heal"),AIMED("death","Death"),SPELL("invisibility","Invisibility"),SPELL("ring_of_fire","Ring of Fire"),SPELL("mana_breath","Mana Breath"),SPELL("time_stop","Time Stop"),AIMED("teleport","Teleport"),AIMED("summon_deamon","Summon Daemon"),SPELL("frost_storm","Frost Storm"),SPELL("earthquake","Earthquake"),AIMED("lightning_storm","Lightning Storm"),SPELL("inferno","Inferno"),SPELL("acid_rain","Acid Rain"),SPELL("mana_recover","Mana Recover (ritual)"),{"cast_armageddon","Armageddon","","This spell kills everybody and ends the game.",0x5F34F0,1},
};
const int set_spicen=sizeof set_spice/sizeof *set_spice;
static const set_spicy *spice(const char *n){ for(int i=0;i<set_spicen;i++) if(!strcmp(set_spice[i].name,n)) return set_spice+i; return 0; }
struct Event { int a0,a4,a8,key,a10,flags,a18,a1c; };
/* the first 36 spells of the list have the numbers 1 to 36 of the game */
static void FAST aimed(char *name,int,Event e)
{
    int i,n=0; if(!(e.flags&0x20)||e.flags&0x10000) return; for(i=0;i<set_spicen;i++) if(set_spice[i].page==1){ n++; if(!strcmp(set_spice[i].name,name)) break; } if(i==set_spicen) return;
    void *ai=((void*(THIS*)(void*,int))0x4F7260)(at<void*>(0x98F324),0); if(ai) ((void(THIS*)(void*,int,int))0x417720)(ai,n,0);      /* AI_Avatar::SelectSpell */
}
/* once, after the game has read its keys. A name from custom.kmp that it did not know is in the list already, with its key and without a function: AddCommand only adds the function */
static void add_spice(void)
{
    static void *done; if(!overlay_clang()||!LIST||done==LIST) return; done=LIST;
    for(int i=0;i<set_spicen;i++) ((void(THIS*)(void*,const char*,void*,int,const char*))0x4D28A0)(LIST,set_spice[i].name,set_spice[i].fn?(void*)set_spice[i].fn:(void*)aimed,98,"undefined");
}
/* ---------------------------------------------------------------- cheats */
static struct { char name[40]; int times; } todo[24]; static int todon,tries;
int set_world(void)
{
    u8 *av=at<u8*>(0x850228),*npc=at<u8*>(0x98F31C),*root,*view; if(!LIST||!av||!npc||!at<u8*>(av,0xd0)||!(view=at<u8*>(av,0xc0))||at<u32>(npc,0x48)&0x10000000||at<int>(view,0x1c)) return 0;      /* the conditions of WorldGump::OnKey, 49A6A0 */
    if(!at<u8*>(0x13259C4)||!(root=((u8*(THIS*)(void*))0x5C3FA0)(at<u8*>(0x13259C4)))||at<u8*>(0x131F668)&&at<int>(at<u8*>(0x131F668),0x20)) return 0;      /* 0x20: at the helm */
    return !((char(THIS*)(void*,void*))0x499CF0)(root,root)&&!at<int>(0x83D268);
}
void set_do(const char *n){ int i; for(i=0;i<todon&&strcmp(todo[i].name,n);i++); if(i==24) return; if(i==todon){ snprintf(todo[i].name,40,"%s",n); todo[i].times=0; todon++; } todo[i].times++; tries=0; }
int set_waiting(const char *n){ for(int i=0;i<todon;i++) if(!strcmp(todo[i].name,n)) return todo[i].times; return 0; }
void set_forget(void){ todon=0; }
void set_step(void)
{
    add_spice(); if(!todon) return; if(!set_world()){ if(++tries>300) todon=0; return; }
    for(int i=0,n=todon;i<n;i++){ Cmd *c=find(todo[i].name); Event e={0,0,0,0,0,0x20,0,0}; if(i==0) todon=0; if(c&&c->fn) for(int k=todo[i].times;k-->0;) ((void(FAST*)(char*,int,Event))c->fn)(c->name,0,e); }
}
int set_state(const char *n)
{
    u8 *av=at<u8*>(0x850228),*npc=at<u8*>(0x98F31C),*d;
    if(!strcmp(n,"toggle_avatar_invulnerable")) return npc?at<u32>(npc,0x48)&1:-1;
    if(!strcmp(n,"toggle_avatar_fast")) return at<float>(0x7944EC)!=1;
    if(!strcmp(n,"toggle_avatar_fly")) return av&&(d=at<u8*>(av,0xd0))&&(d=at<u8*>(d,0xe8))?at<u32>(d,0xd8)>>9&1:-1;
    static const struct { const char *n; u32 a; } sw[]={{"toggle_avatar_light",0x84F8EC},{"toggle_bounding_spheres",0xAE90D4},{"toggle_npc_cylinders",0xAE90D8}};
    for(int i=0;i<3;i++) if(!strcmp(n,sw[i].n)) return at<u8>(sw[i].a)!=0;
    return -1;
}
/* ---------------------------------------------------------------- settings. "At once" only where the game reads the number again each time, or where apply() hands it on as the game's own page of options does */
#define P "Performance"
#define G "Game"
#define L "Lighting"
#define C "Conversation"
#define S "Sound"
const set_opt set_opts[]={
    {P,"FarClippingPlaneDistance","Graphics","View distance","Outdoors. The game's own options stop at 8000",1,2000,12000,0},
    {P,"MiddleClippingPlaneDistance","Graphics","Object distance","People, plants and objects outdoors. The game's own options stop at 4000",1,1000,8000,0},
    {P,"DungeonClippingPlaneDistance","Graphics","Underground view distance","",1,1000,6000,0},
    {"Video","GammaRed","Graphics","Brightness","1 is normal",2,50,250,0},
    {P,"HiResSky","Graphics","Detailed sky","",0,0,1,2},
    {P,"PoofFlames","Graphics","Animated flames","Particle effects for fires and torches",0,0,1,2},
    {P,"DisplayMetrics","Graphics","Show frame rate","Also shows the polygon count",0,0,1,2},
    {L,"LightQuality","Light","Light quality","0 is lowest, 3 is best",1,0,3,0},
    {L,"SkipFrames","Light","Frames between light updates","0 is smoothest",1,0,10,0},
    {L,"Flicker","Light","Flickering lights","",0,0,1,0},
    {L,"WaterShading","Light","Darker deep water","",0,0,1,0},
    {L,"TreeShadows","Light","Tree shadows","Affects trees that come into view from now on",0,0,1,0},
    {S,"MasterVolume","Sound","Master volume","You hear the change when you close the menu",1,0,100,0},
    {S,"MusicVolume","Sound","Music volume","",1,0,100,0},
    {S,"SpeechVolume","Sound","Voice volume","",1,0,100,0},
    {S,"AvatarOffset","Sound","Lower the Avatar's own sounds","In percent",1,0,100,0},
    {C,"EnableAudio","Conversation","Voices","",0,0,1,0},
    {C,"EnableText","Conversation","Subtitles","",0,0,1,0},
    {C,"EnableConvoReplies","Conversation","Avatar speaks chosen replies","",0,0,1,0},
    {G,"DefaultToWalking","Gameplay","Walk by default","The walk/run key still switches",0,0,1,0},
    {G,"SpeedFactor","Gameplay","Speed of the Fast movement cheat","Applies the next time you turn the cheat on",1,1,10,0},
    {G,"AttackHoldDuration","Gameplay","Longest attack hold","In milliseconds",1,500,10000,0},
    {G,"KeyboardMouseDistance","Gameplay","Pointer step when moved by keys","",1,1,100,0},
    {G,"TooltipDelayTime","Gameplay","Delay before object names appear","In milliseconds",1,0,3000,0},
    {"Demo","testingMoongates","Gameplay","Moongates accept every mantra","Includes places that are not open yet, which can break the story",0,0,1,0},
    {"System","drawCollisionCylinders","Gameplay","Show collision cylinders","Debug view",0,0,1,2},
};
#undef P
#undef G
#undef L
#undef C
#undef S
const int set_optn=sizeof set_opts/sizeof *set_opts;
struct Item { void **vt; int type; char sec[32],key[32]; int val; };        /* 4FF450 */
static Item *item(const char *s,const char *k){ for(u32 a=0x78B538;a<0x78D1E8;a+=0x48) if(!strcmp(&at<char>(a),s)&&!strcmp(&at<char>(a+32),k)) return at<Item*>(a+64); return 0; }
int set_get(int i){ Item *t=item(set_opts[i].sec,set_opts[i].key); if(!t) return 0; return set_opts[i].kind==2?(int)(atof((char*)&t->val)*100+.5):t->val; }
static void apply(const char *k,int v)
{
    u8 *av=at<u8*>(0x850228),*cam=av?at<u8*>(av,0xbc):0,*map=av?at<u8*>(av,0xcc):0,*snd=at<u8*>(0xAD1324),*pc=at<u8*>(0x131F668),*lights=(u8*)0x8515F0; int m=map?at<u32>(map,0xb8):0,under=(m&1)&&!(m&2)&&at<int>(0x850220);     /* underground: as GameWindow::ChangeMap, 49ED20 */
    #define FAR_(x) ((void(THIS*)(void*,float))0x55F450)(cam,(float)(x))
    #define MID_(x) ((void(THIS*)(void*,float))0x55F4B0)(cam,(float)(x))
    if(!strncmp(k,"Far",3)){ if(cam&&map&&!under) FAR_(v); } else if(!strncmp(k,"Middle",6)){ if(cam&&map&&!under) MID_(v); } else if(!strncmp(k,"Dungeon",7)){ if(cam&&map&&under) FAR_(v),MID_(v); }
    else if(!strcmp(k,"MasterVolume")){ if(snd) ((int(THIS*)(void*,int,int))0x53A430)(snd,v,0); } else if(!strcmp(k,"MusicVolume")){ if(snd) ((int(THIS*)(void*,int,int))0x53A4C0)(snd,v,0); } else if(!strcmp(k,"SpeechVolume")){ if(snd) ((int(THIS*)(void*,int,int))0x53A5A0)(snd,v,0); }
    else if(!strcmp(k,"DefaultToWalking")){ if(pc) at<int>(pc,0xc)=at<int>(pc,0x10)=v; }
    else if(!strcmp(k,"GammaRed")){ void (STD*f)(float)=at<void(STD*)(float)>(0xAFC334); if(f) f(v/100.f); }
    else if(!strcmp(k,"LightQuality")||!strcmp(k,"SkipFrames")||!strcmp(k,"Flicker")||!strcmp(k,"WaterShading")){
        if(!strcmp(k,"LightQuality")) at<int>(lights,0x2c)=v; else if(*k=='S') at<int>(lights,0x38)=v+1; else if(*k=='F') at<int>(lights,0x48)=v; else at<int>(lights,0x50)=v;
        if(map&&*k!='S') ((void(THIS*)(void*,int,int))0x4D7D50)(lights,1,0); }
}
int set_put(int i,int v)
{
    const set_opt *o=&set_opts[i]; Item *t=item(o->sec,o->key); char b[32]; const char *ini=&at<char>(0x98F330); if(!t) return 0; if(v<o->min) v=o->min; if(v>o->max) v=o->max;
    if(o->kind==2){ static const char *const c[]={"GammaRed","GammaGreen","GammaBlue"}; int ok=1; sprintf(b,"%d.%02d",v/100,v%100); for(int j=0;j<3;j++) if((t=item(o->sec,c[j]))) strcpy((char*)&t->val,b),ok&=overlay_ini(o->sec,c[j],b,ini); apply(o->key,v); return ok; }
    if(o->when<2) t->val=v,apply(o->key,v); else t->val=v; sprintf(b,"%d",v); return overlay_ini(o->sec,o->key,b,ini);
}
/* ---------------------------------------------------------------- resolution */
static const char *inifile(void){ const char *f=&at<char>(0x98F330); return *f?f:"Options.ini"; }
static int ini_int(const char *sec,const char *key,int none)
{
    char p[1200],l[400]; int in=0,v=none; FILE *f; overlay_path(inifile(),p); if(!(f=fopen(p,"rb"))) return none;
    while(fgets(l,sizeof l,f)){ char *q=l,*e=l+strlen(l),*z; while(*q==' '||*q=='\t') q++; if(*q=='['){ z=strchr(q,']'); in=z&&same(q+1,z,sec); } else if(in&&*q!=';'&&(z=strchr(q,'='))&&same(q,z,key)){ v=atoi(z+1); break; } }
    fclose(f); return v;
}
int set_scale_saved(void){ return ini_int("Video","PictureScale",1); }
int set_scale_save(int n){ char b[16]; sprintf(b,"%d",n); return overlay_ini("Video","PictureScale",b,inifile()); }
void set_screen_get(int *w,int *h){ *w=ini_int("Game","GameScreenWidth",640); *h=ini_int("Game","GameScreenHeight",480); }
int set_screen_put(int w,int h)
{
    static const short ok[][2]={{640,480},{800,600},{960,720},{1024,768},{1280,1024},{1600,1200}}; char b[16]; unsigned i; for(i=0;i<sizeof ok/sizeof *ok&&(ok[i][0]!=w||ok[i][1]!=h);i++); if(i==sizeof ok/sizeof *ok) return 0;
    sprintf(b,"%d",w); if(!overlay_ini("Game","GameScreenWidth",b,inifile())) return 0; sprintf(b,"%d",h); return overlay_ini("Game","GameScreenHeight",b,inifile());
}
