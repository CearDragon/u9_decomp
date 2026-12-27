/* D4d: unused functions between 63A2E0 and 63AF40 (windmill); own models, suffix _D4d */
#pragma once
struct P3_63A2E0_D4d;
struct Q_63A2E0_D4d;
struct V3_63A2E0_D4d {
    float x, y, z;
    V3_63A2E0_D4d(const P3_63A2E0_D4d &);                        // 0x5B3580
    V3_63A2E0_D4d(int, int, int);                                // 0x5B35D0
    V3_63A2E0_D4d(const V3_63A2E0_D4d &);
    V3_63A2E0_D4d RotatedBy(const Q_63A2E0_D4d &);                     // 0x5B4130
    V3_63A2E0_D4d Plus(const V3_63A2E0_D4d &);                   // 0x5B3840
};
struct P3_63A2E0_D4d { int x, y, z; P3_63A2E0_D4d(const V3_63A2E0_D4d &); };   // 0x4DCD80
struct Q_63A2E0_D4d {
    float w, x, y, z;
    Q_63A2E0_D4d(const V3_63A2E0_D4d &, float);                  // 0x4FF600
};
Q_63A2E0_D4d __fastcall Quaternion_Multiply(const Q_63A2E0_D4d &, const Q_63A2E0_D4d &);
struct Ob_63A2E0_D4d {
    char _0[0xa]; unsigned short w0a;
    P3_63A2E0_D4d GetPosition();                                     // position
    Q_63A2E0_D4d GetRotation();                                      // orientation
    void AddFlags(int);                                           // flags |=
};
struct Rec12_63A2E0_D4d { int a, b; Ob_63A2E0_D4d *id; };
extern Rec12_63A2E0_D4d *g_Recs_63A2E0_D4d;
struct Slot_63A2E0_D4d {
    int v;
    Slot_63A2E0_D4d(const Slot_63A2E0_D4d &);                    // 0x408870
    void Release(int);
    void AssertValid();
    int prop(int);                                               // 0x4C5640
    int live() { return v != 0 && g_Recs_63A2E0_D4d[v].id != 0; }
    Ob_63A2E0_D4d *obj() { AssertValid(); return g_Recs_63A2E0_D4d[v].id; }
    ~Slot_63A2E0_D4d() { Release(v); v = 0; }
};
struct SlotF_63A2E0_D4d { int v; void AddReference(int); SlotF_63A2E0_D4d(const Slot_63A2E0_D4d &o) { v = o.v; AddReference(v); } ~SlotF_63A2E0_D4d() {} };
Slot_63A2E0_D4d __fastcall Object_CreateByType(int, const P3_63A2E0_D4d &, const Q_63A2E0_D4d &, int);   // creates an object
struct Rot_63A2E0_D4d {                                          // SafeItemRotationProcess
    Rot_63A2E0_D4d(Slot_63A2E0_D4d, Slot_63A2E0_D4d, V3_63A2E0_D4d, const char *);   // 0x639CF0
    char _[0x100];
};
extern "C" const char str_63A2E0a_D4d[], str_63A2E0b_D4d[];
struct Fac_63A2E0_D4d { Slot_63A2E0_D4d m0; char _4[8]; int mc; void Usecode_WindmillAppear(); };
struct Npc_63AAD0_D4d {
#define V8(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); virtual void a##5(); virtual void a##6(); virtual void a##7();
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h) V8(i) V8(j) V8(k) V8(l) V8(m) V8(n)
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3(); virtual void o4(); virtual void o5(); virtual void o6();
#undef V8
#if U9_VER < 107
    virtual void v_onhit105();   // 1.05: OnHit of the derived classes is a new virtual function, not an override
#endif
    virtual void vf1dc(unsigned, int);
};
struct NpcMgr_63AAD0_D4d { Npc_63AAD0_D4d *GetAI(int); };
struct Sub_63AAD0_D4d { void AvatarView_EndTargeting(); };
struct Av_63AAD0_D4d { char _0[0xc0]; Sub_63AAD0_D4d *mc0; };
struct SpellMgr_63AAD0_D4d { int GetSpellOfScrollType(unsigned short); void SetScrollInUse(SlotF_63A2E0_D4d); };
extern NpcMgr_63AAD0_D4d *g_98f324_D4d;
extern Av_63AAD0_D4d *g_850228b_D4d;
extern SpellMgr_63AAD0_D4d *g_84f810_D4d;
struct Use_63AAD0_D4d { Slot_63A2E0_D4d m0; void Usecode_UseScroll(); };
struct A_63ABD0_D4d { int m0; int m4; void f63abd0_D4d(); void f63abe0_D4d(); void f63abf0_D4d(); };
struct A_63AC00_D4d { int m0; int m4; void Usecode_TouchBridge(); void Usecode_BridgeAppear(); void f63ac20_D4d(); };
struct Invuln_D4d { char _0[0xdc]; float mdc; void f63af20_D4d(); void f63af30_D4d(); void AddTime(float); };
