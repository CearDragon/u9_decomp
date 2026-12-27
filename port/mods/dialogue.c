/* dialogue.c: conversations as text files. Reads the files *.txt in mods/<mod>/dialogue (FORMAT_dialogue.md) and leads the Run function of a conversation to an interpreter,
   which does one step of the talk by calling the same functions of the game, in the same order, as the original. A file with a mistake is left out: the original stays. */
#include "mods.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>
#include <setjmp.h>
#define TC __attribute__((thiscall))
#define FC __attribute__((fastcall))
typedef uint32_t u32; typedef uint8_t u8; typedef uint16_t u16;
#define U32(a) (*(u32*)(a))
#define PERSONS U32(0x98F31C)                                                 /* table of persons, 316 bytes each */
#define TRIGGERS 0xAE7C6C                                                     /* the interpreter of the map scripts */
#define VOICE (*(char*)0x74D76C)
#ifndef SEEN
#define SEEN(x) (void)0                                                        /* the test counts here which lines were used */
#endif
enum { STEP=0x218, LAST_STEP=0x214, REPLIES=0xf8, QUESTION=0x2e8, SHOT=0x294, SPEAKER=0xd8 };

/* ---- the simple calls. Words of the text; capitals are places for values: P Q persons, F flag, I item type, G gesture, N M K numbers.
   `how`: t = method of the conversation, n = method of the first person, f = __fastcall, c = no arguments; then the arguments in the order of the call (a digit is itself).
   m: memory of the person's record at `at`; mask 0 = the whole number. = writes a number into the conversation, ~ the same as float, @ into the camera shot of the last line, % the same as float, & clears bits there.
   ret: number of bits of the returned value that count (0: nothing returned). conv2text.py reads this table too: keep one entry on a line. */
typedef struct { u32 at; const char *how,*words; int ret; u32 mask; } Call;
static const Call calls[]={
    /* conditions and numbers */
    {0x61A7F0,"tF","flag F",32},
    {0x61A560,"tPI0","P has item I",32},
    {0x61A560,"tPIK","P has item I quality K",32},
    {0x61A850,"tPI","P amount of item I",32},
    {0x61A4C0,"tPN","P in region N",32},
    {0x61A3C0,"tN","this is region N",32},
    {0x61ADA0,"t","rain",32},
    {0x61AF90,"t","hour",32},
    {0x5DDDC0,"fN","random N",32},
    {0x42EA10,"fN","something to sell for list N",32},
    {0x61AE00,"tP","P dexterity",32},
    {0x61E080,"t","one-handed skill",32},
    {0x61E090,"t","two-handed skill",32},
    {0x61E0A0,"t","staff skill",32},
    {0x61E0B0,"t","ranged skill",32},
    {0x61E1E0,"t","journal carried",32},
    {0x61E200,"t","Avatar wounded",32},
    {0x5498E0,"c","Avatar on moving ground",32},
    {0x48,"m","P dead",32,0x20},
    {0x28,"m","P strength points",32},
    {0x2c,"m","P dexterity points",32},
    {0x30,"m","P intelligence points",32},
    {0x3a,"m","P mana",16},
    /* actions */
    {0x61A830,"tF","set flag F"},
    {0x61A810,"tF","clear flag F"},
    {0x61AFE0,"tPN","run trigger N of P"},
    {0x6163B0,"tPG0","gesture P G"},
    {0x6163B0,"tPGM","gesture P G after M"},
    {0x61A5A0,"tPIK1","give P item I quality K"},
    {0x61A5A0,"tPIK0","give P item I quality K quietly"},
    {0x61A750,"tPI0","take from P item I"},
    {0x61A750,"tPIK","take from P item I quality K"},
    {0x61A920,"tPIN","give P amount N of item I"},
    {0x61AD10,"tPIN","take from P amount N of item I"},
    {0x61AE40,"tPQ","fight P against Q"},
    {0x61AEE0,"tP","fight against P"},
    {0x5494F0,"nP","begin waiting fight of P"},
    {0x42EC40,"fN","open buying list N"},
    {0x42EBC0,"fN","open selling list N"},
    {0x61B070,"tPN","change mana of P for good by N"},
    {0x61B050,"tPN","heal P by N"},
    {0x4F3740,"nPN","teach P spell N"},
    {0x4F3FC0,"nPN","raise largest health of P by N"},
    {0x4F3FE0,"nPN","raise largest mana of P by N"},
    {0x4F40A0,"nPN","raise strength of P by N"},
    {0x4F40F0,"nPN","raise dexterity of P by N"},
    {0x4F4120,"nPN","raise intelligence of P by N"},
    {0x61E0C0,"t","raise unarmed skill"},
    {0x61E0E0,"t","raise one-handed skill"},
    {0x61E100,"t","raise two-handed skill"},
    {0x61E120,"t","raise staff skill"},
    {0x61E140,"t","raise ranged skill"},
    {0x618C10,"t","begin silently"},
    {0x630F10,"c","finish shrine flight"},
    {0x548900,"fNM","special function N M"},
    {0x5ADD30,"f1","enable map"},
    {0x689F30,"t","shuffle the virtues"},
    {0x268,"=1","camera beside the speakers"},
    {0x2ec,"=1","camera held"},
    {0x2ac,"=1","camera stays after the talk"},
    {0x2b8,"=0","leave the camera move alone after the talk"},
    {0x298,"=1","talk mode is on"},
    {0x2f4,"=0","do not wait for the camera move"},
    {0x30c,"~N","camera distance N"},
    {0,"@N","shot kind N"},
    {8,"@N","shot turn N"},
    {12,"@N","shot tilt N"},
    {24,"@N","shot pan N"},
    {16,"%N","shot distance N"},
    {0x61D1D0,"zNM","shot zoom N to M"},
    {36,"@N","last line stays N seconds"},
    {4,"&N","shot without bits N"},
    {0}
};
/* rare things with more than one call; the code is at the end */
typedef struct Talk Talk;
typedef u32 Nat(u8 *t,const int *a);
static Nat nat_object_flags,nat_all_flags,nat_book,nat_book_q,nat_variant,nat_script,nat_flag_value,nat_set_value,nat_panel,nat_panel_open,nat_panel_back,nat_release_camera,nat_stop_camera,nat_spirit,nat_gypsy,nat_mana,nat_tries,nat_finish,nat_leave;
typedef struct { Nat *f; const char *words; int ret; } Native;
static const Native natives[]={
    {nat_all_flags,"object of P has all bits N",32},
    {nat_flag_value,"value of flag F",32},
    {nat_variant,"variant of speaker",32},
    {nat_panel_open,"interface there",32},
    {nat_panel,"interface part N on",32},
    {nat_gypsy,"questions of the Gypsy",32},
    {nat_tries,"tries before",32},
    {nat_object_flags,"mark object of P with bits N",0},
    {nat_set_value,"set value of flag F to N",0},
    {nat_book,"give P book I text N",0},
    {nat_book_q,"give P book I quality K text N",0},
    {nat_script,"run script N of speaker",0},
    {nat_release_camera,"release camera flight",0},
    {nat_stop_camera,"stop camera flight",0},
    {nat_spirit,"spirit of speaker goes back to item N with link M",0},
    {nat_panel_back,"give interface back",0},
    {nat_finish,"clear lines",0},
    {nat_leave,"P leaves the talk",0},
    {nat_mana,"mana ritual of speaker",0},
    {0}
};

