#ifndef AREA_5276C0_H
#define AREA_5276C0_H
extern "C" void *memset(void *, int, unsigned);
struct V3_5276C0 { float x, y, z; V3_5276C0() {} V3_5276C0(float, float, float); V3_5276C0(const V3_5276C0 *); V3_5276C0 operator-(const V3_5276C0 &); void Assign(const V3_5276C0 *); void Set(float, float, float); V3_5276C0 *cross(V3_5276C0 *, const V3_5276C0 *); V3_5276C0 add(V3_5276C0 &); void nz(); void sc(float); float len(); void asg(const V3_5276C0 &); };
struct Pt12_5276C0 : V3_5276C0 { Pt12_5276C0(int, int, int); };
struct P3_5276C0 { int x; int y; short z; P3_5276C0() {} P3_5276C0(const float *); void AssignFromPoint(const P3_5276C0 &); };
struct Hm_5276C0;
struct Q_5276C0 { int w; V3_5276C0 v; Q_5276C0(); void fromAxis(const V3_5276C0 *, float); void SetFromMatrix(Hm_5276C0 *); };
struct Hm_5276C0 { float m[12]; Hm_5276C0(); void Invert(Hm_5276C0 *); };
struct Rec12_5276C0;
struct ES_5276C0 {
    int v;
    ES_5276C0() { v = 0; }
    void Release(int); int *acquire(int); void AddReference(int); void AssertValid(); int getprop(int);
    void MoveInstance(void *, void *, int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    void as(const ES_5276C0 &o) { Release(v); v = o.v; AddReference(v); }
    ~ES_5276C0() { Release(v); v = 0; }
};
struct Obj_5276C0;
struct Rec12_5276C0 { int a, b; Obj_5276C0 *id; };
extern Rec12_5276C0 *g_Recs_5276C0;
struct Anim_5276C0 { virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); };
struct Fw_5276C0 { int f; V3_5276C0 v; };
struct Flg_5276C0 { char _0[0x6c]; Hm_5276C0 hm; char _9c[0xc4-0x9c]; unsigned m_c4; V3_5276C0 *GetWorldPosition(); };
struct Inner_5276C0 { char _0[0x28]; Anim_5276C0 *anim; V3_5276C0 *GetPosition(); Fw_5276C0 *get188(); void SetAlpha(int); void UpdatePose(int, int); Flg_5276C0 *FindElement(int, int, int); };
struct Obj_5276C0 { char _0[0xa]; unsigned short m_a; char _c[8]; int m_14; Inner_5276C0 *GetAppearance(); P3_5276C0 GetPosition(); void Play(const char *, const char *, int); };
inline Obj_5276C0 *rec_5276C0(ES_5276C0 &s) { s.AssertValid(); return g_Recs_5276C0[s.v].id; }
struct NpcMgr_5276C0 { void RemoveAI(unsigned); };
extern NpcMgr_5276C0 *g_Npc_5276C0;
ES_5276C0 __fastcall Object_CreateAt(int, const P3_5276C0 &, int);
void Debug_Print_556480_10_556480_11_556480_12_556480_13_556480_14_556480_15_556480_16_556480_17_556480_18_556480_19_556480_20_556480_21_556480_22_556480_23_556480_24(char *);
int __fastcall Random_Range_5276C0(int, int);
V3_5276C0 *f5b3b10_5276C0(V3_5276C0 *);
extern unsigned g_tick_5276C0;
Q_5276C0 __fastcall f501700_5276C0(const Q_5276C0 *, const Q_5276C0 *, float);
Q_5276C0 __fastcall f501470_5276C0(const Q_5276C0 *, const Q_5276C0 *);
extern float g_5276C0_k1, g_5276C0_k2, g_5276C0_k3, g_5276C0_k4, g_5276C0_k5;
extern char g_5276C0_s1[], g_5276C0_s2[];

struct Pool_528800 { unsigned short a, b, c; };
inline unsigned short mn2_(unsigned short a, unsigned short b) { if (b < a) a = b; return a; }
struct Holder_528800 { char _0[0x34]; unsigned short w34, w36, w38; Pool_528800 p3a;
    void bump(int n) { unsigned short t = w36 + n; w38 = t; w36 = t; }
    void clamp(int n) { unsigned short a = w34; unsigned short b = w36; a += n; if (b < a) a = b; if (!(b < a)) b = a; w34 = b; }
    void s1(int v) { Pool_528800 *p = &p3a; p->b = p->c = v; }
    void s2(int v) { p3a.c = v; Pool_528800 *p = &p3a; p->b = v; }
    void s3(int v) { Pool_528800 *p = &p3a; unsigned short t = p->b; if (!(t < v)) t = v; p->a = t; }
    char _40[0x54-0x40]; unsigned short w54; Obj_5276C0 *Find(); };
