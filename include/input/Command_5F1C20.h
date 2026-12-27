/* 5F1C20: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
// Area_5F1A50 shared header
struct SpellDay_64D4A0 { char b[0x118]; SpellDay_64D4A0(); };
struct SpellInfernal_641FB0 { char b[0x130]; SpellInfernal_641FB0(); };
struct SpellInvis_63E850 { char b[0x118]; SpellInvis_63E850(); };
struct SpellC_651370 { char b[0x130]; SpellC_651370(); };
struct SpellEth_64CD70 { char b[0x120]; SpellEth_64CD70(); };
struct SpellMana_63FDA0 { char b[0x110]; SpellMana_63FDA0(); };
void *__stdcall CreateSpellForRestore(int);
void __stdcall OnCastAnimEvent(int, int);
void __stdcall OnCastAnimEnd(int);
void PostLoad();
struct Arr_5F5310 { int pad[1]; int GetSpellInfo(int i); };
struct Slot_5F5460 {
    int v;
    void Release(int);
    void AddReference(int);
    Slot_5F5460 *ObjectRef_Assign(const Slot_5F5460 *o);
};
struct Obj_546F40 { ~Obj_546F40(); void Finish(); };
struct Own_5F3210 { char b[0x108]; Obj_546F40 *m108; void StopCameraMove(); };
struct Vec3_5F5610 { int x, y, z; Vec3_5F5610() {} Vec3_5F5610(int a, int b, int c) { x = a; y = b; z = c; } Vec3_5F5610(const Vec3_5F5610 &); };
struct Es_5F5610 {
    int v;
    void Release(int);
    Es_5F5610() { v = 0; }
    Es_5F5610(const Es_5F5610 &);
    ~Es_5F5610() { Release(v); v = 0; }
};
int __fastcall Effect_BuildSpell(int, int, Es_5F5610, Vec3_5F5610, Es_5F5610, Vec3_5F5610, int, int, int, int);
int __fastcall Effect_SpawnSpellAtPoint(int, int, Vec3_5F5610, int, int, int, int);
// ---- 5730 / 5880 spawn-at-object wrappers
struct Obj_5F5730;
struct Rec_5F5730 { int a, b; Obj_5F5730 *id; };
extern Rec_5F5730 *g_Recs_5F5730;
struct V3_5F5730 { int x, y, z; V3_5F5730() {} V3_5F5730(const V3_5F5730 &); void Vector3(const V3_5F5730 &); };
struct Obj_5F5730 { V3_5F5730 GetPosition(); };
struct Es_5F5730 {
    int v;
    void Release(int);
    void AssertValid();
    Es_5F5730() { v = 0; }
    Es_5F5730(const Es_5F5730 &);
    int live() { return v != 0 && g_Recs_5F5730[v].id != 0; }
    ~Es_5F5730() { Release(v); v = 0; }
};
int __fastcall Effect_BuildSpell_5F5CB0(int, int, Es_5F5730, V3_5F5730, Es_5F5730, V3_5F5730, int, int, int, int);
int __fastcall Effect_SpawnSpellObjectToPoint(int, int, Es_5F5730, V3_5F5730, int, int, int, int);
int __fastcall Effect_SpawnSpellPointToObject(int, int, V3_5F5730, Es_5F5730, int, int, int, int);
// ---- 5F1C20
struct Obj_5F1C20;
struct Rec_5F1C20 { int a, b; Obj_5F1C20 *id; };
extern Rec_5F1C20 *g_Recs_5F1C20;
struct P3_5F1C20 { int x, y, z; P3_5F1C20(const float *); };
struct V3f_5F1C20 { float x, y, z; };
struct Obj_5F1C20 { void AddFlags(int); void SetScale(const V3f_5F1C20 *, int); };
struct Es_5F1C20 {
    int v;
    void Release(int);
    void AssertValid();
    void Destroy();
    int MoveTo(const P3_5F1C20 *, int);
    ~Es_5F1C20() { Release(v); v = 0; }
};
Es_5F1C20 __fastcall Object_CreateAt(int, const P3_5F1C20 &, int);
extern float g_K1_5F1C20, g_K2_5F1C20, g_K3_5F1C20, g_K4_5F1C20;
char __stdcall CanStandAt(float, float, float, float, float);
// ---- 5F28A0 family
struct Obj_5F28A0;
struct Rec_5F28A0 { int a, b; Obj_5F28A0 *id; };
extern Rec_5F28A0 *g_Recs_5F28A0;
struct V3_5F28A0 {
    float x, y, z;
    V3_5F28A0() {}
    void set(const V3_5F28A0 &);
    V3_5F28A0 operator-(const V3_5F28A0 &) const;
    float f5b42d0();
    float GetTilt();
    float GetLength();
    void Assign(const V3_5F28A0 &);
};
struct Q_5F28A0 { char b[16]; Q_5F28A0(); };
struct Thing_5F28A0 { char b[0xc8]; float fc8; };
struct Obj_5F28A0 { char b0[0xa]; short w0a; V3_5F28A0 GetPosition(); Thing_5F28A0 *GetAppearance(); };
struct Es_5F28A0 {
    int v;
    void release(int);
    void touch();
    ~Es_5F28A0() { release(v); v = 0; }
};
struct Npc_5F28A0 { int IsAvatarWeaponDrawn(); };
extern Npc_5F28A0 *g_Npc_5F28A0;
struct Av_5F28A0 { char b[0xbc]; int mbc; };
extern Av_5F28A0 *g_Av_5F28A0;
struct Eff_5F28A0 { char b0[0x9c]; int f9c; char b1[0x1c]; Eff_5F28A0(int, int, int, int, float, float, float, int, int, int, Obj_5F28A0 *); };
extern "C" int __cdecl __ftol_x(float);
struct Cls_5F28A0 {
    char b[0xf0];
    Es_5F28A0 m_f0, m_f4, m_f8;
    int m_fc, m_100, m_104;
    Eff_5F28A0 *m108;
    int m10c;
    void f28a0(Es_5F28A0 target);
    void f2c60(Es_5F28A0 a, Es_5F28A0 b);
    void f2ea0(Es_5F28A0 a, Es_5F28A0 b);
};

struct M_5F1C20 { char CanStandAt(float x, float y, float z, float a, float b); };