/* ---- a read conversation */
enum { NUM=1,VAR,PERSON,CALL,NATIVE,STEPNO,NOT,AND,OR,EQ,NE,LT,GT,LE,GE,ADD,SUB,MUL,DIV,CHANCE,                                  /* expressions */
       SAY=40,ASIDE,REPLY,SHOW,ASKQ,JOURNAL,INPUT,GATE,IF,SELECT,RANDOM,LET,DO,DONAT,GO,NEXT,SAME,ASK,WAIT,QUIT,NOTHING,VALUE };   /* statements */
typedef struct Node { u8 op; int fn,line,n[6]; char *s,*s2,*t,*t2; struct Node *a[6],*body,*other,*next; } Node;    /* s, s2: keys (English text of the program); t, t2: other text to show */
typedef struct Step { int no; Node *body; char name[32]; int line; } Step;
struct Talk { u32 at; char name[48],file[200]; Step *step; int nstep; Node *before,*rest; struct { char name[48]; int no; } person[24]; int npersons; char var[16][24]; int nvar; };
typedef struct { char word[48]; char kind; int value; } Name;
static Name *names; static int nnames;
enum { MAXTALK=400 }; static Talk *talk[MAXTALK]; static int ntalk;

/* the gestures (`ConversationAnimationProcess::StartGestureByCode` (616E30)); without _a _b _c: one of several by chance */
static const struct { int no; const char *word; } gestures[]={
    {0,"accuse"},{1,"admonish"},{2,"anger"},{3,"anger_a"},{4,"anger_b"},{5,"apology"},{9,"boast"},{10,"bobhead"},{11,"bow"},{12,"bow_a"},{13,"bow_b"},{14,"cheer"},
    {15,"chant"},{16,"conspire"},{17,"cough"},{23,"cringe"},{24,"cry"},{25,"divination"},{26,"excited"},{27,"flirt"},{28,"giggle"},{29,"greet"},{30,"greet_a"},{31,"greet_b"},
    {32,"gusto"},{33,"herald"},{37,"insist"},{38,"insist_a"},{39,"insist_b"},{40,"insist_c"},{41,"introduce"},{42,"laugh"},{43,"laugh_a"},{44,"laugh_b"},{45,"lecture"},{46,"listen"},
    {53,"negate"},{54,"negate_a"},{55,"negate_b"},{56,"negate_c"},{57,"nod"},{58,"nod_a"},{59,"nod_b"},{60,"nod_c"},{61,"large"},{62,"medium"},{63,"small"},{64,"plead"},
    {65,"pleased"},{66,"pleased_a"},{67,"pleased_b"},{70,"point"},{88,"pray"},{89,"proffer"},{90,"regret"},{91,"relief"},{92,"remember"},{93,"rubhands"},{94,"salute"},{95,"salute_a"},
    {96,"salute_b"},{97,"sarcasm"},{98,"shhh"},{99,"shiver"},{100,"shrug"},{101,"sigh"},{103,"spit"},{104,"squirm"},{105,"sulk"},{106,"sway"},{107,"tapfoot"},{109,"wave"},
    {110,"wave_a"},{111,"wave_b"},{112,"worry"},{113,"dragon_a"},{114,"dragon_b"},{115,"dragon_c"},{116,"fly"},{117,"sit_back"},{118,"sit_chant"},{119,"sit_forward"},{120,"sit_offer"},{121,"sit_nod"},
    {122,"sit_question"},{123,"sit_negate"},{124,"sit_greet"},{125,"take"},{126,"give"},
    {-2,0}
};
/* ---- calling the game */
static u32 thiscall_(u32 f,void *t,const int *a,int n)
{
    switch(n){
    case 0: return ((u32 TC(*)(void*))f)(t);
    case 1: return ((u32 TC(*)(void*,int))f)(t,a[0]);
    case 2: return ((u32 TC(*)(void*,int,int))f)(t,a[0],a[1]);
    case 3: return ((u32 TC(*)(void*,int,int,int))f)(t,a[0],a[1],a[2]);
    case 4: return ((u32 TC(*)(void*,int,int,int,int))f)(t,a[0],a[1],a[2],a[3]);
    case 5: return ((u32 TC(*)(void*,int,int,int,int,int))f)(t,a[0],a[1],a[2],a[3],a[4]);
    default: return ((u32 TC(*)(void*,int,int,int,int,int,int))f)(t,a[0],a[1],a[2],a[3],a[4],a[5]);
    }
}
static u32 held;                                                              /* handle on an item that was just made */
static u32 T0(u32 f,void *t){ return thiscall_(f,t,0,0); }
static u32 T1(u32 f,void *t,int a){ return thiscall_(f,t,&a,1); }
static u32 T2(u32 f,void *t,int a,int b){ int v[2]={a,b}; return thiscall_(f,t,v,2); }
static float as_float(int n){ return (float)n; }
static int float_bits(int n){ union { float f; int i; } u; u.f=as_float(n); return u.i; }
/* the object of the speaker: this->speaker is a handle (number of a row in the table of objects) */
static u8 *speaker_object(u8 *t){ T0(0x4C4E30,t+SPEAKER); return (u8*)U32(U32(0x8515D0)+U32(t+SPEAKER)*12+8); }
static u32 person(u8 *t,int no){ return PERSONS+(no<0?*(u16*)(speaker_object(t)+10):no)*316; }              /* -1: the speaker, also if it is one of many alike */

