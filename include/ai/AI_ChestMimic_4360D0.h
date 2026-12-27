#ifndef AREA_4360D0_H
#define AREA_4360D0_H
#include "u9assert.h"
// ---- 4366B0 / 4360D0 family
struct Vec3_4360D0 { float x, y, z; Vec3_4360D0(float, float, float); void Vector3(float, float, float); Vec3_4360D0(const Vec3_4360D0 &); void set(const Vec3_4360D0 &); };
struct Q_4360D0 {
    char _0[0x1c];
    int m1c;
    char _20[0x114 - 0x20];
    int m114;
    int f4366b0();
};
void __stdcall UpdateIdleState();
void __stdcall DestroyGlobal_DebugBoxCorners();
void __stdcall InitGlobal_DebugBoxCorners();
extern Vec3_4360D0 g_83dd48, g_83dd54, g_83dd60, g_83dd6c, g_83dd78, g_83dd84, g_83dd90, g_83dd9c;
struct P3_4360D0 { float x; int y; float z; };
extern float g_83dda8, g_83ddac;
void __stdcall DebugDraw_ToScreen(int *, int *, int *, P3_4360D0 *, int);
inline int ftoi_4360D0(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

// ---- 4360D0 / 436470 : screen pick
struct Hv3_4360D0 {
    float x, y, z;
    Hv3_4360D0() {}
    Hv3_4360D0(float, float, float);
    Hv3_4360D0(const Hv3_4360D0 &);
    void nz();
    Hv3_4360D0 Times(float);
    Hv3_4360D0 Plus(const Hv3_4360D0 &);
};
struct Hmtx_4360D0 { float m[12]; Hmtx_4360D0(); void TransformPointTo(float *, Hv3_4360D0 *); };
struct Q_4360D0b { float q[4]; Q_4360D0b(); void SetFromEuler(float, int, float); void ToMatrixTransposed_Copy2(Hmtx_4360D0 *); };
struct Cam_4360D0;
struct Cam_4360D0 {
    char _0[8]; float f8, fc;
    char _10[0xa4 - 0x10]; float fa4, fa8;
    char _ac[0xc4 - 0xac]; Hv3_4360D0 pc4;
    char _d0[0xe0 - 0xd0]; Hv3_4360D0 pe0;
    char _ec[0x140 - 0xec]; float f140, f144; float g140() { return f140; } float g144() { return f144; }
    char _148[0x16c - 0x148]; float f16c; float g16c() { return f16c; }
};
struct Spr_4360D0 {
    char _0[0x4c]; unsigned m4c;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _50[0x110 - 0x50];
#else
    char _50[0x10c - 0x50];
#endif
    struct Hit_4360D0 *m110;
    int m114, m118;
    void InsertInSpace();
    void ComputeBounds(Hv3_4360D0 *);
    void ResortEndpoints();
    float CastSphereDistance(Hv3_4360D0 *, Hv3_4360D0 *, float, unsigned);
};
struct Hit_4360D0 { char _0[0x14]; int m14; };
struct Sub_4360D0 { Spr_4360D0 *AddZone(int, Hv3_4360D0 &, Hv3_4360D0 &); void RemoveBody(Spr_4360D0 *, int); };
struct GCam_4360D0 { char _0[0xb8]; unsigned char mb8; };
struct G_4360D0 { GCam_4360D0 *m0; int _4; Sub_4360D0 *m8; };
extern G_4360D0 *g_851334;
extern int g_850220;
struct Point3i_4360D0 { int x, y; short z; Point3i_4360D0(const float *); Point3i_4360D0 &operator=(const float *); Point3i_4360D0(int a, int b, short c) { x = a; y = b; z = c; } Point3i_4360D0() {} };
class Pick_4360D0 {
public:
    Cam_4360D0 *cam; int _4;
    Hv3_4360D0 p8;
    Hit_4360D0 *m14; int m18, m1c;
    Hit_4360D0 *MousePicker_CastRay(int, int, int, unsigned);
    Point3i_4360D0 MousePicker_GetPointAt(int, int, int *);
};

// ---- Mimic / chicken classes (vtable 0x7437D0, chicken AI)
struct Vf8_436C30 { char _0[8]; float f8; };
struct Ev14_436C30 {
    virtual void s000() = 0;
    virtual void s004() = 0;
    virtual void s008() = 0;
    virtual void s00C() = 0;
    virtual void s010() = 0;
    virtual void s014() = 0;
    virtual void s018() = 0;
    virtual void s01C() = 0;
    virtual void s020() = 0;
    virtual void s024() = 0;
    virtual void s028() = 0;
    virtual void s02C() = 0;
    virtual void s030() = 0;
    virtual void s034() = 0;
    virtual void s038() = 0;
    virtual void s03C() = 0;
    virtual void s040() = 0;
    virtual void s044() = 0;
    virtual void s048() = 0;
    virtual void s04C() = 0;
    virtual void s050() = 0;
    virtual void s054() = 0;
    virtual void s058() = 0;
    virtual void s05C() = 0;
    virtual void vf060(int, int) = 0;
    virtual void s064() = 0;
    virtual void s068() = 0;
    virtual void s06C() = 0;
    virtual void s070() = 0;
    virtual void s074() = 0;
    virtual void s078() = 0;
    virtual void s07C() = 0;
    virtual void s080() = 0;
    virtual void s084() = 0;
    virtual void s088() = 0;
    virtual void s08C() = 0;
    virtual void vf090(float, int, int) = 0;
    virtual void s094() = 0;
    virtual void s098() = 0;
    virtual void s09C() = 0;
    virtual void s0A0() = 0;
    virtual void s0A4() = 0;
    virtual void s0A8() = 0;
    virtual void s0AC() = 0;
    virtual void s0B0() = 0;
    virtual void s0B4() = 0;
    virtual void s0B8() = 0;
    virtual void s0BC() = 0;
    virtual void s0C0() = 0;
    virtual void s0C4() = 0;
    virtual void s0C8() = 0;
    virtual float vf0cc() = 0;
    virtual void s0D0() = 0;
    virtual Vf8_436C30 *vf0d4() = 0;
    virtual void s0D8() = 0;
    virtual void s0DC() = 0;
    virtual void s0E0() = 0;
    virtual void s0E4() = 0;
    virtual void s0E8() = 0;
    virtual void s0EC() = 0;
    virtual void s0F0() = 0;
    virtual void s0F4() = 0;
    virtual void s0F8() = 0;
    virtual void s0FC() = 0;
    virtual void vf100() = 0;
    virtual void vf104() = 0;
    virtual void vf108() = 0;
    virtual void s10C() = 0;
    virtual void s110() = 0;
    virtual void s114() = 0;
    virtual void s118() = 0;
    virtual void s11C() = 0;
    virtual void s120() = 0;
    virtual void s124() = 0;
    virtual void s128() = 0;
    virtual void s12C() = 0;
    virtual void s130() = 0;
    virtual void s134() = 0;
    virtual void vf138(int) = 0;
    virtual void vf13c() = 0;
    char _4[0xd8];
    unsigned mdc;
};
struct Vec3_436F60 { float x, y, z; void AssignFromPoint(const Point3i_4360D0 &); void set(const Point3i_4360D0 &); Vec3_436F60 operator-(const Vec3_436F60 &); float len(); Vec3_436F60 &operator=(const Vec3_436F60 &); };
struct IV_436F60 { float q[4]; };
struct Obj_C43_436C30 { char _0[0xa]; unsigned short w0a; char _c[8]; unsigned f14; void AddFlags(int); void MaskFlags(int); Point3i_4360D0 GetPosition(); void *GetRotation(IV_436F60 *); void WakePhysics(); };
struct Rec12_436C30 { int a, b; Obj_C43_436C30 *id; };
extern Rec12_436C30 *g_Recs_436C30;
struct ElemSlot_436C30 {
    int v;
    ElemSlot_436C30() { v = 0; }
    ElemSlot_436C30(const ElemSlot_436C30 &);
    void AssertValid();
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    int MoveToRotated(Point3i_4360D0 *, IV_436F60 *, int);
    void snd(int, int);
    ~ElemSlot_436C30() { Release(v); v = 0; }
};
struct Obj0c_436C30 { char _0[0x48]; unsigned m48; char _4c[0xc4 - 0x4c]; unsigned mc4; int Find(); };
struct Req_437A00 {
    int id; int a4; int _08[2]; float f10; int a14, a18, f1c; int _20[2]; int f28; int _2c[2]; int f34; int _38[8];
    Req_437A00();
};
struct Ev10_436C30 { void ChangeEventMask(int, int, int); void TransitionToAnimation(Req_437A00 *); };
struct Tbl_436C30 { int ids[1]; };
struct Npc_436C30 { char _0[0xc]; Obj0c_436C30 *m0c; };
struct NpcMgr_436C30 { Npc_436C30 *npc[1]; void NaturalAttackHit(void *, int); };
struct Dummy_436C30;
extern NpcMgr_436C30 *g_98f324_436C30;
extern unsigned long (__stdcall *g_GetTickCount_436C30)(void);
int __fastcall Random_Range_436C30(int, int);
extern int g_784db8[2];
ElemSlot_436C30 __fastcall Object_CreateByType(int, Point3i_4360D0 *, IV_436F60 *, int);
void __fastcall FadeOutItem_Start(ElemSlot_436C30, short, int, int, int, int);
class AIBase_436C30 {
public:
    virtual void s000() = 0;
    virtual void vf004() = 0;
    virtual void s008() = 0;
    virtual void s00C() = 0;
    virtual void s010() = 0;
    virtual void s014() = 0;
    virtual void s018() = 0;
    virtual void s01C() = 0;
    virtual void s020() = 0;
    virtual void s024() = 0;
    virtual void s028() = 0;
    virtual void s02C() = 0;
    virtual void s030() = 0;
    virtual void s034() = 0;
    virtual void s038() = 0;
    virtual void s03C() = 0;
    virtual void s040() = 0;
    virtual void s044() = 0;
    virtual void s048() = 0;
    virtual void s04C() = 0;
    virtual void s050() = 0;
    virtual void s054() = 0;
    virtual void s058() = 0;
    virtual void s05C() = 0;
    virtual void s060() = 0;
    virtual void s064() = 0;
    virtual void s068() = 0;
    virtual void s06C() = 0;
    virtual void vf070(int) = 0;
    virtual char vf074(int, float) = 0;
    virtual void s078() = 0;
    virtual void s07C() = 0;
    virtual void s080() = 0;
    virtual float vf084(int, int, int) = 0;
    virtual char vf088(int) = 0;
    virtual void s08C() = 0;
    virtual void s090() = 0;
    virtual void s094() = 0;
    virtual void s098() = 0;
    virtual char vf09c() = 0;
    virtual void s0A0() = 0;
    virtual void s0A4() = 0;
    virtual char vf0a8() = 0;
    virtual void s0AC() = 0;
    virtual void s0B0() = 0;
    virtual void s0B4() = 0;
    virtual void s0B8() = 0;
    virtual void s0BC() = 0;
    virtual void OnMoveEnded(int, int, int) = 0;
    virtual void s0C4() = 0;
    virtual void s0C8() = 0;
    virtual void s0CC() = 0;
    virtual void s0D0() = 0;
    virtual void vf0d4(int, int, int, int, int) = 0;
    virtual void s0D8() = 0;
    virtual void s0DC() = 0;
    virtual void s0E0() = 0;
    virtual void s0E4() = 0;
    virtual void s0E8() = 0;
    virtual void s0EC() = 0;
    virtual void s0F0() = 0;
    virtual void s0F4() = 0;
    virtual void s0F8() = 0;
    virtual void s0FC() = 0;
    virtual void s100() = 0;
    virtual void s104() = 0;
    virtual void s108() = 0;
    virtual void s10C() = 0;
    virtual void s110() = 0;
    virtual void s114() = 0;
    virtual void s118() = 0;
    virtual char vf11c() = 0;
    virtual char UpdatesWhenDead() = 0;
    virtual void s124() = 0;
    virtual int vf128(int, int) = 0;
    virtual void s12C() = 0;
    virtual void s130() = 0;
    virtual void s134() = 0;
    virtual void s138() = 0;
    virtual void s13C() = 0;
    virtual void s140() = 0;
    virtual void s144() = 0;
    virtual void s148() = 0;
    virtual void s14C() = 0;
    virtual void Update() = 0;
    virtual void s154() = 0;
    virtual void s158() = 0;
    virtual void s15C() = 0;
    virtual void s160() = 0;
    virtual void s164() = 0;
    virtual void UpdateIdleAction() = 0;
    virtual void s16C() = 0;
#if U9_VER < 107
    virtual void onHit105_92();   // 1.05: OnHit of the derived class is a new slot here
#endif
    virtual void ReplaceWithChest() = 0;
    virtual void vf174(int) = 0;
    virtual void vf178() = 0;
    virtual void vf17c() = 0;
    virtual int vf180(int, int, int, float, int) = 0;
    char _4[8];
    Obj0c_436C30 *m0c;
    Ev10_436C30 *m10;
    Ev14_436C30 *m14;
    ElemSlot_436C30 s18;
    char _1c[0x104 - 0x1c];
    int m104;
    char _108[0x214 - 0x108];
    void PlaySound_43FD30(int);
    void StartAttack();
    void OnDeath();
};

// ---- 4366D0
struct Node_4366D0 { char _0[0x14]; Obj_C43_436C30 *m14; };
struct Scene_4366D0 { char _0[0x60]; struct Sc2_4366D0 *m60; };
struct Sc2_4366D0 { int x; };
struct Iter_4366D0 {
    Iter_4366D0(Sc2_4366D0 *, int);
    ~Iter_4366D0();
    int a, b, c;
    void Restart();
    Node_4366D0 *First();
    Node_4366D0 *Next();
};
struct E16_4366D0 { char _0[10]; unsigned char b0a; char _b[5]; };
extern unsigned g_83d3dc;
extern int g_83d3e0;
extern Scene_4366D0 *g_ad127c;
extern E16_4366D0 *g_ae7c7c;
extern Vec3_436F60 g_83d3d0;
class Mimic_436C30 : public AIBase_436C30 {
public:
    virtual void vf004();
    virtual char UpdatesWhenDead();
    virtual void Update();
    virtual void ReplaceWithChest();
    virtual void vf174(int);
    int m214, m218;
    unsigned short m21c;
    unsigned m220;
    Ev14_436C30 *m224;
    ElemSlot_436C30 s228;
    int m22c;
};
class Chicken_437A00 : public AIBase_436C30 {
public:
    virtual void OnMoveEnded(int, int, int);
    virtual void UpdateIdleAction();
    unsigned char b214;
    char _215[3];
    int m218;
    unsigned m21c, m220;
};
#endif
