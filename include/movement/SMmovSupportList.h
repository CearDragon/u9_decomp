#ifndef AREA_628080_H
#define AREA_628080_H
struct P3_628ED0 {
    int x, y;
    short z;
    P3_628ED0() {}
    P3_628ED0(int a, int b, short c) { x = a; y = b; z = c; }
    P3_628ED0 operator+(const P3_628ED0 &o) const;
};
struct Obj_628AB30 { void AddFlags(unsigned); };
struct Rec12_628AB30 { int a, b; Obj_628AB30 *id; };
extern Rec12_628AB30 *g_Recs_628AB30;
struct Use_628AB30 {
    int v;
    int _4[2];
    int m0c;
    void AssertValid();             // 0x4C4E30
    void setprop(int, int);   // 0x4C56F0
    void Usecode_TriggerFloatingLantern();
    void Usecode_TriggerLift();
};
struct ElemSlot_62C430 {
    int v;
    void Release(int);        // 0x4C3B90
    ~ElemSlot_62C430() { Release(v); v = 0; }
};
struct Wnd_62C430 { char _0[0xd8]; int md8; };
Wnd_62C430 * __fastcall ProcessTable_Get(int);
void __stdcall DrinkPotion_OnAnimEnd(ElemSlot_62C430 s, int h, int u);
struct ElemSlot_62AB60 {
    int v;
    ElemSlot_62AB60() { v = 0; }
    void release(int);        // 0x4C3B90
    ~ElemSlot_62AB60() { release(v); v = 0; }
};
struct X_62AB60 { float w, x, y, z; X_62AB60(); };    // 0x4FF5C0
struct M_62AB60 { char _b[0x14]; M_62AB60(); };       // 0x5050B0
class B_62AB60 {
public:
    B_62AB60() { m04 = 0; }
    virtual ~B_62AB60();                              // 0x4E9D80
    int m04;
    int m08;
    ElemSlot_62AB60 m0c;
    char _10[0xc];
    X_62AB60 m1c;
    int m2c;
};
class D_62AB60 : public B_62AB60 {
public:
    D_62AB60();
    virtual ~D_62AB60();
    M_62AB60 m30;
    char _44[0x8c - 0x44];
};
struct ElemSlot_62C5F0 {
    int v;
    ElemSlot_62C5F0() { v = 0; }
    void release(int);                    // 0x4C3B90
    void AddReference(int);                      // 0x4C60A0
    void touch();                         // 0x4C4E30
    void detach();                        // 0x4C4210
    void SetType(int);                    // 0x4C4250
    ~ElemSlot_62C5F0() { release(v); v = 0; }
};
struct ElemSlotC_62C5F0 {
    int v;
    ElemSlotC_62C5F0(const ElemSlotC_62C5F0 &o) { v = o.v; ((ElemSlot_62C5F0 *)this)->AddReference(v); }
    ElemSlotC_62C5F0() { v = 0; }
    void touch();
    void release(int);
    ~ElemSlotC_62C5F0() { release(v); v = 0; }
};
struct Inv_62C5F0 {
    Inv_62C5F0(ElemSlotC_62C5F0);         // 0x63AD90
    char _[0xe0];
};
class Process_62C5F0 {
public:
    virtual ~Process_62C5F0();
    virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010();
    virtual void vf014(); virtual void vf018(); virtual void vf01C(); virtual void vf020();
    virtual void vf024(); virtual void vf028(); virtual void vf02C();
    char _04[0xd8 - 4];
};
struct EvReq_62C5F0 { int id; char _4[8]; char b0c; char _0d[0x1b]; int m28; int m2c; char _30[0x28]; EvReq_62C5F0(); };   // 0x557B70
struct Ev10_62C5F0 { void TransitionToAnimation(EvReq_62C5F0 *); };       // 0x558780
struct Hold_62C5F0 { char _0[0x28]; Ev10_62C5F0 *m28; };
struct NpcRec_62C5F0 { char _0[0x3a]; unsigned short w3a, w3c, w3e; };
struct Obj_62C5F0 {
    char _0[0xa]; unsigned short w0a; char _c[8]; unsigned fl14;
    Hold_62C5F0 *GetAppearance();                    // 0x4BF7B0
    NpcRec_62C5F0 *GetNpcRecord_4BF6A0();                  // 0x4BF6A0
    void PlaySoundByName(const char *, const char *, int);   // 0x4C06C0
};
struct Rec12_62C5F0 { int a, b; Obj_62C5F0 *id; };
extern Rec12_62C5F0 *g_Recs_62C5F0;
struct NpcEnt_62C5F0;
struct NpcMgr_62C5F0 { NpcEnt_62C5F0 *GetAI(int); void ApplyPoison(NpcEnt_62C5F0 *, int); };   // 0x4F7260 / 0x4F9850
extern NpcMgr_62C5F0 *g_Npc_62C5F0;
struct Ent_62C5F0 { void RefreshContainerGumps(); };         // 0x498350
struct Mgr_62C5F0 { Ent_62C5F0 *GetRoot(); };  // 0x5C3FA0
extern Mgr_62C5F0 *g_Mgr_62C5F0;
int __fastcall f5dddc0_62C5F0(int);            // 0x5DDDC0
class DrinkPotionProcess_62C5F0;
int __fastcall f5ddc90_62C5F0(DrinkPotionProcess_62C5F0 *);   // 0x5DDC90
extern "C" const char s_Avatar_62C5F0[];
extern "C" const char s_Reserved2_62C5F0[];
class DrinkPotionProcess_62C5F0 : public Process_62C5F0 {
public:
    int m_d8;
    ElemSlotC_62C5F0 m_dc;
    ElemSlot_62C5F0 m_e0;
    char m_e4;
    int m_e8;
    void CastInvisibility(); void CastManaBreath(); void MakeInvulnerable(); void CastCure();
    void CastLightHeal(); void CastInfernalArmor(); void RestoreEverything(); void StartSerpentVenom();
    virtual void vf004();
};

