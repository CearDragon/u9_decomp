/* D2d: unused functions of the particle effect manager (50B3F0-510F30) */
#pragma once
struct ES_50B3F0_D2d { int v; };
struct N1_50B3F0_D2d { char _0[0x610]; N1_50B3F0_D2d *prev, *next; int m618; char _61c[0x638 - 0x61c]; void f512bd0(); void Save_50FAC0(int); };
struct N3_50B3F0_D2d { char _0[0x60]; N3_50B3F0_D2d *prev, *next; int m68, m6c; void f512e10(); void Save_510880(int); };
struct N2_50B3F0_D2d {
    N3_50B3F0_D2d *m0; int m4; float v8[3]; N2_50B3F0_D2d *prev, *next; int m1c, m20, m24;
    ~N2_50B3F0_D2d() { if (m0) m0->m68--; }
    int Save_510A60(int);
};
struct N4_50B3F0_D2d { char _0[0x7c]; N4_50B3F0_D2d *next; void Save_510600(int); };
struct E_50B3F0_D2d { char IsActive(); void Update_513FD0(); };
struct L_50B3F0_D2d { int vt; L_50B3F0_D2d *n4, *n8; E_50B3F0_D2d *m0c; };
struct G_50B3F0_D2d { int _0; unsigned m4; int _8, mc; int m10; };
struct Slot_510F30_D2d { void Load_510F70(int); };
struct Sv_5109E0_D2d { void Write(void *, int, int, int); };
extern N1_50B3F0_D2d *g_99211c_D2d, *g_78dd58_D2d; extern N1_50B3F0_D2d g_991b08_D2d;
extern N2_50B3F0_D2d *g_993178_D2d, *g_78dd64_D2d; extern N2_50B3F0_D2d g_993160_D2d;
extern N3_50B3F0_D2d *g_9931ec_D2d, *g_78dd5c_D2d; extern N3_50B3F0_D2d g_993188_D2d;
extern N4_50B3F0_D2d *g_991ac4_D2d;
extern L_50B3F0_D2d *g_9919b4_D2d;
extern int g_993200_D2d, g_993274_D2d;
extern int g_83d3a0_D2d;
extern G_50B3F0_D2d *g_993268_D2d;
extern E_50B3F0_D2d *g_992138_D2d[]; extern char g_993138_D2d[];
extern int g_78e378_D2d;
extern Sv_5109E0_D2d *g_ad126c_D2d;
extern const float g_74b7a8_D2d;
void __cdecl del2_D2d(void *);
void Poof_DeleteUnreferenced_50B2A0_2(); void Poof_DeleteAllEffects_50B7A0_2(); void Poof_DeleteAllTemplates_50B670_2();
void Poof_UpdateAll(); void Poof_DeleteAllDefs(); void Poof_DeleteAllForces(); void Poof_DeleteAllForceStates();
struct Cnt_50BED0_D2d { struct { int _0, m4; } *m0; int m4; void AddRef_Copy2(); void inc() { if (m4 <= m0->m4) m4++; } };
struct Out_50F560_D2d { int a, b; float t; };
void __fastcall Poof_FindEvenKey(int, int, int, Out_50F560_D2d *);
void __fastcall Poof_FindTimedKey(int, int, const int *, Out_50F560_D2d *);
short Poof_Random16();
int __fastcall Poof_SaveDefs(int); int __fastcall Poof_SaveTemplates(int); int __fastcall Poof_SaveForces(int); int __fastcall Poof_SaveForceStates(int);
int __fastcall Poof_LoadDefs(int);
Slot_510F30_D2d *__fastcall EffectDef_Create();
