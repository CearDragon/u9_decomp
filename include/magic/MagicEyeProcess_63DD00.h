/* D4d: unused functions between 63DD00 and 653BB0 (spell processes); own models, suffix _D4d */
#pragma once
struct Process_63DD00_D4d {
    char _0[0x18];
    int m18;
    void SetName(const char *);                 // 0x5DDC40
};
/* one "set id and name" function per spell (the constructors have it inlined) */
struct SpellDeath_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_63DD00_D4d[];
struct SpellRingOfFire_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_63F9B0_D4d[];
struct SpellManaBreath_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_63FE10_D4d[];
struct SpellX640550_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_640550_D4d[];
struct SpellLightningBolt_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_640EF0_D4d[];
struct SpellCure_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_642B90_D4d[];
struct SpellStone_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_643190_D4d[];
struct SpellGust_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_6442F0_D4d[];
struct SpellIgnite_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_644940_D4d[];
struct SpellDouse_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_644ED0_D4d[];
struct SpellBigStone_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_645650_D4d[];
struct SpellArmageddon_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_645F90_D4d[];
struct SpellEarthquake_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_646290_D4d[];
struct SpellLightningStorm_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_6468B0_D4d[];
struct SpellInferno_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_6474A0_D4d[];
struct SpellTeleport_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_648EE0_D4d[];
struct SpellSummonDeamon_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_649B80_D4d[];
struct SpellFrostStorm_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64A200_D4d[];
struct SpellSummonUndead_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64A9C0_D4d[];
struct SpellLevitate_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64AF40_D4d[];
struct SpellFullHeal_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64BD60_D4d[];
struct SpellFreeze_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64DB20_D4d[];
struct SpellMeteorite_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64E290_D4d[];
struct SpellFireball_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64F4C0_D4d[];
struct SpellFog_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_64FDA0_D4d[];
struct SpellCreateReagents_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_650260_D4d[];
struct SpellTelekinesis_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_651020_D4d[];
struct SpellLightHeal_D4d : Process_63DD00_D4d { void SetTypeAndName(); };
extern "C" const char str_6521A0_D4d[];
struct SpellInvis_D4d : Process_63DD00_D4d { char _1c[0xd8 - 0x1c]; unsigned char md8; void SetTypeAndName(); };
extern "C" const char str_63E8D0a_D4d[], str_63E8D0b_D4d[];
struct Ob_63DD00_D4d;
struct Rec12_63DD00_D4d { int a, b; Ob_63DD00_D4d *id; };
extern Rec12_63DD00_D4d *g_Recs_63DD00_D4d;
struct Slot_63DD00_D4d {
    int v;
    Slot_63DD00_D4d() { v = 0; }
    Slot_63DD00_D4d(const Slot_63DD00_D4d &) throw();          // 0x408870
    Slot_63DD00_D4d &operator=(const Slot_63DD00_D4d &o) { Release(v); v = o.v; AddReference(v); return *this; }
    void Release(int);                          // 0x4C3B90
    int acquire(int);                           // 0x4C3910
    void AddReference(int);                            // 0x4C60A0
    void AssertValid();                               // 0x4C4E30
    int live() { return v != 0 && g_Recs_63DD00_D4d[v].id != 0; }
    Ob_63DD00_D4d *obj() { AssertValid(); return g_Recs_63DD00_D4d[v].id; }
    void clear() { Release(v); v = 0; }
    ~Slot_63DD00_D4d() {}
};
void __stdcall CompactHandles(Slot_63DD00_D4d *, int);
struct Node_641430_D4d { int _0; Node_641430_D4d *next; char _8[0x9c - 8]; int m9c; };
Node_641430_D4d *__fastcall ModelNode_FindById(Node_641430_D4d *, int);
struct SpellAcidRain_D4d { char _0[0x124]; Slot_63DD00_D4d m124[32]; int m1a4; void RemoveTarget(int); };
struct SpellTeleport2_D4d { void f649320_D4d(); void f649330_D4d(); char f649340_D4d(); };
struct P3_63DD00_D4d { int x, y, z; };
struct Ob_63DD00_D4d {
    char _0[0xa]; unsigned short w0a;
    int GetActorControl();                              // 0x4BF7E0
    P3_63DD00_D4d GetPosition();                    // 0x4BE730
};
struct Ctl_64EB60_D4d { void SetControlledObject(Slot_63DD00_D4d, int); };
struct Ev_64EB60_D4d { void SetMode(int); };
struct Cam_64EB60_D4d { void SetDisabled(int); };
struct Av_64EB60_D4d { char _0[0xbc]; Ev_64EB60_D4d *mbc; char _c0[8]; Cam_64EB60_D4d *mc8; char _cc[8]; int *md4; };
extern Ctl_64EB60_D4d *g_131f668_D4d;
extern Av_64EB60_D4d *g_850228_D4d;
extern int g_787310_D4d;
struct SpellWizardEye_D4d { char _0[0x114]; Slot_63DD00_D4d m114; void TakeControl(); };
int __fastcall Object_FindNearestByLink(P3_63DD00_D4d, int, int, int, int, Ob_63DD00_D4d *, int);
struct MagicEye_D4d {
    char _0[0xd8]; Slot_63DD00_D4d md8; char _dc[0x174 - 0xdc]; int m174, m178, m17c; Slot_63DD00_D4d m180;
    void SetTargetByLink(int);
    void SetLidMovement(int);
};
extern int g_83d39c_D4d, g_83d3a0_D4d, g_83d3a4_D4d, g_83d3a8_D4d, g_83d3ac_D4d;
struct Timed_653BB0_D4d { char _0[0x17c]; int m17c; int GetFrameMs(); };
