// local types of the O3a AI_Base functions
#pragma once
struct P3_O3a { int x, y; short z; P3_O3a(const float *); };
struct V3_O3a {
    float x, y, z;
    V3_O3a() {}
    V3_O3a(float, float, float);
    V3_O3a(const P3_O3a &);
    V3_O3a(const V3_O3a &);
};
struct Rot_O3a { int w[4]; Rot_O3a(); void SetFromEuler(float, float, float); };
struct Ob_O3a { void SetScale(const V3_O3a &, int); void PlaySoundByName(const char *, const char *, int); };
struct Rel_O3a { int GetNoTouch(); };
struct Nrec_O3a { int StickObjectInBody(int, int, V3_O3a); };
struct Qm_O3a { void GetShortestVector(V3_O3a *, const V3_O3a *, const V3_O3a *); };
ElemSlot __fastcall Object_CreateByType(int, const P3_O3a *, Rot_O3a *, int);
void __fastcall FadeOutItem_Start_4B2A20_4(ElemSlot, int, int, int, int, int);
void __fastcall Object_DeleteFromMap(Ob_O3a *, int);
float __stdcall Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18(float);
extern char g_res0_O3a[], g_blood_O3a[];
struct Nm_O3a { void SendIdleNpcToCombat(int, int); };
struct Pl_O3a { char HasOpenContainer(); };
struct Pm_O3a { Pl_O3a *GetRoot(); };
extern Pm_O3a *g_pm_O3a;