/* one line of text: the game looks the key up (voice, translation); a changed text replaces what is shown */
static u32 text(u8 *t,Node *x,int which,int who,int gesture)
{
    int a[4]; u32 r; char *other=which?x->t2:x->t; a[0]=(int)person(t,who); a[1]=(int)(which?x->s2:x->s); a[2]=gesture; a[3]=0; r=thiscall_(0x61DE40,t,a,4);
    if(r&&other) T1(0x615D50,(void*)r,(int)other);
    return r;
}
typedef struct { u8 *t; Talk *k; int var[16]; } Run;
static int value(Run *r,Node *x);
static u32 call(Run *r,Node *x)
{
    const Call *c=calls+x->fn; const char *p=c->how; int a[6],n=0,i=0; u8 *t=r->t,*shot; u32 v;
    if(*p=='m'){ v=person(t,x->a[0]->n[0])+c->at; v=c->ret==16?*(u16*)v:U32(v); return c->mask?v&c->mask:v; }
    /* the original works its arguments out from the last to the first; it matters only for calls inside arguments, which the format does not have */
    for(p++;*p;p++) if(*p>='0'&&*p<='9') a[n++]=*p-'0'; else { Node *y=0; const char *w; int k=0; for(w=c->words;*w;w++) if((w==c->words||w[-1]==' ')&&(w[1]==0||w[1]==' ')&&*w>='A'&&*w<='Z'){ if(*w==*p) y=x->a[k]; k++; } a[n++]=y->op==PERSON?(int)person(t,y->n[0]):value(r,y); }
    (void)i;
    switch(c->how[0]){
    case 't': v=thiscall_(c->at,t,a,n); break;
    case 'n': v=thiscall_(c->at,(void*)a[0],a+1,n-1); break;
    case 'f': v=((u32 FC(*)(int,int))c->at)(a[0],n>1?a[1]:0); break;
    case 'c': v=((u32(*)(void))c->at)(); break;
    case '=': U32(t+c->at)=a[0]; return 0;
    case '~': U32(t+c->at)=float_bits(a[0]); return 0;
    default:
        shot=(u8*)U32(t+SHOT); if(!shot) return 0;
        if(c->how[0]=='@') U32(shot+c->at)=a[0]; else if(c->how[0]=='%') U32(shot+c->at)=float_bits(a[0]); else if(c->how[0]=='&') U32(shot+c->at)&=~a[0]; else T2(c->at,shot,float_bits(a[0]),float_bits(a[1]));
        return 0;
    }
    return v;
}
static u32 native(Run *r,Node *x){ int a[4],i; for(i=0;i<4&&x->a[i];i++) a[i]=x->a[i]->op==PERSON?(int)person(r->t,x->a[i]->n[0]):value(r,x->a[i]); return natives[x->fn].f(r->t,a); }
static int value(Run *r,Node *x)
{
    int a,b;
    switch(x->op){
    case NUM: return x->n[0];
    case VAR: return r->var[x->n[0]];
    case STEPNO: return U32(r->t+STEP);
    case CALL: return call(r,x);
    case NATIVE: return native(r,x);
    case CHANCE: b=x->n[1]; return (int)((u32 FC(*)(int,int))0x5DDDC0)(b,0)>=b-x->n[0];
    case NOT: return !value(r,x->a[0]);
    case AND: return value(r,x->a[0])&&value(r,x->a[1]);
    case OR: return value(r,x->a[0])||value(r,x->a[1]);
    }
    a=value(r,x->a[0]); b=value(r,x->a[1]);
    switch(x->op){ case EQ: return a==b; case NE: return a!=b; case LT: return a<b; case GT: return a>b; case LE: return a<=b; case GE: return a>=b; case ADD: return a+b; case SUB: return a-b; case MUL: return a*b; default: return b?a/b:0; }
}
/* the end of a step: the lines, inputs and replies that were put in the queue begin */
static void let_go(void){ if(held){ u32 h=held; T1(0x4C3B90,&held,h); held=0; } }
static void over(u8 *t){ let_go(); T0(0x618430,t); }
static Node *step_body(Talk *k,int no){ int i; for(i=0;i<k->nstep;i++) if(k->step[i].no==no) return k->step[i].body; return k->rest; }
/* the statements of a block; 1: the step is over */
static int run(Run *r,Node *x)
{
    u8 *t=r->t; int a[6],v; Node *y; u32 q;
again:
    for(;x;x=x->next) switch(SEEN(x),x->op){
    case SAY: a[0]=text(t,x,0,x->n[0],x->n[3]); a[1]=x->n[1]; a[2]=x->n[2]; a[3]=0; a[4]=!x->n[4]; a[5]=VOICE; thiscall_(0x618D90,t,a,6); break;
    case ASIDE: a[0]=text(t,x,0,x->n[0],x->n[3]); a[1]=x->n[1]; a[2]=x->n[2]; a[3]=!x->n[4]; a[4]=VOICE; thiscall_(0x618FD0,t,a,5); break;
    case REPLY: {                                                             /* replies that follow each other are one call chain: first all texts, from the last to the first */
        Node *l[32]; u32 s[32],m=(u32)t+REPLIES; int n=0,i; for(y=x;y&&y->op==REPLY&&n<32&&(y==x||!y->n[2]);y=y->next) l[n++]=y;
        for(i=n;i--;) s[i]=text(t,l[i],0,0,l[i]->n[1]);
        for(i=0;i<n;i++){ m=T1(0x6161F0,(void*)m,l[i]->n[0]); m=T1(0x616280,(void*)m,s[i]); }
        x=l[n-1]; break; }
    case ASK: case SHOW:  U32(t+LAST_STEP)=U32(t+STEP); U32(t+STEP)=255; T1(0x6604A0,t,PERSONS); if(x->op==SHOW) break; over(t); return 1;
    case ASKQ: q=text(t,x,0,x->n[0],-1); U32(t+QUESTION)=q; break;
    case JOURNAL: q=T1(0x61DDE0,t,(int)x->s); if(q&&x->t) T1(0x615D50,(void*)q,(int)x->t);
        if(x->n[0]>=0){ a[0]=x->n[0]; a[1]=q; a[2]=x->n[1]; thiscall_(0x61E160,t,a,3); } else T2(0x61E1B0,t,q,x->n[1]); break;
    case INPUT: a[1]=text(t,x,1,x->n[0],-1); a[0]=text(t,x,0,x->n[0],-1); a[2]=x->n[3]; a[3]=x->n[1]; a[4]=x->n[2]; thiscall_(0x619000,t,a,5); break;
    case GATE: a[0]=text(t,x,0,x->n[0],-1); a[1]=x->n[1]; a[2]=x->n[2]; a[3]=x->n[3]; a[4]=x->n[4]; thiscall_(0x6190A0,t,a,5); break;
    case IF: y=value(r,x->a[0])?x->body:x->other; if(y&&run(r,y)) return 1; break;
    case SELECT: case RANDOM:
        if(x->op==RANDOM) v=(int)((u32 FC(*)(int,int))0x5DDDC0)(x->n[0],0); else v=value(r,x->a[0]);
        for(y=x->body;y;y=y->next){ if(x->op==RANDOM){ if(v<y->n[0]) break; v-=y->n[0]; } else { Node *z; for(z=y->a[0];z&&z->n[0]!=v;z=z->next) ; if(z||!y->a[0]) break; } }
        if(y&&run(r,y->body)) return 1;
        break;
    case LET: r->var[x->n[0]]=value(r,x->a[0]); break;
    case DO: call(r,x); break;
    case DONAT: v=native(r,x); (void)v; break;
    case NEXT: U32(t+STEP)=x->n[0]; break;
    case GO: U32(t+STEP)=x->n[0]; over(t); return 1;
    case WAIT: over(t); return 1;
    case QUIT: let_go(); return 1;
    case SAME: x=step_body(r->k,x->n[0]); goto again;
    }
    return 0;
}
static void run_talk(int i,u8 *t)
{
    Run r; memset(&r,0,sizeof r); r.t=t; r.k=talk[i];
    if(T0(0x618990,t)||T0(0x618380,t)) return;                                /* waits for the persons; or the talk is over */
    if(r.k->before&&run(&r,r.k->before)) return;
    run(&r,step_body(r.k,U32(t+STEP)));                                       /* every step ends by itself: the reader has checked it */
}
/* the game calls Run with `this` in ecx; one entry for every conversation */
#define E1(n) static void TC entry##n(u8 *t){ run_talk(1##n-1000,t); }
#define E10(n) E1(n##0) E1(n##1) E1(n##2) E1(n##3) E1(n##4) E1(n##5) E1(n##6) E1(n##7) E1(n##8) E1(n##9)
#define E100(n) E10(n##0) E10(n##1) E10(n##2) E10(n##3) E10(n##4) E10(n##5) E10(n##6) E10(n##7) E10(n##8) E10(n##9)
E100(0) E100(1) E100(2) E100(3)
#define P10(n) entry##n##0,entry##n##1,entry##n##2,entry##n##3,entry##n##4,entry##n##5,entry##n##6,entry##n##7,entry##n##8,entry##n##9,
#define P100(n) P10(n##0) P10(n##1) P10(n##2) P10(n##3) P10(n##4) P10(n##5) P10(n##6) P10(n##7) P10(n##8) P10(n##9)
static void (TC *const entries[MAXTALK])(u8*)={ P100(0) P100(1) P100(2) P100(3) };

