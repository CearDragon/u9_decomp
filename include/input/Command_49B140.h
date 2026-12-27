#include "ui/ver_ui.h"
/* D1f: key command handlers that no table entry uses any more (49B140 .. 49CAE0) */
#ifndef D1F_49B140_H
#define D1F_49B140_H
struct Ev_D1f { int k, a, b, c, d; unsigned flags; int g, h; };          /* 0x20 B, passed by value */
struct V3_D1f;
struct P3_D1f { int x, y, z; };
struct V3_D1f {
    float x, y, z;
    V3_D1f() {}
    V3_D1f(float, float, float);                // 0x5B35B0
    V3_D1f(const V3_D1f &);                     // 0x5B3560
    V3_D1f(const P3_D1f &);                     // 0x5B3580
    V3_D1f(int, int, int);                      // 0x5B35D0
    void Add(const V3_D1f &);                   // 0x5B38A0
};
struct V3s_D1f { float x, y, z; V3s_D1f(float, float, float); };   // 0x5B35B0
struct Thing_D1f { char _0[0xa8]; unsigned *ma8; };
struct Cursor_D1f { char _0[0x10]; void Reset(); Thing_D1f *GetCurrent(); Thing_D1f *Next(); };   // 0x5A7260 0x5A7280 0x5A7290
struct Body_D1f {
    char _0[0xc]; Cursor_D1f mc; char _1c[0x144 - 0x1c];
    float m144, m148, m14c;
    void InvalidateLighting(int);
};
struct Obj_D1f { P3_D1f GetPosition(); Body_D1f *GetAppearance(); };
struct Rec_D1f { int a, b; Obj_D1f *id; };
extern Rec_D1f *g_Recs_D1f;                     // 0x8515D0
struct Slot_D1f {
    int v;
    Slot_D1f() { v = 0; }
    Slot_D1f(const Slot_D1f &);                 // 0x408870
    void Release(int);                          // 0x4C3B90
    int acquire(int);                           // 0x4C3910
    void AssertValid();                               // 0x4C4E30
    Obj_D1f *Get_408BA0();                         // 0x408BA0
    int live() { return v != 0 && g_Recs_D1f[v].id != 0; }
    Obj_D1f *obj() { AssertValid(); return g_Recs_D1f[v].id; }
    ~Slot_D1f() { Release(v); v = 0; }
};
struct Vt_D1f { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void vA(); virtual void vB(); virtual void vC(); virtual void vD(int, int); };
struct PSlot_D1f { int v; void Release(int); };
struct Sub1_D1f { int m0; Vt_D1f *m4; PSlot_D1f m8; };
struct Q_D1f { char _0[0xc]; Vt_D1f *mc; };
struct W_D1f { virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5(); virtual void w6(); virtual void w7(); virtual void w8(); virtual void w9();
#if U9_VER < 107
    virtual void w9a(); virtual void w9b(); virtual void w9c();     // the fog class had three more virtual functions before this one in 1.05
#endif
    virtual void wA(); };
