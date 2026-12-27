#pragma once
// Area_622350 shared header
struct ElemSlot_622350 {
    int v;
    ElemSlot_622350() { v = 0; }
    ElemSlot_622350(const ElemSlot_622350 &);
    ElemSlot_622350(const ElemSlot_622350 &o, int) { v = o.v; AddReference(v); }
    void AddReference(int);
    void Release(int);
    int *acquire(int);
    void Destroy();
    void AssertValid();
    void snd(int, int);
    int getprop(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_622350() { Release(v); v = 0; }
};
struct Vec_623b60 { int x, y; short z; };
struct Npc_623b60 { void dmg(int, Vec_623b60 *, int, int, int); };
struct Own_622350 { char pad[0xa]; unsigned short t; char pad2[8]; unsigned char fl;
    Vec_623b60 GetPosition(); Npc_623b60 *GetNpcRecord(); };
struct T16_623b60 { char pad[0xd]; unsigned char b; char pad2[2]; };
extern T16_623b60 *g_tab_623b60; extern int g_tabi_623b60;
struct Rec12_622350 { int a, b; Own_622350 *p; };
extern Rec12_622350 *g_Recs_622350;

struct C_622b10 { void f450(float); void f4b0(float); void f90(int); };
struct Mgr_622b10 { char pad[0xbc]; C_622b10 *c; };
extern Mgr_622b10 *g_mgr_622b10;
extern int g_i1333e74; extern float g_f1333e78, g_f1333e7c;
extern float g_f1333e68, g_f1333e70; extern int g_i1333e6c;

struct C_624580 {
    ElemSlot_622350 a, b; int pad; unsigned c; int d;
    void Usecode_DefaultDamage();
    void Usecode_TriggerLight();
    void Usecode_DamageLight();
    void Call_624580(void (C_624580::*fn)(), int x, int y, int z, int w);
};

struct C_622350;
int __fastcall ShipCannonball_HitNpc(C_622350 *self, int e, float f, int n);
struct C_622350 {
    char pad[0xd8]; ElemSlot_622350 s; char pad2[0x16c - 0xdc]; int w16c;
    void ShipCannonball_OnImpact(int, int);
};

struct Sub_624600 { Sub_624600(int, int, const char *, int, int, int); char body[0xf0]; };
Sub_624600 *__fastcall Subtitle_ShowAbove(int a, int b, const char *c, int d, int e);

struct C_6253e0 { void Light_SetFuel(ElemSlot_622350 s); };

struct Fx_624ce0 { char pad[0xf0]; unsigned fl; };
Fx_624ce0 *__fastcall Process_FindFirstByObject(Own_622350 *o, int n);

struct Ent_623cb0 { unsigned short idx; unsigned char b; int val; };
struct Row_623cb0 { char pad[0xe]; unsigned short mask; };
extern unsigned g_n_623cb0;
extern Row_623cb0 *g_rows_623cb0;
void __fastcall Usecode_AddHandlers(int *tab, char *mn, char *mx, Ent_623cb0 *e);

// ---- 622BB0 ----
struct V3_622bb0 { float x, y, z; V3_622bb0() {} V3_622bb0(const V3_622bb0 &); V3_622bb0(const float *); void set(const V3_622bb0 &); void sub(const V3_622bb0 &); float len(); };
struct Pt_622bb0 { int x, y; short z; Pt_622bb0() {} Pt_622bb0(const float *); };
struct VObj_622bb0 {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void vE8(V3_622bb0 *, float, int);
};
struct Mid_622bb0 { char pad[0xe8]; VObj_622bb0 *vo; };
struct Inner_622bb0;
struct Own_622bb0 : Own_622350 { V3_622bb0 pos2(); Inner_622bb0 *GetAppearance(int, int); Mid_622bb0 *GetActorControl(); };
struct Inner_622bb0 { void UpdatePose(); };
struct L1_622bb0 { int k, b, c, d; const float *GetCornerPosition(float *); void *GetRotation(void *); };
struct IV_622bb0 { int a, b, c, d; float GetYaw(); };
void __fastcall MarkerPolygon_FindFirstInObject(L1_622bb0 *, Own_622350 *, int, int);
struct Thing_622bb0 {
    ElemSlot_622350 s;   // +0
    char pad[0x54 - 4]; Thing_622bb0 *next;
};
struct G_622bb0 { char pad[0x28]; int target; };
struct GT_622bb0 { char pad[0xb74]; int v; };
struct GM_622bb0 { char pad[0xcc]; struct GM2_622bb0 *m; };
struct GM2_622bb0 { char pad[0x20]; int v; };
extern G_622bb0 *g_P_622bb0;
extern GT_622bb0 *g_T_622bb0;
extern GM_622bb0 *g_M_622bb0;
extern float g_f754eac, g_f754e34, g_f754e7c, g_f754ec4, g_f754eb0;
void __stdcall MovingSupport_AddRider(ElemSlot_622350, ElemSlot_622350);
struct C_622bb0 {
    char pad0[0xc]; ElemSlot_622350 s0c; char pad10[0x2c - 0x10]; Thing_622bb0 *list;
    char pad30[0x58 - 0x30]; V3_622bb0 vpos;
    void KeepCompanionAboard();
};

// ---- 6247D0 ----
struct TS_6247d0 { int i0, p4, p8, i0c, i10, i14, i18, i1c, i20; char pad24[0xc]; };
struct FxB_6247d0 { char pad[0xd8]; ElemSlot_622350 s; char pad2[0xe8 - 0xdc]; unsigned tick; int w; unsigned fl; void setf(unsigned m) { fl |= m; } void SetFlameHeight(float); };
void __fastcall Light_GetTypeInfo_624D60(Own_622350 *, TS_6247d0 *);
FxB_6247d0 *__fastcall f576fd0b(Own_622350 *, int);
void __stdcall Light_TurnOff(ElemSlot_622350);
void __stdcall Light_TurnOn(ElemSlot_622350);
void __fastcall Light_PlaySound(char, ElemSlot_622350);
void __fastcall Light_RemoveFromItem(int, ElemSlot_622350);
void __fastcall Light_CreateForItem(int, ElemSlot_622350, float);
void __fastcall Light_SetFuel(int, ElemSlot_622350);
extern char g_b1334290, g_b1334294;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
struct OwnD_6247d0 { char pad[0x14]; unsigned fl; };