/* ---- reading */
typedef struct { char *s; int indent,no; } Line;
typedef struct { jmp_buf out; const char *file; Line *l; int n,i; char *p; Talk *k; int depth,other; } Reader;                             /* other: the file has "step other" */
static void fail(Reader *r,const char *fmt,...){ char b[300]; va_list v; int i=r->i<r->n?r->i:r->n-1; va_start(v,fmt); vsnprintf(b,sizeof b,fmt,v); va_end(v); mods_log("%s:%d: %s",r->file,i>=0?r->l[i].no:0,b); longjmp(r->out,1); }
static void *grab(int n){ void *p=calloc(1,n); if(!p) abort(); return p; }
static Node *node(Reader *r,int op){ Node *x=grab(sizeof *x); x->op=op; x->line=r->i<r->n?r->l[r->i].no:0; return x; }
static int letter(int c){ return (c>='a'&&c<='z')||(c>='A'&&c<='Z')||c=='_'||c>=128; }
static int digit(int c){ return c>='0'&&c<='9'; }
static void blanks(Reader *r){ while(*r->p==' '||*r->p=='\t') r->p++; }
/* the next word (letters, digits, - inside); length, 0 if there is none */
static int word(Reader *r,char *b,int max){ char *q; int n=0; blanks(r); q=r->p; if(!letter((u8)*q)) return 0; while(letter((u8)*q)||digit(*q)||*q=='\''||(*q=='-'&&q[1]!='>'&&letter((u8)q[1]))){ if(n<max-1) b[n++]=*q; q++; } b[n]=0; return (int)(q-r->p); }
static int accept(Reader *r,const char *w){ char b[64]; int n=word(r,b,sizeof b); if(!n||strcmp(b,w)) return 0; r->p+=n; return 1; }
static int accept_sign(Reader *r,const char *s){ int n=(int)strlen(s); blanks(r); if(strncmp(r->p,s,n)) return 0; r->p+=n; return 1; }
static void remark(Reader *r){ char *q; blanks(r); if(*r->p!='(') return; q=strchr(r->p,')'); if(!q) fail(r,"a remark that starts with ( has no )"); r->p=q+1; }        /* (a remark) behind a number */
static int read_number(Reader *r,int *v){ char *q; long long n; blanks(r); q=r->p; if(*q=='-') q++; if(!digit(*q)) return 0; n=strtoll(r->p,&q,q[0]=='0'&&(q[1]=='x'||q[1]=='X')?16:10); if(letter((u8)*q)) return 0; r->p=q; *v=(int)n; remark(r); return 1; }
static int named(char kind,const char *w,int *v){ int i; if(kind=='g') for(i=0;gestures[i].word;i++) if(!strcmp(gestures[i].word,w)){ *v=gestures[i].no; return 1; } for(i=nnames;i--;) if(names[i].kind==kind&&!strcmp(names[i].word,w)){ *v=names[i].value; return 1; } return 0; }
static int try_number(Reader *r,char kind,int *v){ char b[64]; int n; if(read_number(r,v)) return 1; n=word(r,b,sizeof b); if(n&&named(kind,b,v)){ r->p+=n; remark(r); return 1; } return 0; }
static void in_range(Reader *r,char kind,int v,const char *p)
{
    if(kind=='f'&&(v<0||v>1023)) fail(r,"flags go from 0 to 1023: \"%.20s\"",p);
    if(kind=='i'&&(v<0||v>65535)) fail(r,"items go from 0 to 65535: \"%.20s\"",p);
    /* gestures: no limit; the game makes an idle movement of an unknown one, and Yastar's conversation has one */
}
static int number(Reader *r,char kind,const char *what)
{
    int v; char *p=r->p; if(!try_number(r,kind,&v)) fail(r,"%s expected at \"%.40s\"",what,r->p);
    in_range(r,kind,v,p); return v;
}
static int step_number(Reader *r)
{
    char b[64]; int v,n,i;
    if(read_number(r,&v)){
        for(i=0;i<r->k->nstep&&r->k->step[i].no!=v;i++) ;
        if(i==r->k->nstep&&v&&v!=255&&!r->other) fail(r,"there is no step %d in this file",v);
        return v;
    }
    n=word(r,b,sizeof b);
    if(n) for(i=0;i<r->k->nstep;i++) if(!strcmp(r->k->step[i].name,b)){ r->p+=n; return r->k->step[i].no; }
    fail(r,"number or name of a step expected at \"%.40s\"",r->p); return 0;
}
static int try_person(Reader *r,int *v)
{
    char b[64]; int i,n=word(r,b,sizeof b); if(!n) return 0;
    if(!strcmp(b,"Avatar")) *v=0; else if(!strcmp(b,"speaker")) *v=-1; else { for(i=0;i<r->k->npersons&&strcmp(r->k->person[i].name,b);i++) ; if(i==r->k->npersons) return 0; *v=r->k->person[i].no; }
    r->p+=n; return 1;
}
static char *string(Reader *r)
{
    char *b,*q; int n=0; blanks(r); if(*r->p!='"') fail(r,"text in \"...\" expected at \"%.40s\"",r->p);
    q=b=grab((int)strlen(r->p)+1);
    for(r->p++;*r->p!='"';r->p++){ if(!*r->p) fail(r,"the text has no \" at its end"); if(*r->p=='\\'){ r->p++; switch(*r->p){ case 'n': q[n++]='\n'; break; case 'r': q[n++]='\r'; break; case 't': q[n++]='\t'; break; case '"': case '\\': q[n++]=*r->p; break; default: fail(r,"unknown sign after \\ (allowed: \\\" \\\\ \\n \\r \\t)"); } } else q[n++]=*r->p; }
    r->p++; q[n]=0; return b;
}
/* "key" or "key" => "text to show" */
static void texts(Reader *r,char **key,char **shown){ *key=string(r); if(accept_sign(r,"=>")) *shown=string(r); }
static void line_end(Reader *r){ blanks(r); if(*r->p&&*r->p!='#') fail(r,"not understood: \"%.60s\"",r->p); }
static int var_find(Reader *r,const char *w){ int i; for(i=0;i<r->k->nvar;i++) if(!strcmp(r->k->var[i],w)) return i; return -1; }
static Node *expr(Reader *r);
/* one of the calls of a table: the words must fit, values go to a[] */
static int fits(Reader *r,const char *w,Node **a)
{
    char *start=r->p,b[64],*at,kind; int n,i=0,v;
    while(*w){
        n=(int)strcspn(w," ");
        if(n==1&&*w>='A'&&*w<='Z'){
            Node *x=node(r,NUM);
            if(*w=='P'||*w=='Q'){ if(!try_person(r,&v)) break; x->op=PERSON; }
            else if(at=r->p,kind=*w=='F'?'f':*w=='I'?'i':*w=='G'?'g':'n',try_number(r,kind,&v)) in_range(r,kind,v,at);
            else { int m=word(r,b,sizeof b); if(!m||(v=var_find(r,b))<0) break; r->p+=m; x->op=VAR; }
            x->n[0]=v; a[i++]=x;
        } else { int m=word(r,b,sizeof b); if(m!=n||strncmp(b,w,n)) break; r->p+=m; }
        w+=n; if(*w) w++;
    }
    if(!*w) return 1;
    memset(a,0,i*sizeof *a); r->p=start; return 0;
}
static Node *try_call(Reader *r,int values)
{
    Node *x=node(r,0); int i,best=-1,len=-1,nat=0; char *start=r->p,*end=0; Node *keep[6]={0};
    for(i=0;calls[i].how;i++) if(!!calls[i].ret==values){ memset(x->a,0,sizeof x->a); r->p=start; if(fits(r,calls[i].words,x->a)&&(int)(r->p-start)>len){ len=(int)(r->p-start); best=i; end=r->p; nat=0; memcpy(keep,x->a,sizeof keep); } }
    for(i=0;natives[i].f;i++) if(!!natives[i].ret==values){ memset(x->a,0,sizeof x->a); r->p=start; if(fits(r,natives[i].words,x->a)&&(int)(r->p-start)>len){ len=(int)(r->p-start); best=i; end=r->p; nat=1; memcpy(keep,x->a,sizeof keep); } }
    r->p=start; if(best<0) return 0;
    r->p=end; memcpy(x->a,keep,sizeof keep); x->fn=best; x->op=values?(nat?NATIVE:CALL):(nat?DONAT:DO); return x;
}
static Node *two(Reader *r,int op,Node *a,Node *b){ Node *x=node(r,op); x->a[0]=a; x->a[1]=b; return x; }
static Node *primary(Reader *r)
{
    Node *x; int v,n; char b[64]; blanks(r); if(++r->depth>60) fail(r,"too many brackets");
    if(accept_sign(r,"(")){ x=expr(r); if(!accept_sign(r,")")) fail(r,") expected at \"%.40s\"",r->p); }
    else if(accept(r,"not")) x=two(r,NOT,primary(r),0);
    else if(read_number(r,&v)){ x=node(r,NUM); x->n[0]=v; }
    else if(accept(r,"chance")){ x=node(r,CHANCE); x->n[0]=number(r,'n',"number"); if(!accept(r,"in")) fail(r,"write: chance 1 in 3"); x->n[1]=number(r,'n',"number"); if(x->n[1]<1) fail(r,"chance: the second number must be at least 1"); }
    else if(accept(r,"step")) x=node(r,STEPNO);
    else if((x=try_call(r,1))) ;
    else { n=word(r,b,sizeof b); if(n&&(v=var_find(r,b))>=0){ r->p+=n; x=node(r,VAR); x->n[0]=v; } else if(n&&named('n',b,&v)){ r->p+=n; x=node(r,NUM); x->n[0]=v; } else fail(r,"condition or number not understood: \"%.50s\"",r->p); }
    r->depth--; return x;
}
static Node *product(Reader *r){ Node *x=primary(r); for(;;) if(accept_sign(r,"*")) x=two(r,MUL,x,primary(r)); else if(accept_sign(r,"/")) x=two(r,DIV,x,primary(r)); else return x; }
static Node *sum(Reader *r){ Node *x=product(r); for(;;) if(accept_sign(r,"+")) x=two(r,ADD,x,product(r)); else if((blanks(r),*r->p=='-'&&r->p[1]!='>')){ r->p++; x=two(r,SUB,x,product(r)); } else return x; }
static Node *compare(Reader *r)
{
    static const struct { const char *s; int op; } o[]={{"!=",NE},{"<=",LE},{">=",GE},{"<",LT},{">",GT},{"=",EQ}}; Node *x=sum(r); int i;
    for(i=0;i<6;i++){ blanks(r); if(!strncmp(r->p,"=>",2)) break; if(accept_sign(r,o[i].s)) return two(r,o[i].op,x,sum(r)); }
    return x;
}
static Node *both(Reader *r){ Node *x=compare(r); while(accept(r,"and")) x=two(r,AND,x,compare(r)); return x; }
static Node *expr(Reader *r){ Node *x=both(r); while(accept(r,"or")) x=two(r,OR,x,both(r)); return x; }