struct ES_6285E0 {
    int v;
    ES_6285E0() { v = 0; }
    ES_6285E0(const ES_6285E0 &);          // 0x408870
    void Release(int);                     // 0x4C3B90
    void fixup(int);                       // 0x4C60A0
    void touch();                          // 0x4C4E30
    ~ES_6285E0() { Release(v); v = 0; }
};
struct Obj_6285E0 { char _0[0xa]; short w0a; char _c[8]; unsigned fl14; };
struct Rec12_6285E0 { int a, b; Obj_6285E0 *id; };
extern Rec12_6285E0 *g_Recs_6285E0;
struct TS_6285E0 { unsigned short w0; char _2[0x12]; int i14, i18, i1c, i20; char _24[8]; int i2c; };
void __fastcall Light_GetTypeInfo(Obj_6285E0 *, TS_6285E0 *);
struct Snd_6285E0 { int PlayTemplateOnObject(ES_6285E0, int, char, int); };
extern Snd_6285E0 *g_Snd_6285E0;
extern int g_7a7828;
void __fastcall Light_PlaySound(char c, ES_6285E0 s);
struct ES_62BF30 {
    int v;
    ES_62BF30() { v = 0; }
    ES_62BF30(const ES_62BF30 &);          // 0x408870
    ES_62BF30(const ES_62BF30 &o, int) { v = o.v; AddReference(v); }
    void Release(int);                     // 0x4C3B90
    void AddReference(int);                       // 0x4C60A0
    ~ES_62BF30() { Release(v); v = 0; }
    ES_62BF30 &operator=(const ES_62BF30 &o) { Release(v); v = o.v; AddReference(v); return *this; }
};
struct V3_62BFD0 { float x, y, z; V3_62BFD0(const V3_62BFD0 &); };   // 0x5B3560
struct Obj_62BF30 { int _0; };
struct Rec12_62BF30 { int a, b; Obj_62BF30 *id; };
extern Rec12_62BF30 *g_Recs_62BF30;
struct Proc_62BF30 { char _0[0xd8]; ES_62BF30 m_d8; };
struct Ent_62BF30 { char _0[0xc]; Proc_62BF30 *m0c; };
struct Node_62BFD0;
struct Mgr_62BF30 { virtual void v00(); virtual void v04(); virtual void v08(Node_62BFD0 *); Ent_62BF30 *First_5E4270(); };    // 0x5E4270
struct SMS_62BFD0 { SMS_62BFD0(ES_62BF30, int, V3_62BFD0, float); char _[0x108]; };   // 0x62BD80
struct Base_62BFD0 { Base_62BFD0(); virtual void vfb(); int f[2]; };    // 0x5E5080
struct Node_62BFD0 : public Base_62BFD0 { Node_62BFD0(SMS_62BFD0 *a) { m = a; } virtual ~Node_62BFD0(); SMS_62BFD0 *m; };
struct Q_62BF30 {
    Mgr_62BF30 *m0;
    Proc_62BF30 *FindByObject(ES_62BF30 s);
    void AddRotation(ES_62BF30 s, int a, V3_62BFD0 v, float f);
};
struct ES_62BA60 {
    int v;
    ES_62BA60() { v = 0; }
    ES_62BA60(const ES_62BA60 &o, int) { v = o.v; fixup(v); }
    void release(int);                     // 0x4C3B90
    void fixup(int);                       // 0x4C60A0
    void touch();                          // 0x4C4E30
    void detach();                         // 0x4C4210
    ~ES_62BA60() { release(v); v = 0; }
};
struct V3_62BA60 {
    float x, y, z;
    V3_62BA60() {}
    V3_62BA60(const V3_62BA60 &);          // 0x5B3560
    void set(const V3_62BA60 &);           // 0x5B3580
};
struct P3_62BA60 { int x, y; short z; };
struct Pi_62BA60 { int x, y; short z; Pi_62BA60(const float *); };   // 0x4DCD80
struct S_62BA60 { int t; V3_62BA60 pos; S_62BA60(int t_, const V3_62BA60 &p) : t(t_), pos(p) {} S_62BA60(const S_62BA60 &); };
struct Obj_62BA60 {
    V3_62BA60 *GetPosition(P3_62BA60 *);       // 0x4BE730
    void GetRotation(int *);                   // 0x4BECE0
};
struct Rec12_62BA60 { int a, b; Obj_62BA60 *id; };
extern Rec12_62BA60 *g_Recs_62BA60;
extern unsigned g_tick_62BA60;
class C_62BA60 {
public:
    virtual ~C_62BA60();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(S_62BA60, Pi_62BA60);
    virtual void v14(); virtual void v18();
    virtual void vf01C();
    int m04, m08;
    ES_62BA60 m0c;
    char _10[0x1c];
    int m2c;
    char _30[8];
    float m38, m3c;
};
struct P3_6298C0 { int x, y; short z; void Set(const float *); };   // 0x4DCE10
struct V3_6298C0 {
    float x, y, z;
    V3_6298C0() {}
    V3_6298C0(const V3_6298C0 &);          // 0x5B3560
    void set(const P3_6298C0 &);           // 0x5B3580
    void asg(const P3_6298C0 &);           // 0x5B37F0
    void add(V3_6298C0 &);                 // 0x5B38A0
    void sub(V3_6298C0 &);                 // 0x5B38D0
    void sc(float);                        // 0x5B3980
};
struct S_6298C0 { int t; V3_6298C0 pos; S_6298C0(int t_, const V3_6298C0 &p) : t(t_), pos(p) {} S_6298C0(const S_6298C0 &); };
extern unsigned g_tick_6298C0;
class C_6298C0 {
public:
    virtual ~C_6298C0();
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(P3_6298C0, S_6298C0);
    char _04[0x28];
    int m2c;
    char _30[0x40];
    int m70;
    V3_6298C0 m74;
    P3_6298C0 m80;
    P3_6298C0 m8c;
    V3_6298C0 m98;
    float ma4;
    void f6298c0();
};
struct TS_628B10 { unsigned short w0; char _2[10]; int i0c; char _10[4]; int i14, i18, i1c, i20; char _24[8]; int i2c; };
struct V3_628B10 { float x, y, z; V3_628B10(float, float, float); };   // 0x5B35B0
struct Hold_628B10 { void SetScale(const V3_628B10 &); };               // 0x5A7CB0
struct Obj_628B10 { Hold_628B10 *GetAppearance(); };                         // 0x4BF7B0
struct Rec12_628B10 { int a, b; Obj_628B10 *id; };
extern Rec12_628B10 *g_Recs_628B10;
void __fastcall f624D60_628B10(Obj_628B10 *, TS_628B10 *);             // 0x624D60
int __fastcall Light_FindFlameObjects_626380(int, ES_6285E0 *, ES_6285E0, int);       // 0x626380
void __stdcall f6265b0_628B10(ES_6285E0, float);                       // 0x6265B0
class Torch_628B10 {
public:
    virtual ~Torch_628B10();
    char _04[0xd8 - 4];
    ES_6285E0 m_d8;
    void SetFlameHeight(float);
};
struct ES_628080 {
    int v;
    ES_628080() { v = 0; }
    void release(int);                      // 0x4C3B90
    int *acquire(int);                      // 0x4C3910
    void touch();                           // 0x4C4E30
    void SetType(int);                      // 0x4C4250
    ~ES_628080() { release(v); v = 0; }
};
struct Obj_628080 { char _0[0x14]; unsigned fl14; void AddFlags(unsigned); };   // 0x4BEAE0
struct Rec12_628080 { int a, b; Obj_628080 *id; };
extern Rec12_628080 *g_Recs_628080;
struct It_628080 { int i0; int i4, i8, ic; float *GetCornerPosition(float *); };       // 0x4AE7C0
void __fastcall f4aebd0_628080(It_628080 *, Obj_628080 *, int, int);         // 0x4AEBD0
void __fastcall f4aec20_628080(It_628080 *, Obj_628080 *, It_628080 *);     // 0x4AEC20
struct P3_628080 { int x, y; short z; P3_628080(const float *); };          // 0x4DCD80
struct X_628080 { char _[0x10]; X_628080(); };                               // 0x4FF5C0
struct Cell_628080 { char _[0x3c]; int find(int *, int, const P3_628080 &, int, unsigned, unsigned); };   // 0x4C23B0
ES_628080 __fastcall f437330_628080(P3_628080 *, int, const X_628080 &, int);   // 0x437330
void __stdcall F628080(ES_628080 s);
#endif
