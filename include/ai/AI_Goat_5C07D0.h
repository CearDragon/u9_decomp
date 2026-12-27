#ifndef AI_GOAT_H
#define AI_GOAT_H
#include "ai/ver_ai.h"
struct V3_AI_Goat {
    float x, y, z;
    V3_AI_Goat() {}
    V3_AI_Goat(const V3_AI_Goat &);
    V3_AI_Goat(const V3_AI_Goat *);
    V3_AI_Goat operator-(const V3_AI_Goat &);
    float GetLength();
    void AssignFromPoint(const V3_AI_Goat &);
};
struct EvInfo_AI_Goat { int flags; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq_AI_Goat {
    int id; int a4; int _08[2]; float f10; int a14, a18; EvInfo_AI_Goat info;
    EvReq_AI_Goat();
};
struct Anim_AI_Goat { void TransitionToAnimation(EvReq_AI_Goat *); };
struct Inner_AI_Goat { char _p[0x28]; Anim_AI_Goat *m28; };
struct Obj_AI_Goat { char _p[0x14]; unsigned char f14; Inner_AI_Goat *GetAppearance(); void MaskFlags(int); };
struct Info_AI_Goat { Obj_AI_Goat *Find(); V3_AI_Goat *GetHomePosition(V3_AI_Goat *); };
struct ElemSlot_AI_Goat {
    int v; void release(int);
    ElemSlot_AI_Goat(const ElemSlot_AI_Goat &);
    ~ElemSlot_AI_Goat() { release(v); v = 0; }
};
struct Ent_AI_Goat {
    virtual void e000();
    virtual void e004(); virtual void e008(); virtual void e00C(); virtual void e010(); virtual void e014();
    virtual void e018(); virtual void e01C(); virtual void e020(); virtual void e024(); virtual void e028();
    virtual void e02C(); virtual void e030(); virtual void e034(); virtual void e038(); virtual void e03C();
    virtual void e040(); virtual void e044(); virtual void e048(); virtual void e04C(); virtual void e050();
    virtual void e054(); virtual void e058(); virtual void e05C();
    virtual void vf060(int a, int b);
    virtual void e064(); virtual void e068(); virtual void e06C(); virtual void e070(); virtual void e074();
    virtual void e078(); virtual void e07C(); virtual void e080(); virtual void e084(); virtual void e088();
    virtual void vf08C(V3_AI_Goat *p, int a);
    virtual void e090(); virtual void e094(); virtual void e098(); virtual void e09C(); virtual void e0A0();
    virtual void e0A4(); virtual void e0A8(); virtual void e0AC();
    virtual void vf0B0(int *a, int *b);
    virtual void e0B4(); virtual void e0B8(); virtual void e0BC(); virtual void e0C0(); virtual void e0C4();
    virtual void e0C8(); virtual void e0CC(); virtual void e0D0();
    virtual V3_AI_Goat *vf0D4();
    virtual void e0D8(); virtual void e0DC_(); virtual void e0E0(); virtual void e0E4(); virtual void e0E8();
    virtual void e0EC(); virtual void e0F0(); virtual void e0F4(); virtual void e0F8(); virtual void e0FC();
    virtual void vf100();
    virtual void e104();
    virtual void vf108();
    virtual void e10C(); virtual void e110();
    virtual void vf114(int a, int b, int c);
    virtual void e118(); virtual void e11C(); virtual void e120(); virtual void e124(); virtual void e128();
    virtual void e12C(); virtual void e130(); virtual void e134();
    virtual void vf138(int a);
    char _4[0xd8];
    unsigned char b_dc; char _dd[0x1c4-0xdd]; float f1c4; char _1c8[0x1e4-0x1c8]; float f1e4;
};
class AIBase_AI_Goat {
public:
    virtual void s000()=0;
    virtual void s004()=0;
    virtual void s008()=0;
    virtual void s00C()=0;
    virtual void s010()=0;
    virtual void s014()=0;
    virtual void s018()=0;
    virtual void s01C()=0;
    virtual void vf020()=0;
    virtual void s024()=0;
    virtual void vf028(int a1, int a2, int a3, int a4, int a5, int a6)=0;
    virtual void s02C()=0;
    virtual void s030()=0;
    virtual void s034()=0;
    virtual void s038()=0;
    virtual void s03C()=0;
    virtual void s040()=0;
    virtual void s044()=0;
    virtual void s048()=0;
    virtual void s04C()=0;
    virtual void s050()=0;
    virtual void s054()=0;
    virtual void s058()=0;
    virtual void s05C()=0;
    virtual void s060()=0;
    virtual void s064()=0;
    virtual void vf068(V3_AI_Goat v)=0;
    virtual void s06C()=0;
    virtual void s070()=0;
    virtual void s074()=0;
    virtual void s078()=0;
    virtual void s07C()=0;
    virtual void s080()=0;
    virtual void s084()=0;
    virtual void s088()=0;
    virtual void s08C()=0;
    virtual void s090()=0;
    virtual void s094()=0;
    virtual void s098()=0;
    virtual void s09C()=0;
    virtual void s0A0()=0;
    virtual void s0A4()=0;
    virtual void s0A8()=0;
    virtual void s0AC()=0;
    virtual void s0B0()=0;
    virtual void s0B4()=0;
    virtual void OnAnimEnd(int a)=0;
    virtual void s0BC()=0;
    virtual void s0C0()=0;
    virtual void s0C4()=0;
    virtual void s0C8()=0;
    virtual void s0CC()=0;
    virtual void s0D0()=0;
    virtual void s0D4()=0;
    virtual void s0D8()=0;
    virtual void s0DC()=0;
    virtual void s0E0()=0;
    virtual void s0E4()=0;
    virtual void s0E8()=0;
    virtual void s0EC()=0;
    virtual void s0F0()=0;
    virtual void s0F4()=0;
    virtual void s0F8()=0;
    virtual void s0FC()=0;
    virtual void s100()=0;
    virtual void s104()=0;
    virtual void s108()=0;
    virtual void s10C()=0;
    virtual void s110()=0;
    virtual void s114()=0;
    virtual void s118()=0;
    virtual char vf11C()=0;
    virtual void s120()=0;
    virtual void s124()=0;
    virtual void s128()=0;
    virtual void s12C()=0;
    virtual void s130()=0;
    virtual void s134()=0;
    virtual void s138()=0;
    virtual void s13C()=0;
    virtual void s140()=0;
    virtual void s144()=0;
    virtual void s148()=0;
    virtual void s14C()=0;
    virtual void Update()=0;
    virtual void s154()=0;
    virtual void s158()=0;
    virtual void s15C()=0;
    virtual void s160()=0;
    virtual void s164()=0;
    virtual void s168()=0;
    virtual void s16C()=0;
    virtual void InitOnFirstUpdate()=0;
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual int ShouldGoHome()=0;
    virtual void SetState(int s)=0;
    virtual void vf17C()=0;
    virtual void GoHome()=0;
    virtual void vf184()=0;
    void PlaySound_43FD30(int);
    void OnHit(int, int, int, int, int, int);
    void OnDeath();
    char _04[8];                  // 0x04
    Info_AI_Goat *info;            // 0x0c
    char _10[4];
    Ent_AI_Goat *ent;              // 0x14
    ElemSlot_AI_Goat slot18;       // 0x18
    char _1c[4];
    int f20;                       // 0x20
    char _24[0x64-0x24];
    int f64;                       // 0x64
    char _68[0x1e8-0x68];
    int m1e8; short m1ec; char _1ee[0x214-0x1ee];
};
class AI_Goat : public AIBase_AI_Goat {
public:
    virtual void vf020();
    virtual void vf028(int a1, int a2, int a3, int a4, int a5 HIT6(int a6));
    virtual void OnAnimEnd(int a);
    virtual void Update();
    virtual void InitOnFirstUpdate();
    virtual int ShouldGoHome();
    virtual void SetState(int s);
    virtual void GoHome();
    int m214;                      // state
    V3_AI_Goat m218;
    float m224;
    union { unsigned m228; unsigned char b228; };
    unsigned m22c;
    unsigned m230;
    Ent_AI_Goat *m234;
    int m238;
    int m23c;
};
void __fastcall FadeOutItem_Start(int, int, ElemSlot_AI_Goat, int, int, int);
extern V3_AI_Goat g_131f6a8_AI_Goat;
extern char g_BadGoat_AI_Goat[];
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
int __fastcall Random_Range(int, int);
void Debug_Print(char *);
#endif