static int more(Reader *r,int indent){ return r->i<r->n&&r->l[r->i].indent>=indent; }
static void arrow(Reader *r){ if(!accept_sign(r,"->")) fail(r,"-> and the number of a step expected at \"%.40s\"",r->p); }
/* [gesture] or [gesture wait]; [first gesture] before it: one that the look-up of the text gets */
static void gesture(Reader *r,int *g,int *wait,int *first)
{
    *g=-1; if(wait) *wait=0;
    while(accept_sign(r,"[")){
        if(first&&accept(r,"first")) *first=number(r,'g',"number or name of a gesture"); else { *g=number(r,'g',"number or name of a gesture"); if(wait) try_number(r,'n',wait); }
        if(!accept_sign(r,"]")) fail(r,"] expected at \"%.40s\"",r->p);
    }
}
static Node *block(Reader *r,int indent);
/* the lines that are indented under the line at r->i */
static Node *inner(Reader *r)
{
    int own=r->l[r->i].indent; line_end(r); r->i++;
    if(!more(r,own+1)){ r->i--; fail(r,"the lines that belong to this one must follow, indented"); }
    return block(r,r->l[r->i].indent);
}
static Node *statement(Reader *r)
{
    Node *x,*y,**e; int own=r->l[r->i].indent,v,n; char b[64],*start; r->p=r->l[r->i].s; r->depth=0;
    if(accept(r,"if")){
        x=node(r,IF); x->a[0]=expr(r); x->body=inner(r);
        if(more(r,own)&&r->l[r->i].indent==own){ r->p=r->l[r->i].s; if(accept(r,"else")){ blanks(r); if(accept(r,"if")){ r->l[r->i].s=r->p-2; x->other=statement(r); } else x->other=inner(r); } }
        return x;
    }
    if(accept(r,"random")||(start=r->p,accept(r,"select"))){
        int random=strncmp(r->l[r->i].s,"random",6)==0; x=node(r,random?RANDOM:SELECT); if(!random) x->a[0]=expr(r);
        line_end(r); r->i++; e=&x->body; if(!more(r,own+1)){ r->i--; fail(r,random?"options must follow, indented":"cases must follow, indented"); } n=r->l[r->i].indent;
        while(more(r,own+1)){
            if(r->l[r->i].indent!=n) fail(r,"this line is not indented like the ones before"); r->p=r->l[r->i].s; y=node(r,random?RANDOM:SELECT);
            if(random){ if(!accept(r,"option")) fail(r,"option expected"); y->n[0]=1; if(accept(r,"weight")) y->n[0]=number(r,'n',"weight"); if(y->n[0]<1) fail(r,"the weight must be at least 1"); x->n[0]+=y->n[0]; }
            else if(!accept(r,"other")){ Node **z=&y->a[0]; if(!accept(r,"case")) fail(r,"case or other expected"); do { *z=node(r,NUM); (*z)->n[0]=number(r,'n',"number"); z=&(*z)->next; } while(accept_sign(r,",")); }
            y->body=inner(r); *e=y; e=&y->next;
        }
        return x;
    }
    if(accept(r,"end")){ x=node(r,GO); goto done; }
    if(accept(r,"go")){ x=node(r,GO); x->n[0]=step_number(r); goto done; }
    if(accept(r,"next")){ x=node(r,NEXT); x->n[0]=step_number(r); goto done; }
    if(accept(r,"same")){ if(!accept(r,"as")||!accept(r,"step")) fail(r,"write: same as step 5"); x=node(r,SAME); x->n[0]=step_number(r); goto done; }
    if(accept(r,"ask")){ x=node(r,ASK); goto done; }
    if(accept(r,"wait")){ x=node(r,WAIT); goto done; }
    if(accept(r,"quit")){ x=node(r,QUIT); goto done; }
    if(accept(r,"nothing")){ x=node(r,NOTHING); goto done; }
    start=r->p; if(accept(r,"show")&&accept(r,"replies")){ x=node(r,SHOW); goto done; } r->p=start;
    if((v=accept(r,"reply"))||accept(r,"more")){
        x=node(r,REPLY); if(!v){ if(!accept(r,"reply")) fail(r,"write: more reply"); x->n[2]=1; }
        gesture(r,&x->n[1],0,0); accept_sign(r,":"); texts(r,&x->s,&x->t); arrow(r); x->n[0]=step_number(r); goto done; }
    if(accept(r,"question")){ x=node(r,ASKQ); if(!try_person(r,&x->n[0])) fail(r,"person expected at \"%.40s\"",r->p); accept_sign(r,":"); texts(r,&x->s,&x->t); goto done; }
    if(accept(r,"journal")){ x=node(r,JOURNAL); x->n[0]=-1; if(accept(r,"once")) x->n[0]=number(r,'f',"number of a flag"); if(accept(r,"dated")) x->n[1]=1; accept_sign(r,":"); texts(r,&x->s,&x->t); goto done; }
    if(accept(r,"input")){
        x=node(r,INPUT); if(accept(r,"moongate")) x->op=GATE; if(!try_person(r,&x->n[0])) fail(r,"person expected at \"%.40s\"",r->p); accept_sign(r,":"); texts(r,&x->s,&x->t);
        if(x->op==GATE){ if(!accept(r,"unknown")) fail(r,"unknown -> expected"); arrow(r); x->n[1]=step_number(r); if(!accept(r,"closed")) fail(r,"closed -> expected"); arrow(r); x->n[2]=step_number(r); if(!accept(r,"open")) fail(r,"open -> expected"); arrow(r); x->n[3]=step_number(r); if(!accept(r,"longest")) fail(r,"longest expected"); x->n[4]=number(r,'n',"number"); goto done; }
        if(!accept(r,"answer")) fail(r,"answer \"...\" expected"); texts(r,&x->s2,&x->t2); arrow(r); x->n[1]=step_number(r); if(!accept(r,"wrong")) fail(r,"wrong -> expected"); arrow(r); x->n[2]=step_number(r); x->n[3]=100; if(accept(r,"longest")) x->n[3]=number(r,'n',"number"); if(x->n[3]<1||x->n[3]>255) fail(r,"longest: 1 to 255"); goto done;
    }
    if(accept(r,"let")){
        n=word(r,b,24); if(!n) fail(r,"let: a name is expected"); r->p+=n; v=var_find(r,b); if(!accept_sign(r,"=")) fail(r,"let: = expected"); x=node(r,LET); x->a[0]=expr(r);
        if(v<0){ if(r->k->nvar==16) fail(r,"more than 16 names with let"); v=r->k->nvar++; strcpy(r->k->var[v],b); } x->n[0]=v; goto done; }
    if((x=try_call(r,0))) goto done;
    if(try_person(r,&v)){ x=node(r,SAY); x->n[0]=v; x->n[3]=-1; if(accept(r,"aside")) x->op=ASIDE; if(accept(r,"everywhere")) x->n[4]=1; gesture(r,&x->n[1],&x->n[2],&x->n[3]); if(!accept_sign(r,":")) fail(r,": and a text expected at \"%.40s\"",r->p); texts(r,&x->s,&x->t); goto done; }
    fail(r,"not understood: \"%.60s\"",r->p);
done:
    line_end(r); r->i++; return x;
}
static Node *block(Reader *r,int indent)
{
    Node *first=0,**e=&first;
    while(more(r,indent)){ if(r->l[r->i].indent>indent) fail(r,"this line is indented too far"); r->p=r->l[r->i].s; if(accept(r,"else")) fail(r,"else without if"); *e=statement(r); e=&(*e)->next; }
    if(r->i<r->n&&r->l[r->i].indent>0&&r->l[r->i].indent<indent){ int k,ok=0; for(k=r->i;k--;) if(r->l[k].indent==r->l[r->i].indent){ ok=1; break; } else if(r->l[k].indent<r->l[r->i].indent) break; if(!ok) fail(r,"this line is not indented like the ones before"); }
    return first;
}
/* does the block end the step on every way? */
static int ends(Node *x)
{
    Node *y; int all,open;
    for(;x;x=x->next) switch(x->op){
    case GO: case ASK: case WAIT: case QUIT: case SAME: return 1;
    case IF: if(x->other&&ends(x->body)&&ends(x->other)) return 1; break;
    case RANDOM: case SELECT: all=1; open=x->op==SELECT; for(y=x->body;y;y=y->next){ if(!ends(y->body)) all=0; if(!y->a[0]) open=0; } if(all&&!open) return 1; break;
    }
    return 0;
}
/* are the names that go to steps a circle of "same as"? */
static int circle(Talk *k,int no){ int n=0; for(;;){ Node *x=step_body(k,no); if(!x||x->op!=SAME) return 0; no=x->n[0]; if(++n>1000) return 1; } }
static int cut(char *t,Line *l)
{
    int n=0,no=0; char *e; for(;*t;t=e){ char *s=t,*q; no++; e=strchr(t,'\n'); if(e) *e++=0; else e=t+strlen(t); while(*s==' '||*s=='\t') s++; if(!*s||*s=='#') continue; q=s+strlen(s); while(q>s&&(q[-1]==' '||q[-1]=='\t'||q[-1]=='\r')) *--q=0; { int in=0; char *c; for(c=t;c<s;c++) in=*c=='\t'?(in/4+1)*4:in+1; l[n].indent=in; } l[n].s=s; l[n++].no=no; }
    return n;
}
/* one file; what is wrong goes to the log and the file is left out */
/* files are UTF-8, the program has one byte for a letter (Windows-1252). Bytes that are no UTF-8 stay, so a file in Windows-1252 works too */
static void to_8_bit(const char *path,char *t,int tell)
{
    static const unsigned short hi[32]={0x20AC,0x81,0x201A,0x192,0x201E,0x2026,0x2020,0x2021,0x2C6,0x2030,0x160,0x2039,0x152,0x8D,0x17D,0x8F,0x90,0x2018,0x2019,0x201C,0x201D,0x2022,0x2013,0x2014,0x2DC,0x2122,0x161,0x203A,0x153,0x9D,0x17E,0x178};
    u8 *p=(u8*)t,*o=p; int line=1,k;
    while(*p){
        u32 c=*p++; int more=c>=0xC2&&c<0xE0?1:c>=0xE0&&c<0xF0?2:c>=0xF0&&c<0xF5?3:0,i;
        for(i=0;i<more&&(p[i]&0xC0)==0x80;i++) ;
        if(c=='\n') line++;
        if(more&&i==more){
            c&=0x3F>>more; while(more--) c=c<<6|(*p++&63);
            if(c>255||(c>=128&&c<160)){ for(k=0;k<32&&hi[k]!=c;k++) ; if(k==32&&tell) mods_log("%s:%d: a letter the game cannot show is replaced by ?",path,line); c=k<32?0x80u+k:'?'; }
        }
        *o++=c;
    }
    *o=0;
}
static Talk *read_talk(const char *path,int names_only)
{
    char *t=mods_read(path),*c; Reader r; int n=1,v,w; char b[64]; Talk *k;
    if(!t) return 0;
    to_8_bit(path,t,!names_only);
    for(c=t;*c;c++) n+=*c=='\n'; memset(&r,0,sizeof r); r.file=path; r.l=grab(n*sizeof *r.l); r.n=cut(t,r.l); r.k=k=grab(sizeof *k); snprintf(k->file,sizeof k->file,"%s",path);
    if(setjmp(r.out)) return 0;                                               /* what was read stays allocated: only once at the start, and little */
    for(r.i=0;r.i<r.n;r.i++) if(!r.l[r.i].indent){                            /* first: names, persons and the numbers of the steps, so that the text may use them before */
        r.p=r.l[r.i].s;
        if(accept(&r,"name")){
            char kind=accept(&r,"flag")?'f':accept(&r,"item")?'i':accept(&r,"gesture")?'g':accept(&r,"number")?'n':0; if(!names_only) continue; if(!kind) fail(&r,"write: name flag WORD = 5 (or item, gesture, number)");
            w=word(&r,b,48); if(!w) fail(&r,"a name is expected"); r.p+=w; if(!accept_sign(&r,"=")) fail(&r,"= expected"); v=number(&r,'n',"number"); line_end(&r);
            if(!(nnames&63)) names=realloc(names,(nnames+64)*sizeof *names); if(!names) abort(); strcpy(names[nnames].word,b); names[nnames].kind=kind; names[nnames++].value=v; continue; }
        if(names_only) continue;
        if(accept(&r,"conversation")){ if(k->name[0]) fail(&r,"only one conversation in a file"); w=word(&r,k->name,sizeof k->name); if(!w) fail(&r,"name of the conversation expected"); r.p+=w; line_end(&r); }
        else if(accept(&r,"program")){ blanks(&r); k->at=strtoul(r.p,&r.p,16); line_end(&r); }
        else if(accept(&r,"person")){ if(k->npersons==24) fail(&r,"more than 24 persons"); w=word(&r,b,48); if(!w) fail(&r,"name of the person expected"); r.p+=w; if(!accept_sign(&r,"=")) fail(&r,"= expected"); v=number(&r,'n',"number of the person"); if(v<0||v>351) fail(&r,"persons have numbers from 0 to 351"); strcpy(k->person[k->npersons].name,b); k->person[k->npersons++].no=v; line_end(&r); }
        else if(accept(&r,"step")){
            if(accept(&r,"other")){ r.other=1; continue; }
            do { Step *s; int i; v=number(&r,'n',"number of the step"); for(i=0;i<k->nstep;i++) if(k->step[i].no==v) fail(&r,"step %d is there twice (first in line %d)",v,k->step[i].line); if(!(k->nstep&31)) k->step=realloc(k->step,(k->nstep+32)*sizeof *k->step); if(!k->step) abort(); s=k->step+k->nstep++; memset(s,0,sizeof *s); s->no=v; s->line=r.l[r.i].no; } while(accept_sign(&r,","));
            if((w=word(&r,b,32))){ r.p+=w; strcpy(k->step[k->nstep-1].name,b); } line_end(&r); }
        else if(!accept(&r,"before")) fail(&r,"not understood: \"%.60s\"",r.p);
    }
    if(names_only||(!k->name[0]&&!k->nstep)) return 0;                        /* a file with names only */
    if(!k->at) { r.i=0; fail(&r,"the line \"program ADDRESS\" is missing"); }
    for(r.i=0;r.i<r.n;){
        int first=r.i; Node *x; if(r.l[r.i].indent) fail(&r,"this line belongs to no step"); r.p=r.l[r.i].s;
        if(accept(&r,"before")){ if(k->before) fail(&r,"before is there twice"); k->before=inner(&r); continue; }
        if(!accept(&r,"step")){ r.i++; continue; }
        if(accept(&r,"other")){ if(k->rest) fail(&r,"step other is there twice"); k->rest=x=inner(&r); }
        else { int no[32],m=0,i,j; do no[m]=number(&r,'n',"number"); while(++m<32&&accept_sign(&r,",")); r.p+=word(&r,b,32); x=inner(&r); for(i=0;i<m;i++) for(j=0;j<k->nstep;j++) if(k->step[j].no==no[i]) k->step[j].body=x; }
        if(!ends(x)){ r.i=first; fail(&r,"this step does not end on every way: write go, end, ask, wait or quit as its last line"); }
    }
    if(!k->rest){ k->rest=node(&r,GO); }                                      /* unknown number: the talk ends */
    for(v=0;v<k->nstep;v++) if(circle(k,k->step[v].no)){ r.i=0; fail(&r,"step %d is only \"same as\" itself",k->step[v].no); }
    return k;
}
/* a conversation's table of methods has Run second, then Save and Load of ConversationProcess: a wrong address is found out here */
extern uint8_t *mods_image;
#define PROGRAM(a) U32(mods_image+((a)-0x400000))
static int is_talk(u32 at){ u32 a; if(at<0x401000||at>=0x740000) return 0; for(a=0x740000;a<0x77E000;a+=4) if(PROGRAM(a)==at&&PROGRAM(a+4)==0x618150&&PROGRAM(a+8)==0x618260) return 1; return 0; }
int dialogue_load(const char *path)
{
    Talk *k=read_talk(path,0); int i; if(!k) return 0;
    for(i=0;i<ntalk&&talk[i]->at!=k->at;i++) ;
    if(i==ntalk&&!is_talk(k->at)){ mods_log("%s: %06X is not the address of a conversation",path,k->at); return 0; }
    if(i==MAXTALK){ mods_log("%s: more than %d conversations",path,MAXTALK); return 0; }
    talk[i]=k; if(i==ntalk){ ntalk++; mods_hook(k->at,(void*)entries[i],0); }
    return 1;
}
static void one_names(const char *path,const char *mod){ (void)mod; read_talk(path,1); }
static void one_talk(const char *path,const char *mod){ (void)mod; dialogue_load(path); }
void dialogue_names(const char *path){ read_talk(path,1); }
void dialogue_start(void){ mods_each("dialogue",one_names); mods_each("dialogue",one_talk); }