struct Ev14_528800 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(float *, float *); };
struct Spell_528800 { char _0[4]; int idx; char _8[0x10]; unsigned char m18; };
struct SpellNodeB_528800 { SpellNodeB_528800(Spell_528800 *s) : m4(0), m8(s) {} int m4; Spell_528800 *m8; };
struct SpellNode_528800 : SpellNodeB_528800 { SpellNode_528800(Spell_528800 *s) : SpellNodeB_528800(s) {} virtual ~SpellNode_528800(); };
struct List12_528800 { List12_528800(); ~List12_528800(); int a; void *head; int c; void PushBack(SpellNode_528800 *); bool has() { return head != 0; } int has2() { return head != 0; } char has3() { return head != 0; } };
struct Mask_528800 { int lo, hi; bool bit(int i) { return (i < 32) ? ((lo & (1 << i)) != 0) : ((hi & (1 << (i - 32))) != 0); } char bitc(int i) { return (i < 32) ? ((lo & (1 << i)) != 0) : ((hi & (1 << (i - 32))) != 0); } };
struct SpellMgr_528800 { char _0[0x24 - 4]; Spell_528800 *tab[1]; };
struct Avatar_528800 { Obj_5276C0 *Avatar_GetObject(); };
struct Row_528800 { int _0; void CopyFrom(void *); };
extern Avatar_528800 *g_avatar_528800;
extern Spell_528800 **g_Spells_528800;
extern char g_Tbl_528800[];
class Base_528800 {
public:
    Base_528800(int);
    virtual ~Base_528800();
    virtual void s1() = 0;
    virtual void s2() = 0;
    virtual void s3() = 0;
    virtual void s4() = 0;
    virtual void s5() = 0;
    virtual void s6() = 0;
    virtual void s7() = 0;
    virtual void s8() = 0;
    virtual void s9() = 0;
    virtual void s10() = 0;
    virtual void s11() = 0;
    virtual void s12() = 0;
    virtual void s13() = 0;
    virtual void s14() = 0;
    virtual void s15() = 0;
    virtual void s16() = 0;
    virtual void s17() = 0;
    virtual void s18() = 0;
    virtual void s19() = 0;
    virtual void s20() = 0;
    virtual void s21() = 0;
    virtual void s22() = 0;
    virtual void s23() = 0;
    virtual void s24() = 0;
    virtual void s25() = 0;
    virtual void s26() = 0;
    virtual void s27() = 0;
    virtual void s28() = 0;
    virtual void s29() = 0;
    virtual void s30() = 0;
    virtual void s31() = 0;
    virtual void s32() = 0;
    virtual void s33() = 0;
    virtual char v88(int) = 0;
    virtual void s35() = 0;
    virtual void s36() = 0;
    virtual void s37() = 0;
    virtual void s38() = 0;
    virtual void s39() = 0;
    virtual void s40() = 0;
    virtual void s41() = 0;
    virtual void s42() = 0;
    virtual void s43() = 0;
    virtual void s44() = 0;
    virtual void s45() = 0;
    virtual void s46() = 0;
    virtual void s47() = 0;
    virtual void s48() = 0;
    virtual void s49() = 0;
    virtual void s50() = 0;
    virtual void s51() = 0;
    virtual void s52() = 0;
    virtual void s53() = 0;
    virtual void s54() = 0;
    virtual void s55() = 0;
    virtual void s56() = 0;
    virtual void s57() = 0;
    virtual void s58() = 0;
    virtual void s59() = 0;
    virtual void s60() = 0;
    virtual void s61() = 0;
    virtual void s62() = 0;
    virtual void s63() = 0;
    virtual void s64() = 0;
    virtual void s65() = 0;
    virtual void s66() = 0;
    virtual void s67() = 0;
    virtual void s68() = 0;
    virtual void s69() = 0;
    virtual void s70() = 0;
    virtual void s71() = 0;
    virtual void s72() = 0;
    virtual void s73() = 0;
    virtual void s74() = 0;
    virtual void s75() = 0;
    virtual void s76() = 0;
    virtual void s77() = 0;
    virtual void s78() = 0;
    virtual void s79() = 0;
    virtual void s80() = 0;
    virtual void s81() = 0;
    virtual void s82() = 0;
    virtual void s83() = 0;
    virtual void s84() = 0;
    virtual void s85() = 0;
    virtual void s86() = 0;
    virtual void s87() = 0;
    virtual void s88() = 0;
    virtual void s89() = 0;
    virtual void s90() = 0;
    virtual void s91() = 0;
    virtual void s92() = 0;
    virtual void s93() = 0;
    virtual void s94() = 0;
    virtual void s95() = 0;
    virtual void s96() = 0;
    virtual void s97() = 0;
    virtual void s98() = 0;
    virtual void s99() = 0;
    virtual void s100() = 0;
    virtual int ChooseState() = 0;
    virtual void s102() = 0;
    virtual void s103() = 0;
    virtual void s104() = 0;
    virtual void s105() = 0;
    virtual void s106() = 0;
    virtual void s107() = 0;
    virtual void LoadSpells() = 0;
    virtual void s109() = 0;
    virtual void s110() = 0;
    virtual void s111() = 0;
    virtual void s112() = 0;
    virtual void s113() = 0;
    virtual void s114() = 0;
    virtual void s115() = 0;
    virtual void s116() = 0;
    char _04[0x08];
    Holder_528800 *m0c;
    char _10[4];
    Ev14_528800 *m14;
    ES_5276C0 m18;
    char _1c[0x3c - 0x1c]; float m3c; int m40; char _44; char m45; char _46[0x104 - 0x46];
    int m104;
    char _108[0x1bc - 0x108];
    Row_528800 m1bc;
    char _1c0[0x214 - 0x1c0];
};
class AI_SlasherDemon_528800 : public Base_528800 {
public:
    AI_SlasherDemon_528800(int);
    int ChooseState();
    void LoadSpells();
    int m214;
    char _218[0x224 - 0x218];
    int m224;
    unsigned m228;
    char _22c[0x24c - 0x22c];
    int m24c; float m250; int m254; int m258; char _25c[0x27c - 0x25c];
    int m27c, m280, m284; char _288[4]; int m28c, m290, m294, m298; float m29c;
    Ev14_528800 *m2a0;
    ES_5276C0 m2a4;
    Obj_5276C0 *m2a8;
    P3_5276C0 m2ac;
    char _2b8[0x2c4 - 0x2b8];
    int m2c4, m2c8, m2cc;
    char m2d0, m2d1, m2d2; char _2d3[6]; char m2d9; char _2da[2]; float m2dc; char m2e0, m2e1; char _2e2[2];
    int m2e4, m2e8, m2ec, m2f0, m2f4, m2f8; int _2fc;
    List12_528800 m300[6];
    int m348[6]; int m360[6]; int m378;
    ES_5276C0 m37c;
    int m380, m384;
    V3_5276C0 m388, m394;
};
inline void add3_528800(P3_5276C0 &s, const P3_5276C0 &a, const P3_5276C0 &b) { s.y = a.y + b.y; s.z = a.z + b.z; s.x = a.x + b.x; }

struct T28_5276C0 { int key; char _[0x24]; };
extern T28_5276C0 g_tab_5276C0[11];
extern char g_end_5276C0[];
struct El_5276C0 { ES_5276C0 slot; V3_5276C0 p; V3_5276C0 q; Q_5276C0 rot; Q_5276C0 tg; V3_5276C0 axis; float f48; V3_5276C0 v4c; char b58; char _59[3]; };
struct E2_5276C0 { V3_5276C0 p; V3_5276C0 q; Q_5276C0 rot; Q_5276C0 tg; V3_5276C0 axis; float f48; V3_5276C0 v4c; char b58; char _59[3]; int _next_slot; };
struct Cls_5276C0 {
    char _0[0xd8];
    El_5276C0 el[11];
    char _4cc[5];
    char m4d1;
    char _4d2[2];
    ES_5276C0 m4d4;
    ES_5276C0 m4d8;
    V3_5276C0 m4dc;
    float m4e8;
    void StartFlight();
    bool MoveBones();
};
#endif

