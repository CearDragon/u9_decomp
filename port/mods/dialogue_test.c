/* dialogue_test.c: does the text file of a conversation do the same as the machine code of the game? 32-bit Linux program.
   dialogue_test u9.exe folder [seeds] [Name ..]     folder: port/out/dialogue (files/ and runs.txt, written by conv2text.py)
   The player's u9.exe is mapped at its address. Everything in it is replaced by `int 3`, except the Run functions; every function that a Run calls becomes a recorder, which notes its name,
   `this` and the arguments and returns a number made from the seed. Then the original and the interpreter run from the same object, and the notes and all changed memory must be equal. */
#define _GNU_SOURCE
static void seen(void *x);
#define SEEN(x) seen(x)
#include "dialogue.c"
#include <dirent.h>
#include <fcntl.h>
#include <signal.h>
#include <sys/mman.h>
#include <sys/syscall.h>
#include <asm/ldt.h>
#include <ucontext.h>
#include <unistd.h>
/* ---- stand-in for mods.c */
static int quiet,messages; static char last_message[400];
#ifndef REAL_MODS                                                              /* stand-in for mods.c */
void mods_log(const char *f,...){ va_list v; va_start(v,f); vsnprintf(last_message,sizeof last_message,f,v); va_end(v); messages++; if(!quiet) fprintf(stderr,"%s\n",last_message); }
int mods_each(const char *k,void (*f)(const char*,const char*)){ (void)k; (void)f; return 0; }
char *mods_read(const char *p){ FILE *f=fopen(p,"rb"); char *b,*q,*w; long n; if(!f) return 0; fseek(f,0,SEEK_END); n=ftell(f); rewind(f); b=malloc(n+1); if(!b) abort(); n=fread(b,1,n,f); b[n]=0; fclose(f); for(q=w=b;*q;q++) if(*q!='\r') *w++=*q; *w=0; return b; }
uint8_t *mods_image=(uint8_t*)0x400000;
void mods_write(void *a,const void *b,int n){ memcpy(a,b,n); }
void *mods_hook(u32 a,void *to,int n){ (void)a; (void)to; (void)n; return 0; }
#endif
/* ---- the program */
static u8 *image; static u32 image_size;
static void load(const char *name)
{
    int fd=open(name,O_RDONLY),i,ns; u8 *f,*pe,*s; u32 size; struct user_desc d; u32 *t=calloc(1,4096);
    if(fd<0){ perror(name); exit(2); } size=lseek(fd,0,SEEK_END); f=mmap(0,size,PROT_READ,MAP_PRIVATE,fd,0); pe=f+U32(f+60); ns=*(u16*)(pe+6); image_size=(U32(pe+24+56)+4095)&~4095u;
    image=mmap((void*)0x400000,image_size,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS|MAP_FIXED_NOREPLACE,-1,0); if(image!=(u8*)0x400000){ perror("0x400000"); exit(2); }
    for(i=0,s=pe+24+*(u16*)(pe+20);i<ns;i++,s+=40){ u32 raw=U32(s+16),v=(U32(s+8)+4095)&~4095u; memcpy(image+U32(s+12),f+U32(s+20),!v||raw<v?raw:v); }
    /* the list of exception handlers behind FS */
    t[0]=~0u; t[6]=(u32)t; memset(&d,0,sizeof d); d.entry_number=-1; d.base_addr=(u32)t; d.limit=0xfffff; d.seg_32bit=1; d.limit_in_pages=1; d.useable=1; if(syscall(SYS_set_thread_area,&d)){ perror("set_thread_area"); exit(2); } __asm__ volatile("movw %w0,%%fs"::"r"(d.entry_number*8+3));
}
/* ---- the recorders. kinds of arguments: n number, c char, w 16 bits, s text (compared by its letters), h handle by value. how: t thiscall, s thiscall on a handle, f fastcall, c cdecl
   returns: 0 anything, b 0 or 1, B char 0 or 1 with rubbish above, t text line, o object, r random number below the first argument, q quantity, 3 0..3, h handle, 5 hour, R interface or 0, W nearly always 0, m memory or 0, v value of a flag */