/* ---- rare things */
static u32 object_of(u32 p){ return T0(0x4F1D90,(void*)p); }
static u32 nat_object_flags(u8 *t,const int *a){ (void)t; return T1(0x4BEAE0,(void*)object_of(a[0]),a[1]); }
static u32 nat_all_flags(u8 *t,const int *a){ (void)t; return (U32(object_of(a[0])+20)&a[1])==(u32)a[1]; }
static u32 nat_flag_value(u8 *t,const int *a){ (void)t; return (u8)T1(0x6159D0,(void*)U32(0x1333E64),a[0]); }
static u32 nat_set_value(u8 *t,const int *a){ (void)t; return T2(0x6159F0,(void*)U32(0x1333E64),a[0],a[1]); }
static u32 nat_variant(u8 *t,const int *a){ (void)a; return U32(speaker_object(t)+0x14)>>14&15; }
static u32 nat_script(u8 *t,const int *a){ int v[3]; v[0]=U32(U32(0x8515D0)+U32(t+SPEAKER)*12+8); v[1]=a[0]; v[2]=0; return thiscall_(0x54F850,(void*)U32(TRIGGERS),v,3); }
static u32 panel(void){ u32 r=T0(0x5C3FA0,(void*)U32(0x13259C4)); return r; }
static u32 root;                                                              /* "interface there" is asked once, the parts after it */
static u32 nat_panel_open(u8 *t,const int *a){ (void)t; (void)a; root=panel(); return root!=0; }
static u32 nat_panel(u8 *t,const int *a){ (void)t; return root?(u8)T1(0x5AE8D0,(void*)U32(root+0xd8),a[0]):0; }
static u32 nat_panel_back(u8 *t,const int *a){ u32 r=panel(); (void)a; T1(0x5AE720,(void*)U32(r+0xd8),U32(t+0x2f8)); T1(0x5AE940,(void*)U32(r+0xd8),t[0x2fc]); U32(t+0x310)=0; return 0; }
static u32 *flight(void){ return (u32*)(U32(U32(0x850228)+0xc0)+0x1c); }
static u32 nat_release_camera(u8 *t,const int *a){ (void)t; (void)a; if(*flight()) T0(0x5478E0,(void*)*flight()); return 0; }
static u32 nat_stop_camera(u8 *t,const int *a){ u32 c=*flight(); (void)a; U32(t+0x2b8)=0; if(c){ T0(0x547970,(void*)c); T0(0x546F40,(void*)c); ((void(*)(u32))0x7108E0)(c); *flight()=0; } return 0; }
static u32 nat_spirit(u8 *t,const int *a){ return T2(0x619120,t,a[0],a[1]); }
static u32 nat_finish(u8 *t,const int *a){ (void)a; return T0(0x618380,t); }
static u32 nat_leave(u8 *t,const int *a){ (void)t; return T0(0x4F3BA0,(void*)a[0]); }
/* how often this was asked before in this talk */
static u32 nat_tries(u8 *t,const int *a){ (void)a; return U32(t+792)++; }
/* the eight shrines give back mana: a ManaRecoverRitual for the speaker (new, a copy of the handle, constructor) */
static u32 nat_mana(u8 *t,const int *a){ u32 p=((u32(*)(u32))0x7108F0)(0x170),h; (void)a; if(p){ h=U32(t+SPEAKER); T1(0x4C60A0,&h,h); T1(0x65D4B0,(void*)p,h); } return 0; }
/* a book or letter: the item gets the number of its text (property 0x4D). The handle on it is given back at the end of the step, as in the original */
static u32 book(const int *a,int quality)
{
    u32 *h=&held,i=T1(0x4F37C0,(void*)a[0],a[1]); T1(0x4C3B90,h,*h); *h=T1(0x4C3910,h,i);
    if(quality){ T0(0x4C4E30,h); T1(0x4BEE10,(void*)U32(U32(0x8515D0)+*h*12+8),a[2]); }
    return T2(0x4C56F0,h,77,a[quality?3:2]);
}
static u32 nat_book(u8 *t,const int *a){ (void)t; return book(a,0); }
static u32 nat_book_q(u8 *t,const int *a){ (void)t; return book(a,1); }
/* the seven questions of the Gypsy: 8 virtues, then 4, 2 and 1. this+800: number of the question, +852: round, +804: virtues of the round, +836: winners, +792 and +796: the two cards.
   1: a question was asked and the step is over */