struct Vq_D1f { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void q12(); virtual void q13(int, int); char _4[8]; W_D1f *mc; };
struct Cb_D1f { char _0[4]; Vq_D1f *m4; char _8[0xd8]; char me0[0x60]; float m140; };
struct Mov_D1f {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03(); virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23();
    virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void v70(V3_D1f *, int, int, int); virtual void m29(); virtual void m30(); virtual void m31();
    virtual void m32(); virtual void m33(); virtual void m34(); virtual void m35(); virtual void m36(); virtual void m37(); virtual void m38(); virtual void m39();
    virtual void m40(); virtual void m41(); virtual void m42(); virtual void m43(); virtual void m44(); virtual void m45(); virtual void m46(); virtual void m47();
    virtual void m48(); virtual void m49(); virtual void m50(); virtual void m51(); virtual void m52(); virtual V3_D1f *vd4();
};
struct Ctl_D1f { char _0[0xe8]; Mov_D1f *me8; };
struct Av_D1f { char _0[0xbc]; Cb_D1f *bc; Sub1_D1f *c0; char _c4[0xc]; Ctl_D1f *d0; int *d4; int Avatar_GetObject(); };
extern Av_D1f *g_Av_D1f;                        // 0x850228
struct Fx_D1f { void Assign(void *); };
extern Fx_D1f g_84f898_D1f;
extern float g_84f820_D1f;
extern int g_ae7c94_D1f, g_84f8e8_D1f, g_84f8ec_D1f, g_84f8f0_D1f, g_84f8d0_D1f, g_84f8d4_D1f;
extern bool g_84f8f4_D1f;
extern unsigned char g_84f8b4_D1f;              /* guard of the static table */
extern V3_D1f g_84f868_D1f[4];
extern "C" int __cdecl atexit(void (__cdecl *)());
/* button panel object of the main UI */
struct Wnd_D1f { int FindOpenBackpack(); void CloseBackpack(); void OpenBackpack(); };
struct Pnl_D1f { char IsElementEnabled(int); Wnd_D1f *GetElement(int); void Avatar_GiveTestEquipment(); };
struct Rr_D1f { char _0[0xd8]; Pnl_D1f *d8; char _dc[0x24 - WORLDGUMP_LESS]; int m100; void UpdateHandMode(); void ToggleInventory(); void ExitToNewCamera(int, Ev_D1f); void TogglePitchLock(int, Ev_D1f); };
struct OMgr_D1f { Rr_D1f *GetRoot(); };
extern OMgr_D1f *g_OMgr_D1f;                    // 0x13259C4
struct Glob_D1f { void StopMoving(int); };
extern Glob_D1f *g_Glob_D1f;                    // 0x131F668
struct Cm_D1f { char _0[0x48]; unsigned char m48; };
struct Npc_D1f { char _0[0xc]; Cm_D1f *c; };
struct NMgr_D1f { Npc_D1f *GetAI(int); };
extern NMgr_D1f *g_NMgr_D1f;                    // 0x98F324
struct Stat_D1f { void PrintAndReset(); };
extern Stat_D1f g_98d840_D1f;
struct Light_D1f {                              /* 0x50 B */
    char _0[0x50];
    Light_D1f(int, int, int, V3_D1f, float, float, int);   // 0x4D5F10
    void SetOffset(V3_D1f);
};
struct Lights_D1f { char _0[0x2c]; int m2c, m30, m34, m38, m3c, m40; float m44; int m48, m4c, m50, m54, m58; void MarkAllDirty(int, int); void AttachLight(Light_D1f *, Slot_D1f, int); void RemoveLightOfObject(Slot_D1f, int); void SetPreset(int); };
extern Lights_D1f g_Lights_D1f;                 // 0x8515F0
extern char s_787620_D1f[19];   /* "walkspeed_increase" */
extern char s_787634_D1f[19];   /* "walkspeed_decrease" */
extern char s_787648_D1f[21];   /* "lowest_light_quality" */
extern char s_787660_D1f[18];   /* "low_light_quality" */
extern char s_787674_D1f[21];   /* "medium_light_quality" */
extern char s_78768c_D1f[19];   /* "high_light_quality" */
extern "C" int __cdecl f711c10_D1f(const char *, const char *);
extern float g_78730c_D1f;
struct Dbg_D1f { int m0; void SetEnabled(int); };
extern Dbg_D1f *g_Dbg_D1f;                      // 0x84F124
struct Keys_D1f { void LoadKeymap(); };
extern Keys_D1f *g_Keys_D1f;                    // 0x84F80C
struct Ini_D1f { void WriteAll(); };
extern Ini_D1f g_Ini_D1f;                       // 0x98F330
struct Prof_D1f { void Reset(); void printlabels(); };
extern Prof_D1f g_Prof_D1f;                     // 0x98C760
struct Gfx_D1f { void Release_5B8610(); void Reset_5B7E00(); };
extern Gfx_D1f g_Gfx_D1f;                       // 0x13206D8
extern int g_9906bc_D1f, g_990708_D1f, g_990754_D1f, g_990624_D1f, g_990670_D1f, g_9907ec_D1f, g_990838_D1f;
extern unsigned g_9907a0_D1f;
#if U9_VER >= 107
struct Snd_D1f { void SetSpeakerConfig(int, int); void StopAll(int, int); void DumpToLog(); };
#else
struct Snd_D1f { void SetSpeakerConfig(int, int); void StopAll(int); void DumpToLog(); };
#endif
extern Snd_D1f *g_Snd_D1f;                      // 0xAD1324
extern int g_SndOn_D1f;                         // 0xAD1320
extern const int g_74d760_D1f;
void __fastcall f56e370_D1f(int);
struct Spell_D1f { void TerminateAllSpells(); };
extern Spell_D1f *g_Spell_D1f;                  // 0x84F810
void __fastcall Light_FlickerInRadius(void *, int);
extern unsigned char g_ae90d4_D1f, g_ae90d8_D1f, g_ae90dc_D1f, g_ae90e0_D1f;
static __inline void cp_D1f(int &d, int v) { d = v; }
static __inline void cpu_D1f(int &d, int v) { d = v + 1; }
static __inline void cpf_D1f(float &d, unsigned v) { d = (float)v; }
#define KEY_DOWN_D1f(f) (((f) & 0x20) && !((f) & 0x10000))
#endif
