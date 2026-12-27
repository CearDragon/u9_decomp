// types used only by AI_Zombie::vf178 (0x5C14B0)
#pragma once
struct ESlot_5C14B0 {
    int v;
    void Release(int); void AddReference(int); void AssertValid();
    ESlot_5C14B0() { v = 0; }
    ESlot_5C14B0(const ESlot_5C14B0 &);
    ESlot_5C14B0 &operator=(const ESlot_5C14B0 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    ~ESlot_5C14B0() { Release(v); v = 0; }
};
struct EInl_5C14B0 { int v; void AddReference(int); EInl_5C14B0(const ESlot_5C14B0 &o) { v = o.v; AddReference(o.v); } };
struct V3_5C14B0 { float x, y, z; V3_5C14B0() {} V3_5C14B0 &operator=(const V3_5C14B0 &); };
struct Q16_5C14B0 { float w; V3_5C14B0 v; Q16_5C14B0(); };
struct Q16T_5C14B0 { float w; V3_5C14B0 v; };
struct P3_5C14B0 { int x, y; short z; P3_5C14B0(const V3_5C14B0 *); };
struct Ent_5C14B0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c(); virtual void s50(); virtual void v54(EInl_5C14B0); virtual void s58(); virtual struct Pos_5C14B0 *v5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70(); virtual void s74(); virtual void s78(); virtual void s7c();
    virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c(); virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c();
    virtual void sa0(); virtual void sa4(); virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual void sc0(); virtual void sc4(); virtual void sc8(); virtual float vcc(); virtual void sd0(); virtual void sd4(); virtual void sd8(); virtual void sdc();
    virtual void se0(); virtual void se4(); virtual void ve8(V3_5C14B0 *, float, int);
};
struct Pos_5C14B0 { V3_5C14B0 *GetPosition(); };
struct Ob2_5C14B0 { char _0[0xe8]; Ent_5C14B0 *me8; };
struct Obj_5C14B0 {
    char _0[0xc4]; unsigned mc4;
    Obj_5C14B0 *GetObject_4F1D90();
    Q16T_5C14B0 *GetRotation(Q16T_5C14B0 *);
    void MaskFlags(int); void AddFlags(int);
    Ob2_5C14B0 *GetActorControl();
};
struct Rec_5C14B0 { int a, b; Obj_5C14B0 *id; };
extern Rec_5C14B0 *g_Recs_5C14B0;          // 0x8515D0
struct Npc_5C14B0 { char _0[0x18]; ESlot_5C14B0 m18; };
struct NpcMgr_5C14B0 { Npc_5C14B0 *GetAI(int); };
extern NpcMgr_5C14B0 *g_Npc_5C14B0;        // 0x98F324
struct Spl_5C14B0 { void CastSpell(ESlot_5C14B0, int, ESlot_5C14B0, int, int, int); };
extern Spl_5C14B0 *g_Spl_5C14B0;           // 0x84F810
ESlot_5C14B0 __fastcall Object_CreateByType(int, P3_5C14B0 *, Q16_5C14B0 *, int);
