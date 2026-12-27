#ifndef AREA_5C0E70_H
#define AREA_5C0E70_H
struct V3_5C0E70 {
    float x, y, z;
    V3_5C0E70() {}
    V3_5C0E70(const V3_5C0E70 &);
    V3_5C0E70(const V3_5C0E70 *);
    V3_5C0E70 operator-(const V3_5C0E70 &);
    float len();
    void asg(const V3_5C0E70 &);
};
struct EvInfo_5C0E70 { int flags; int _4[2]; int m_c; int _10[2]; int m_18; int _1c[2]; int m_24; char _28[0x14]; };
struct EvReq_5C0E70 {
    int id; int a4; int _08[2]; float f10; int a14, a18; EvInfo_5C0E70 info;
    EvReq_5C0E70();
};
struct Anim_5C0E70 { void TransitionToAnimation(EvReq_5C0E70 *); };
struct Inner_5C0E70 { char _p[0x28]; Anim_5C0E70 *m28; };
struct Obj_5C0E70 { char _p[0x14]; unsigned char f14; Inner_5C0E70 *get(); void MaskFlags(int); };
struct Info_5C0E70 { Obj_5C0E70 *Find(); V3_5C0E70 *GetHomePosition(V3_5C0E70 *); };
struct ElemSlot_5C0E70 {
    int v; void release(int);
    ElemSlot_5C0E70(const ElemSlot_5C0E70 &);
    ~ElemSlot_5C0E70() { release(v); v = 0; }
};
struct Ent_5C0E70 {
    virtual void e000();
    virtual void e004(); virtual void e008(); virtual void e00C(); virtual void e010(); virtual void e014();
    virtual void e018(); virtual void e01C(); virtual void e020(); virtual void e024(); virtual void e028();
    virtual void e02C(); virtual void e030(); virtual void e034(); virtual void e038(); virtual void e03C();
    virtual void e040(); virtual void e044(); virtual void e048(); virtual void e04C(); virtual void e050();
    virtual void e054(); virtual void e058(); virtual void e05C();
    virtual void vf060(int a, int b);
    virtual void e064(); virtual void e068(); virtual void e06C(); virtual void e070(); virtual void e074();
    virtual void e078(); virtual void e07C(); virtual void e080(); virtual void e084(); virtual void e088();
    virtual void vf08C(V3_5C0E70 *p, int a);
    virtual void e090(); virtual void e094(); virtual void e098(); virtual void e09C(); virtual void e0A0();
    virtual void e0A4(); virtual void e0A8(); virtual void e0AC();
    virtual void vf0B0(int *a, int *b);
    virtual void e0B4(); virtual void e0B8(); virtual void e0BC(); virtual void e0C0(); virtual void e0C4();
    virtual void e0C8(); virtual float vf0CC(); virtual void e0D0();
    virtual V3_5C0E70 *vf0D4();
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
struct Dog20_5C0E70;
struct Hmtx_5C0E70 { Hmtx_5C0E70(); void SetIdentity(); void Rotate(int, float); union { char _m[0x30]; float fm[12]; }; };
struct Pt12_5C0E70 { float x, y, z; Pt12_5C0E70(float, float, float); Pt12_5C0E70(const Pt12_5C0E70 &); };
struct Vx_5C0E70 { float x, y, z; Vx_5C0E70(float, float, float); Vx_5C0E70(const V3_5C0E70 *); void Scale(float); void m38a0(Vx_5C0E70 *); };
void __fastcall Pathfinder_MoveNpcTo(Dog20_5C0E70 *, int, Pt12_5C0E70, int);
class AIBase_5C0E70 {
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
    virtual void OnUsed()=0;
    virtual void s04C()=0;
    virtual void s050()=0;
    virtual void s054()=0;
    virtual void s058()=0;
    virtual void s05C()=0;
    virtual void s060()=0;
    virtual void s064()=0;
    virtual void vf068(V3_5C0E70 v)=0;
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
    virtual void vf0B8(int a)=0;
    virtual void s0BC()=0;
    virtual void s0C0()=0;
    virtual void OnMoveObstructed(int a, int b)=0;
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
    virtual void vf150()=0;
    virtual void s154()=0;
    virtual void s158()=0;
    virtual void s15C()=0;
    virtual void s160()=0;
    virtual void s164()=0;
    virtual void s168()=0;
    virtual void s16C()=0;
    virtual void vf170()=0;
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual int vf174()=0;
    virtual void vf178(int s)=0;
    virtual void vf17C()=0;
    virtual void vf180()=0;
    virtual void Flee()=0;
    void PlaySound_43FD30(int);
    void OnHit(int, int, int, int, int, int);
    void OnDeath();
    char _04[8];                  // 0x04
    Info_5C0E70 *info;            // 0x0c
    char _10[4];
    Ent_5C0E70 *ent;              // 0x14
    ElemSlot_5C0E70 slot18;       // 0x18
    char _1c[4];
    Dog20_5C0E70 *f20;             // 0x20
    char _24[0x64-0x24];
    int f64;                       // 0x64
    char _68[0x1e8-0x68];
    int m1e8; short m1ec; char _1ee[0x214-0x1ee];
};
class AI_Goat_5C0E70 : public AIBase_5C0E70 {
public:
    virtual void vf020();
    virtual void vf028(int a1, int a2, int a3, int a4, int a5, int a6);
    virtual void vf0B8(int a);
    virtual void vf150();
    virtual void vf170();
    virtual int vf174();
    virtual void vf178(int s);
    virtual void OnUsed();
    virtual void OnMoveObstructed(int a, int b);
    virtual void vf180();
    virtual void Flee();
    int m214;                      // state
    V3_5C0E70 m218;
    float m224;
    union { unsigned m228; unsigned char b228; };
    unsigned m22c;
    unsigned m230;
    Ent_5C0E70 *m234;
    float m238;
    int m23c;
};
void __fastcall f4b2a20_5C0E70(int, int, ElemSlot_5C0E70, int, int, int);
extern V3_5C0E70 g_131f6a8_5C0E70;
extern char g_BadGoat_5C0E70[];
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
int __fastcall Random_Range(int, int);
void Debug_Print(char *);

// ---- AI_Zombie slice (0x5C1DA0)
class AI_Zombie_5C1DA0 {
public:
    virtual char UpdatesWhenDead();
    char _p[0x220];
    char m224;
};
// ---- event ring (0x5C3680 ..)
struct Ev_5C3680 {
    unsigned type; int x, y; int _0c, _10; unsigned flags; int m18, m1c;
    Ev_5C3680(int, int, int, int, int, int, int);
    void f3a40();
    void ReadKeyMessageFlags();
};
class Ring_5C3680 {
public:
    void PushEvent(Ev_5C3680 *);
    Ev_5C3680 *FindPreviousEvent(unsigned *, unsigned);
    int f3700(Ev_5C3680 *);
    void PostEvent(Ev_5C3680 *);
    void OnUnhandledEvent(int, Ev_5C3680 *);
    char _00[8];
    Ev_5C3680 *buf;       // 0x08
    char _0c[4];
    unsigned head;        // 0x10
    char _14[8];
    int m1c, m20;
    char _24[0x38 - 0x24];
    unsigned m38;
};
extern unsigned g_tick_5C3680;
extern "C" unsigned long (__stdcall *g_GetDoubleClickTime_5C3680)(void);
extern "C" int (__stdcall *g_GetKeyboardState_5C3680)(unsigned char *);
extern int g_kA_5C3680[];
extern int g_kB_5C3680[];
// ---- widget hub (0x5C3ED0)
struct R16_5C3ED0 { int a, b, c, d; };
struct Wid_5C3ED0;
struct Sub_5C3ED0 { int first; char _p[0x1c]; void Render(Wid_5C3ED0 *); };
struct Wid_5C3ED0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void vf30(R16_5C3ED0 *, int, int);
    char _p[0x4c];
    Sub_5C3ED0 m50;
    int TakeRedrawFlag();
};
struct Gfx_5C3ED0;
struct Obj_5C3ED0 { int m0; void Draw_4E8800(Gfx_5C3ED0 *); };
struct Av_5C3ED0 { char _p[0xd4]; Obj_5C3ED0 *d4; };
class Hub_5C3ED0 {
public:
    void DrawGumps(R16_5C3ED0);
    void PushRoot(Wid_5C3ED0 *);
    void RestoreRoot();
    char _00[0x3c];
    Wid_5C3ED0 **arr;   // 0x3c
    char _40[4];
    Wid_5C3ED0 *m44;
    char _48[0x60 - 0x48];
    int cnt;            // 0x60
};
extern Av_5C3ED0 *g_av_5C3ED0;
extern Gfx_5C3ED0 *g_gfx_5C3ED0;
extern int g_flag_5C3ED0;
#endif