typedef struct { u32 at; const char *name,*how; char ret; } Rec;
static const Rec recs[]={
    {0x618990,"WaitForParticipants","t",'W'},{0x618380,"FinishStep","t",'W'},{0x618430,"StartStep","t",0},{0x618D90,"QueueLine","tnnnncc",0},{0x618FD0,"QueueRemark","tnnncc",0},
    {0x4C3780,"Slot.AssignFromNpc","sn",0},{0x618750,"ShowReplies","tn",0},{0x61E160,"AddJournalEntryOnce","tnnn",0},{0x61DDE0,"GetUiText","ts",'t'},{0x61DE40,"GetNpcText","tnsnn",'t'},{0x61E1B0,"AddJournalEntry","tnn",0},
    {0x619000,"AskTextInput","tnnnnn",0},{0x6190A0,"AskMoongateInput","tnnnnn",0},{0x6161F0,"AddReply","tn",0},{0x616280,"SetReplyText","tn",0},{0x4C4E30,"Slot.AssertValid","s",0},{0x4C3910,"Slot.Acquire","sn",'h'},{0x4C3B90,"Slot.Release","sn",0},{0x401DE0,"Slot.Release","D",0},{0x410080,"","Z",0},{0x4F0F00,"","An",0},{0x4C60A0,"Slot.AddReference","sn",0},{0x408870,"Slot.AddReference","Cn",0},{0x4C56F0,"Slot.SetProperty","snn",0},
    {0x4BEE10,"SetLinkNumber","tn",0},{0x4F37C0,"CreateItem","tn",0},{0x4F1D90,"GetObject","t",'o'},{0x4BEAE0,"AddFlags","tn",0},{0x6159D0,"Flags.Get","tn",'v'},{0x6159F0,"Flags.Set","tnc",0},{0x54F850,"Trigger_RunScript","tnnn",0},{0x5C3FA0,"GetRoot","t",'R'},
    {0x5AE8D0,"IsElementEnabled","tn",'B'},{0x5AE720,"SetState","tn",0},{0x5AE940,"ShowEquipment","tc",0},{0x5478E0,"ReleaseControl","t",0},{0x547970,"CameraMove.Finish","t",0},{0x546F40,"CameraMove.dtor","t",0},{0x7108E0,"delete","cn",0},{0x7108F0,"new","cn",'m'},
    {0x619120,"StartSpiritReturn","twn",0},{0x4F3BA0,"ClearInConversation","t",0},{0x6894A0,"AskVirtueQuestion","tnn",0},{0x61B3F0,"ReleaseCameraMarker","t",0},{0x61BED0,"ShowGypsyCards","tnn",0},{0x4F3EF0,"SetStrength","tn",0},{0x4F3F40,"SetDexterity","tn",0},{0x4F3F60,"SetIntelligence","tn",0},{0x65D4B0,"ManaRecoverRitual","tn",0},{0x615D50,"SetText","ts",0},
    /* the calls of the table in dialogue.c */
    {0x61A7F0,"IsFlagSet","tn",'b'},{0x61A560,"NpcHasItem","tnnn",'b'},{0x61A850,"GetItemQuantity","tnn",'q'},{0x61A4C0,"IsNpcInRegion","tnn",'b'},{0x61A3C0,"IsSpeakerInRegion","tn",'b'},{0x61ADA0,"GetRainLevel","t",'3'},{0x61AF90,"GetGameHour","t",'5'},{0x5DDDC0,"Random_Below","fn",'r'},{0x42EA10,"Shop_CanSellAnything","fn",'b'},
    {0x61AE00,"GetDexterity","tn",'3'},{0x61E080,"GetOneHandedLevel","t",'3'},{0x61E090,"GetTwoHandedLevel","t",'3'},{0x61E0A0,"GetStaffLevel","t",'3'},{0x61E0B0,"GetRangedLevel","t",'3'},{0x61E1E0,"HasJournal","t",'b'},{0x61E200,"IsAvatarWounded","t",'b'},{0x5498E0,"Avatar_IsOnMovingObject","c",'b'},
    {0x61A830,"SetFlag","tn",0},{0x61A810,"ClearFlag","tn",0},{0x61AFE0,"RunTriggerOfNpc","tnn",0},{0x6163B0,"AddGesture","tnnn",0},{0x61A5A0,"GiveItemToNpc","tnnnc",0},{0x61A750,"TakeItemFromNpc","tnnn",0},{0x61A920,"GiveItemQuantity","tnnn",0},{0x61AD10,"TakeItemQuantity","tnnn",0},{0x61AE40,"SetFight","tnn",0},{0x61AEE0,"SetSpeakerFight","tn",0},{0x5494F0,"StartPendingFight","t",0},
    {0x42EC40,"BookGump_OpenBuyMenu","fn",0},{0x42EBC0,"BookGump_OpenSellMenu","fn",0},{0x61B070,"ChangeMaxMana","tnn",0},{0x61B050,"HealNpc","tnn",0},{0x4F3740,"LearnSpell","tn",0},{0x4F3FC0,"IncreaseMaxHealth","tn",0},{0x4F3FE0,"IncreaseMaxMana","tn",0},{0x4F40A0,"IncreaseStrength","tn",0},{0x4F40F0,"IncreaseDexterity","tn",0},{0x4F4120,"IncreaseIntelligence","tn",0},
    {0x61E0C0,"RaiseFistLevel","t",0},{0x61E0E0,"RaiseOneHandedLevel","t",0},{0x61E100,"RaiseTwoHandedLevel","t",0},{0x61E120,"RaiseStaffLevel","t",0},{0x61E140,"RaiseRangedLevel","t",0},{0x618C10,"BeginWithoutLine","t",0},{0x630F10,"ShrineCleansing_ReleaseCamera","c",0},{0x548900,"Trigger_SpecialFunction","fnn",0},{0x5ADD30,"EnableMap","fc",0},{0x689F30,"ShuffleVirtues","t",0},{0x61D1D0,"SetZoom","tnn",0},
    {0}
};
/* ---- the world: what the functions may read. Everything here is copied back before each run */
typedef struct { u8 talk[0x400],shot[0x40]; u32 handles[64*3]; u8 object[16][0x40]; u32 game[0x40],holder[8],flight[8],root[0x40]; u8 line[8][0x20]; } World;
static World *w,*start_; static u8 *people; enum { PEOPLE_SIZE=512*316, VARIANTS=32 };
static int may_be_0;                                                          /* only Hawkwind asks whether the interface is there; elsewhere it must be */
static u32 seed_,counter; /* the yes-or-no answers: first a list that is worked through (every answer is turned round once, so that all ways through a step are gone, up to a limit), then by chance */
typedef struct { u8 n,bit[63]; } Way;
enum { WAYS=3000 }; static Way ways[WAYS],taken; static int nways,way,asked,flag_chance;
static int yes(u32 v){ int k=asked++,a; if(way<0) return (int)(v%100)<flag_chance; a=k<ways[way].n?ways[way].bit[k]:0; if(k<63){ taken.bit[k]=a; taken.n=k+1; } return a; }
static void more_ways(void){ int k; for(k=ways[way].n;k<taken.n&&nways<WAYS;k++){ ways[nways]=taken; ways[nways].n=k+1; ways[nways++].bit[k]^=1; } }
static u32 mix(u32 x){ x^=x>>16; x*=0x7feb352d; x^=x>>15; x*=0x846ca68b; x^=x>>16; return x; }
static u32 rnd(void){ return mix(seed_*0x9E3779B1u+ ++counter*0x85EBCA77u); }
/* ---- notes */
enum { MAXNOTE=4096 }; static u32 note[2][MAXNOTE]; static int notes[2],turn; static u32 where_[2][1024]; static int calls_[2]; static char trouble[2][120];
static void put(u32 v){ if(notes[turn]<MAXNOTE) note[turn][notes[turn]++]=v; }
static u32 letters(const char *s){ u32 h=2166136261u; if(!s) return 0; while(*s) h=(h^(u8)*s++)*16777619u; return h; }
static int rec_of(u32 at){ int i; for(i=0;recs[i].at!=at;i++) ; return i; }
static u32 record(int i,u32 *reg)                                             /* reg: edi esi ebp esp ebx edx ecx eax, return address, arguments */
{
    const Rec *r=recs+i; const char *p=r->how; u32 *a=reg+9,first=0,v; int n=0;
    if(*p=='Z'){ U32(reg[6])=0; return reg[6]; }                                                                                                 /* a new empty handle: no call that counts */
    if(*p=='A'){ int k=rec_of(0x4C3B90); u32 o=U32(reg[6]); if(calls_[turn]<1022) where_[turn][calls_[turn]++]=notes[turn]; put(0xCA110000+k); put(0x51070000+o); put(o); rnd();                       /* Set: Release(old), Acquire(new) */
        if(calls_[turn]<1022) where_[turn][calls_[turn]++]=notes[turn]; put(0xCA110000+rec_of(0x4C3910)); put(0x51070000+o); put(*a); U32(reg[6])=1+rnd()%63; return reg[6]; }
    if(calls_[turn]<1024) where_[turn][calls_[turn]++]=notes[turn]; put(0xCA110000+(r->how[0]=='D'||r->how[0]=='C'?i-1:i));
    if(*p=='D'){ v=U32(reg[6]); put(0x51070000+v); put(v); U32(reg[6])=0; return rnd(); }                                                       /* destructor of a handle on the stack: Release(its number), then 0 */
    if(*p=='C'){ v=U32(*a); U32(reg[6])=v; put(0x51070000+v); put(v); return rnd(); }                                                           /* copy of a handle: AddReference(its number) */
    if(*p=='t') put(reg[6]); else if(*p=='s') put(reg[6]>=(u32)w&&reg[6]<(u32)(w+1)?reg[6]:0x51070000+U32(reg[6]));
    for(p++;*p;p++,n++){ v=r->how[0]=='f'?(n?reg[5]:reg[6]):*a++; if(!n) first=v; put(*p=='c'?v&255:*p=='w'?v&65535:*p=='s'?letters((char*)v):v); }
    v=rnd();
    switch(r->ret){
    case 'b': return yes(v);
    case 'B': return (v&0xffffff00)|yes(v);
    case 'W': return v%40==0;
    case 't': return (u32)w->line[v%8];
    case 'o': return (u32)w->object[v%16];
    case 'r': return first?v%first:0;
    case 'q': return v&1?0:v&2?1+(v>>8)%3:v&4?(v>>8)%300:(v>>8)%12000;
    case '3': return v&3;
    case '5': return v&0x100?v%24:(v>>9)%2400;                                 /* the real one gives 0 to 23, but some conversations compare it with 1700 */
    case 'h': return 1+v%63;
    case 'R': return !may_be_0||(int)(v%100)<80?(u32)w->root:0;
    case 'm': return v%8?(u32)w->root:0;
    case 'v': return (v&0xffffff00)|(v>>8)%9;
    }
    return v;
}
static void replace(void)
{
    u8 *g=mmap(0,8192,PROT_READ|PROT_WRITE|PROT_EXEC,MAP_PRIVATE|MAP_ANONYMOUS,-1,0),*c=g; int i;
    for(i=0;recs[i].at;i++){
        const char *h=recs[i].how; int n=(int)strlen(h)-1; u8 *at=(u8*)recs[i].at; if(h[0]=='f') n=n>2?n-2:0; if(h[0]=='c') n=0;
        *at=0xe9; U32(at+1)=(u32)c-(u32)at-5;
        *c++=0x60; *c++=0x54; *c++=0x68; U32(c)=i; c+=4; *c++=0xe8; U32(c)=(u32)record-(u32)c-4; c+=4; *c++=0x83; *c++=0xc4; *c++=8; *c++=0x89; *c++=0x44; *c++=0x24; *c++=28; *c++=0x61;      /* pushad; push esp; push i; call record; add esp,8; mov [esp+28],eax; popad */
        *c++=0xb9; U32(c)=0xBADC0001; c+=4; *c++=0xba; U32(c)=0xBADC0002; c+=4; *c++=0xc2; *(u16*)c=n*4; c+=2;                                                                             /* rubbish in ecx and edx; ret n */
    }
    if(c>g+8192) abort();
}
/* ---- memory outside the world is locked; the first write to a page keeps a copy of it, so that changes are found and taken back */
static struct { u8 *page,*copy; } dirty[64]; static int ndirty; static sigjmp_buf out; static volatile int running;
static void fault(int s,siginfo_t *i,void *c)
{
    greg_t *r=((ucontext_t*)c)->uc_mcontext.gregs; u8 *p=(u8*)((u32)i->si_addr&~4095u);
    if(s==SIGSEGV&&running&&(r[REG_ERR]&2)&&((p>=image&&p<image+image_size)||(p>=people&&p<people+VARIANTS*PEOPLE_SIZE))&&ndirty<64){ if(!dirty[ndirty].copy) dirty[ndirty].copy=mmap(0,4096,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS,-1,0); memcpy(dirty[ndirty].copy,p,4096); dirty[ndirty++].page=p; mprotect(p,4096,PROT_READ|PROT_WRITE); return; }
    if(!running){ static const char m[]="fault outside of a run\n"; if(write(2,m,sizeof m-1)){} _exit(9); }
    snprintf(trouble[turn],sizeof trouble[turn],"signal %d at %08x, address %p",s,(u32)r[REG_EIP],i->si_addr); siglongjmp(out,1);
}
static void settle(void)
{
    int i,j; for(i=0;i<ndirty;i++){ u8 *p=dirty[i].page,*q=dirty[i].copy; for(j=0;j<4096;j+=4) if(U32(p+j)!=U32(q+j)){ put(0x3E3E0000); put((u32)p+j); put(U32(p+j)); } memcpy(p,q,4096); mprotect(p,4096,PROT_READ|(p<(u8*)0x740000?PROT_EXEC:0)); } ndirty=0;
}
static World result[2];
static void go(int which,void TC (*f)(u8*))
{
    u32 before,after; turn=which; notes[turn]=calls_[turn]=0; trouble[turn][0]=0; memcpy(w,start_,sizeof *w); counter=1000; asked=0; held=0; root=0; running=1;
    if(!sigsetjmp(out,1)){ __asm__ volatile("movl %%esp,%0":"=r"(before)); f(w->talk); __asm__ volatile("movl %%esp,%0":"=r"(after)); if(before!=after) snprintf(trouble[turn],sizeof trouble[turn],"stack"); }
    running=0; settle(); memcpy(result+turn,w,sizeof *w);
}
/* the state before a run, out of the seed */
static void prepare(int step,int seed)
{
    static const int chance[]={50,50,15,85,50,95,30,70,5}; int i; u32 *p; World *s=start_; u8 *v;
    seed_=mix(seed*7919+step*31+1); counter=0; flag_chance=chance[seed%9];
    for(p=(u32*)s,i=0;i<(int)(sizeof *s/4);i++) p[i]=seed_*2654435761u+i*0x01000193;       /* rubbish, so that nothing else may be read */
    U32(s->talk)=0; U32(s->talk+STEP)=step; U32(s->talk+SHOT)=(u32)w->shot; U32(s->talk+SPEAKER)=1+rnd()%63;
    U32(s->talk+800)=rnd()%5; U32(s->talk+852)=rnd()%5; U32(s->talk+792)=rnd()%8; U32(s->talk+796)=rnd()%8; for(i=0;i<4;i++){ U32(s->talk+804+4*i)=rnd()%8; U32(s->talk+836+4*i)=rnd()%4; }
    if(U32(s->talk+852)==4) U32(s->talk+852)=0;
    for(i=0;i<64;i++) s->handles[3*i+2]=(u32)w->object[rnd()%16];
    for(i=0;i<16;i++){ *(u16*)(s->object[i]+10)=rnd()%512; U32(s->object[i]+0x14)=rnd()&3?rnd():rnd()|0x30000; }
    s->game[0xc0/4]=(u32)w->holder; s->holder[7]=rnd()&1?(u32)w->flight:0; s->root[0xd8/4]=(u32)w->game;
    v=image; *(char*)0x74D76C=(char)rnd(); U32(0x98F31C)=(u32)people+rnd()%VARIANTS*PEOPLE_SIZE; U32(0x8515D0)=(u32)w->handles; U32(0x850228)=(u32)w->game; U32(0x1333E64)=0x1111A000; U32(0x13259C4)=0x1111B000; U32(0xAE7C6C)=0x1111C000; (void)v;
}
static const char *rec_name(u32 v){ return (v>>16)==0xCA11?recs[v&0xffff].name:"?"; }
static void show(int t)
{
    int i,j; printf("    %s%s%s\n",t?"text file":"original",trouble[t][0]?": ":"",trouble[t]);
    for(i=0;i<calls_[t]&&i<40;i++){ int a=where_[t][i],b=i+1<calls_[t]?(int)where_[t][i+1]:notes[t]; printf("      %s",rec_name(note[t][a])); for(j=a+1;j<b;j++) printf(" %x",note[t][j]); printf("\n"); }
}
static u8 *hit; static int nhit; static void seen(void *x){ Node *n=x; if(n->line<nhit) hit[n->line]=1; }
/* the pages of the globals that prepare() writes stay open: they are written again before each run, and compared by hand */
static u32 globals(void){ return U32(0x98F31C)^U32(0x8515D0)*3^U32(0x850228)*5^U32(0x1333E64)*7^U32(0x13259C4)*11^U32(0xAE7C6C)*13^*(u8*)0x74D76C; }
int main(int argc,char **argv)
{
    char path[600],name[64]; u32 from,to; FILE *f; int seeds=argc>3?atoi(argv[3]):200,i,j,k,all=0,good=0,left=0; long runs=0; static struct { u32 a,b; char name[64]; } list[400]; int n=0; struct sigaction sa; u8 *st=malloc(65536),*keep; stack_t ss={0}; int lines=0,unseen=0,crashed=0,verbose=getenv("UNSEEN")!=0;
#ifdef REAL_MODS                                                               /* together with the real mods.c: dialogue_test_start u9.exe, in a folder that has mods/ */
    if(argc==2){ int c=0; extern uint8_t *mods_image; load(argv[1]); mods_image=(uint8_t*)0x400000; dialogue_start(); for(i=0;i<ntalk;i++){ u8 *p=(u8*)talk[i]->at; if(*p==0xE9&&p+5+*(int*)(p+1)==(u8*)entries[i]) c++; }
        printf("%d conversations read, %d led to the interpreter\n",ntalk,c); return c!=ntalk||!c; }
#endif
    if(argc<3){ printf("dialogue_test u9.exe folder [seeds] [Name ..]\n"); return 2; }
    setvbuf(stdout,0,_IOLBF,0); load(argv[1]); snprintf(path,sizeof path,"%s/runs.txt",argv[2]); f=fopen(path,"r"); if(!f){ perror(path); return 2; }
    while(n<400&&fscanf(f,"%x %x %63s",&from,&to,name)==3){ list[n].a=from; list[n].b=to; strcpy(list[n++].name,name); } fclose(f);
    snprintf(path,sizeof path,"%s/files/names.txt",argv[2]); dialogue_names(path);
    /* everything that is not a Run function or ShowRepliesOf (name -; some have it inside) stops */
    keep=malloc(0x33F000); memcpy(keep,(void*)0x401000,0x33F000); memset((void*)0x401000,0xCC,0x33F000); for(i=0;i<n;i++) memcpy((void*)list[i].a,keep+list[i].a-0x401000,list[i].b-list[i].a);
    /* exception handlers of the functions are only named on the stack, never run */
    replace(); w=mmap(0,sizeof *w+4096,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS,-1,0); start_=calloc(1,sizeof *w); people=mmap(0,VARIANTS*PEOPLE_SIZE,PROT_READ|PROT_WRITE,MAP_PRIVATE|MAP_ANONYMOUS,-1,0);
    seed_=5; for(i=0;i<VARIANTS*512;i++){ u8 *p=people+i/512*PEOPLE_SIZE+i%512*316; for(j=0;j<316;j+=4) U32(p+j)=rnd(); for(j=0x28;j<=0x30;j+=4) U32(p+j)=rnd()%6; *(u16*)(p+0x3a)=rnd()%60; if(i/512%4) U32(p+0x48)&=~0x20u; }
    ss.ss_sp=st; ss.ss_size=65536; sigaltstack(&ss,0); memset(&sa,0,sizeof sa); sa.sa_sigaction=fault; sa.sa_flags=SA_SIGINFO|SA_ONSTACK|SA_NODEFER; sigaction(SIGSEGV,&sa,0); sigaction(SIGTRAP,&sa,0); sigaction(SIGILL,&sa,0); sigaction(SIGFPE,&sa,0); sigaction(SIGBUS,&sa,0);
    mprotect(people,VARIANTS*PEOPLE_SIZE,PROT_READ); mprotect((void*)0x401000,0x33F000,PROT_READ|PROT_EXEC); mprotect((void*)0x740000,image_size-0x340000,PROT_READ);
    { static const u32 g[]={0x74D76C,0x98F31C,0x8515D0,0x850228,0x1333E64,0x13259C4,0xAE7C6C}; for(i=0;i<7;i++) mprotect((void*)(g[i]&~4095u),4096,PROT_READ|PROT_WRITE); }
    for(i=0;i<n;i++){
        int bad=0,steps=0,crashes=0; char first[120]=""; Talk *t; if(list[i].name[0]=='-') continue;
        if(argc>4){ for(j=4;j<argc&&strcmp(argv[j],list[i].name);j++) ; if(j==argc) continue; }
        all++; snprintf(path,sizeof path,"%s/files/%s.txt",argv[2],list[i].name); if(access(path,R_OK)){ left++; printf("%-32s no file\n",list[i].name); continue; }
        k=ntalk; if(!dialogue_load(path)||ntalk!=k+1){ printf("%-32s NOT READ\n",list[i].name); continue; }
        may_be_0=!strcmp(list[i].name,"Hawkwind"); t=talk[k]; nhit=20000; hit=calloc(1,nhit);
        for(j=0;j<=t->nstep+404;j++){                                       /* the steps of the file, then a wrong number, 255, -1 and every number up to 400 that the file does not have */
            int step=j<t->nstep?t->step[j].no:j==t->nstep?9999:j==t->nstep+1?255:j==t->nstep+2?-1:j-t->nstep-3,s,wrong=0,no=0,times=j<=t->nstep+1?seeds:1;
            if(j>t->nstep+1){ for(;no<t->nstep&&t->step[no].no!=step;no++) ; if(no<t->nstep||step==255) continue; }
            nways=1; way=0; memset(ways,0,sizeof *ways);
            for(s=0;s<times||way>=0;s++){
                u32 g; prepare(step,s); g=globals(); go(0,(void TC(*)(u8*))list[i].a); if(globals()!=g) snprintf(trouble[0],100,"a global was changed"); go(1,entries[k]); if(globals()!=g) snprintf(trouble[1],100,"a global was changed"); runs++;
                if(way>=0){ more_ways(); if(++way==nways){ way=-1; s=-1; } }
                if(trouble[0][0]&&!crashes++) snprintf(first,sizeof first,"%s",trouble[0]);
                if(notes[0]!=notes[1]||memcmp(note[0],note[1],notes[0]*4)||memcmp(result,result+1,sizeof(World))||strcmp(trouble[0],trouble[1])){
                    if(!wrong&&bad<2){ int z; printf("%s step %d seed %d: DIFFERENT\n",list[i].name,step,s); show(0); show(1); for(z=0;z<(int)sizeof(World);z+=4) if(U32((u8*)result+z)!=U32((u8*)(result+1)+z)) printf("      memory +%x: %x and %x (before %x)\n",z,U32((u8*)result+z),U32((u8*)(result+1)+z),U32((u8*)start_+z)); }
                    wrong++; }
            }
            steps++; bad+=wrong!=0;
        }
        { char *b=mods_read(path),*q=b; int l=0,u=0; while(*q){ char *e=strchr(q,'\n'),*c=q; if(!e) break; *e=0; l++; while(*c==' ') c++; if(*q==' '&&strncmp(c,"else",4)&&strncmp(c,"option",6)&&strncmp(c,"case",4)&&strncmp(c,"other",5)&&strncmp(c,"more reply",10)&&strncmp(c,"reply",5)){ lines++; if(!hit[l]){ u++; if(verbose) printf("    never used: %s:%d %s\n",list[i].name,l,c); } } q=e+1; } unseen+=u; free(b); }
        free(hit); crashed+=crashes!=0; if(crashes) printf("%-32s the original stopped in %d runs: %s\n",list[i].name,crashes,first);
        if(bad) printf("%-32s %d of %d steps DIFFERENT\n",list[i].name,bad,steps); else good++;
    }
    printf("%d conversations: %d the same, %d different or not read, %d without file; %ld pairs of runs; %d of %d lines never used; %d with stops\n",all,good,all-good-left,left,runs,unseen,lines,crashed);
    return good!=all-left;
}
/* start of a program without gcc-multilib's crt1.o */
__asm__(".globl _start\n_start: xorl %ebp,%ebp; popl %esi; movl %esp,%ecx; andl $-16,%esp; pushl %eax; pushl %esp; pushl %edx; pushl $0; pushl $0; pushl %ecx; pushl %esi; pushl $main; call __libc_start_main; hlt\n");
