#ifndef CLASS_00747E28_H
#define CLASS_00747E28_H
/* AI_Guardian: only what vf1D0 (0x4AE3B0) needs */
int __fastcall Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(int, int);                         /* 0x5E88A0 */
struct V3_747E28 { float x, y, z; V3_747E28() {} V3_747E28 &operator=(const V3_747E28 &); };   /* = 0x5B37D0 */
struct Pt_747E28 { int x, y; short z; Pt_747E28(const V3_747E28 &); };   /* 0x4DCD80 */
struct Slot_747E28 {
    int v;
    Slot_747E28();                                          /* 0x410080 */
    Slot_747E28(int a) { v = a; }                           /* the default ctor, inlined */
    Slot_747E28(const Slot_747E28 &);                       /* 0x408870 */
    ~Slot_747E28() { Release(v); v = 0; }
    void Release(int);                                      /* 0x4C3B90 */
    void AddReference(int);                                        /* 0x4C60A0 */
    void AssertValid();                                           /* 0x4C4E30 */
    void put(const Slot_747E28 &o) { Release(v); int t = o.v; v = t; AddReference(t); }
};
Slot_747E28 __fastcall Object_CreateAt(int, Pt_747E28 *, int);    /* 0x413810 */
struct Def_747E28 { char _0[0x14]; unsigned flags; };
struct Rec_747E28 { int a, b; Def_747E28 *def; };
extern Rec_747E28 *g_recs_747E28;                           /* 0x8515D0 */
struct Act_747E28 {
    virtual void s000();
    virtual void s004();
    virtual void s008();
    virtual void s00c();
    virtual void s010();
    virtual void s014();
    virtual void s018();
    virtual void s01c();
    virtual void s020();
    virtual void s024();
    virtual void s028();
    virtual void s02c();
    virtual void s030();
    virtual void s034();
    virtual void s038();
    virtual void s03c();
    virtual void s040();
    virtual void s044();
    virtual void s048();
    virtual void s04c();
    virtual void s050();
    virtual void s054();
    virtual void s058();
    virtual void s05c();
    virtual void s060();
    virtual void s064();
    virtual void s068();
    virtual void s06c();
    virtual void s070();
    virtual void s074();
    virtual void s078();
    virtual void s07c();
    virtual void s080();
    virtual void s084();
    virtual void s088();
    virtual void s08c();
    virtual void s090();
    virtual void s094();
    virtual void s098();
    virtual void s09c();
    virtual void s0a0();
    virtual void s0a4();
    virtual void s0a8();
    virtual void s0ac();
    virtual void s0b0();
    virtual void s0b4();
    virtual void s0b8();
    virtual void s0bc();
    virtual void s0c0();
    virtual void s0c4();
    virtual void s0c8();
    virtual void s0cc();
    virtual void s0d0();
    virtual void s0d4();
    virtual const V3_747E28 &v0d8();
};
struct St_747E28 { char _0[0x44]; int m44; };
struct Npc_747E28 { char _0[0xc]; St_747E28 *m0c; int _10; Act_747E28 *m14; Slot_747E28 m18; };
struct NpcMgr_747E28 { Npc_747E28 *GetAI(int); };
extern NpcMgr_747E28 *g_npc_747E28;                         /* 0x98F324 */
struct SpInfo_747E28 { int id; int kind; int flags; };
struct SpRef_747E28 { int _0, _4; SpInfo_747E28 *p; };
struct SplMgr_747E28 {                                      /* 0x5ED950 */
    int CastSpell(Slot_747E28, int, Slot_747E28, int, int, int);
};
extern SplMgr_747E28 *g_spl_747E28;                         /* 0x84F810 */
class AI_Guardian {
public:
    virtual void t000();
    virtual void t004();
    virtual void t008();
    virtual void t00c();
    virtual void t010();
    virtual void t014();
    virtual void t018();
    virtual void t01c();
    virtual void t020();
    virtual void t024();
    virtual void t028();
    virtual void t02c();
    virtual void t030();
    virtual void t034();
    virtual void t038();
    virtual void t03c();
    virtual void t040();
    virtual void t044();
    virtual void t048();
    virtual void t04c();
    virtual void t050();
    virtual void t054();
    virtual void t058();
    virtual void t05c();
    virtual void t060();
    virtual void t064();
    virtual void t068();
    virtual void t06c();
    virtual void t070();
    virtual void t074();
    virtual void t078();
    virtual void t07c();
    virtual void t080();
    virtual void t084();
    virtual void t088();
    virtual void t08c();
    virtual void t090();
    virtual void t094();
    virtual void t098();
    virtual void t09c();
    virtual void t0a0();
    virtual void t0a4();
    virtual void t0a8();
    virtual void t0ac();
    virtual void t0b0();
    virtual void t0b4();
    virtual void t0b8();
    virtual void t0bc();
    virtual void t0c0();
    virtual void t0c4();
    virtual void t0c8();
    virtual void t0cc();
    virtual void t0d0();
    virtual void t0d4();
    virtual void t0d8();
    virtual void t0dc();
    virtual void t0e0();
    virtual void t0e4();
    virtual void t0e8();
    virtual void t0ec();
    virtual void t0f0();
    virtual void t0f4();
    virtual void t0f8();
    virtual void t0fc();
    virtual void t100();
    virtual void t104();
    virtual void t108();
    virtual void t10c();
    virtual void t110();
    virtual void t114();
    virtual void t118();
    virtual void t11c();
    virtual void t120();
    virtual void t124();
    virtual void t128();
    virtual void t12c();
    virtual void t130();
    virtual void t134();
    virtual void t138();
    virtual void t13c();
    virtual void t140();
    virtual void t144();
    virtual void t148();
    virtual void t14c();
    virtual void t150();
    virtual void t154();
    virtual void t158();
    virtual void t15c();
    virtual void t160();
    virtual void t164();
    virtual void t168();
    virtual void t16c();
    virtual void t170();
#if U9_VER < 107
    virtual void onHit105_93();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void t174();
    virtual void t178();
    virtual void t17c();
    virtual void t180();
    virtual void t184();
    virtual void t188();
    virtual void t18c();
    virtual void t190();
    virtual void t194();
    virtual void t198();
    virtual void t19c();
    virtual void t1a0();
    virtual void t1a4();
    virtual void t1a8();
    virtual void t1ac();
    virtual void t1b0();
    virtual void t1b4();
    virtual void t1b8();
    virtual void t1bc();
    virtual void t1c0();
    virtual void t1c4();
    virtual void t1c8();
    virtual void t1cc();
    virtual void t1d0();
    virtual void t1d4();
    virtual void t1d8();
    virtual void t1dc();
    virtual void t1e0();
    virtual V3_747E28 v1e4();
    char _4[0x18 - 4];
    Slot_747E28 m_18;
    char _1c[0x104 - 0x1c];
    int m_104;
    char _108[0x220 - 0x108];
    int m_220, m_224;
    char _228[0x284 - 0x228];
    SpRef_747E28 *m_284[6];
    SpRef_747E28 *m_29c[6];
    int m_2b4;
    void CastSpell(SpRef_747E28 *);
};
#endif