static u32 nat_gypsy(u8 *t,const int *a)
{
    int *n=(int*)(t+800),*round=(int*)(t+852),*now=(int*)(t+804),*won=(int*)(t+836),i; u32 p; (void)a;
    if(U32(t+STEP)==10) won[(*n)++]=U32(t+792); else if(U32(t+STEP)==11) won[(*n)++]=U32(t+796);
    if(*round==1){ if(*n<4){ T2(0x6894A0,t,*n,*n+4); T0(0x618430,t); return 1; } *round=2; *n=0; for(i=0;i<4;i++) now[i]=won[i]; }
    if(*round==2){ if(*n<2){ T2(0x6894A0,t,*n,*n+2); T0(0x618430,t); return 1; } *round=3; *n=0; for(i=0;i<2;i++) now[i]=won[i]; }
    if(*round==3){
        if(*n==0){ T2(0x6894A0,t,0,1); T0(0x618430,t); return 1; }
        *round=0; T0(0x61B3F0,t);
        if((int)U32(t+792)==won[0]) T2(0x61BED0,t,now[0],-1); else if((int)U32(t+796)==won[0]) T2(0x61BED0,t,-1,now[0]); else T2(0x61BED0,t,-1,-1);
        T2(0x6159F0,(void*)U32(0x1333E64),480,(char)won[0]); p=PERSONS; *(u16*)(p+58)=0; *(u16*)(p+62)=0; *(u16*)(p+60)=0;
        T1(0x4F3EF0,(void*)PERSONS,0); T1(0x4F3F40,(void*)PERSONS,0); T1(0x4F3F60,(void*)PERSONS,0); U32(t+STEP)=13;
    }
    return 0;
}
