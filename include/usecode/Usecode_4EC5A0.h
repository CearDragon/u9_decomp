/* 4EC5A0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef AREA_4EBE90_H
#define AREA_4EBE90_H
// Area_4EBE90 shared header
struct Rec12_4EBE90 { int a, b; union { void *p; int pi; }; };
extern Rec12_4EBE90 *g_Recs_4EBE90;       // 0x8515D0
struct ElemSlot_4EBE90 {
    int v;
    ElemSlot_4EBE90() { v = 0; }
    ElemSlot_4EBE90(const ElemSlot_4EBE90 &);                          // 0x408870
    ElemSlot_4EBE90(const ElemSlot_4EBE90 &o, int) { v = o.v; AddReference(v); }
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    void AssertValid();        // 0x4C4E30
    int acquire(void *); // 0x4C3910
    int *acquire2(int);  // 0x4C3910 (int* form)
    void set2(int id) { Release(v); v = (int)acquire2(id); }
    void set_(void *o) { Release(v); v = acquire(o); }
    ElemSlot_4EBE90(void *o, char) { v = 0; Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_4EBE90[v].p != 0; }
    ~ElemSlot_4EBE90() { Release(v); v = 0; }
};
struct Node_4EC470 {
    ElemSlot_4EBE90 s;
    int a, b;
    Node_4EC470 *next;
    Node_4EC470() { s.v = 0; }
    ~Node_4EC470();      // 0x4EA020
};
struct Item_4EC470 {
    virtual void vf0(int);
};
extern Item_4EC470 *g_98F30C;
extern Node_4EC470 *g_98F314;
extern Node_4EC470 *g_98F318;
void *operator new(unsigned);
void operator delete(void *);

// --- 4ECAC0 family
struct Ent_4ECAC0 { char _p[0x114]; float f114; };
struct Obj_4ECAC0 { int x; };
struct Hold_4ECAC0 {
    int f0;
    Ent_4ECAC0 *ent;
    int GetAppearance(Obj_4ECAC0 *);            // 0x4CE780
};
struct Reg_4ECAC0 { Hold_4ECAC0 *FindSlot(Obj_4ECAC0 *); };   // 0x4CD220
extern Reg_4ECAC0 *g_Reg_4EBE90;          // 0x8515E8
extern float g_One_4EBE90;                // 0x7497A8
struct Slot_4ECAC0 {
    int v;
    int live() { return v != 0 && g_Recs_4EBE90[v].p != 0; }
    Obj_4ECAC0 *obj() { return (Obj_4ECAC0 *)g_Recs_4EBE90[v].p; }
};
struct F10_4ECAC0 { float a[10]; };
struct Mat_4ECAC0 {
    int f0;
    Slot_4ECAC0 s4;
    char _p8[0x48];
    float f50, f54, f58[10];
    float f80[10];
    void InitAfterLoad();
};

// --- 4EC5A0
struct Vec3_4EC5A0 { float x, y, z; };
struct Obj_4EC5A0 { Vec3_4EC5A0 GetPosition(); };                         // 0x4BE730
struct Found_4EC5A0 { int x; };
struct Map_4EC5A0 {
    Found_4EC5A0 *__fastcall Map_FindByClassAndLinkNear(int, int, const Vec3_4EC5A0 &, int);   // 0x4C2DE0
};
struct Sys_4EC5A0 { char _p[0xcc]; Map_4EC5A0 *map; };
extern Sys_4EC5A0 *g_Sys_4EBE90;          // 0x850228
void __stdcall MovingSupport_AddRider(ElemSlot_4EBE90, ElemSlot_4EBE90);   // 0x4EA210

// --- 4ED2F0 (physics step)
struct Hv3_4ED2F0 {
    float x, y, z;
    Hv3_4ED2F0 Times(float);              // 0x5B3900
    Hv3_4ED2F0 Plus(Hv3_4ED2F0 &);         // 0x5B3840
    float Dot(Hv3_4ED2F0 &);              // 0x5B3B70
    void Assign(Hv3_4ED2F0 *);               // 0x5B37D0
};
struct Quat_4ED2F0 { float w; Hv3_4ED2F0 v; Quat_4ED2F0() {} Quat_4ED2F0(float, Hv3_4ED2F0 &); };   // 0x4FF5E0
Quat_4ED2F0 *__fastcall Quaternion_Multiply(Quat_4ED2F0 *, Quat_4ED2F0 *, Quat_4ED2F0 *);  // 0x501470
Quat_4ED2F0 __fastcall qmul2_4ED2F0(Quat_4ED2F0 *, Quat_4ED2F0 *);
struct Body_4ED2F0 {
    char _p0[8];
    Hv3_4ED2F0 v8;
    Quat_4ED2F0 q14;
    Hv3_4ED2F0 v24;
    char _p30[0xc];
    Hv3_4ED2F0 v3c;
    void Integrate(Hv3_4ED2F0, Hv3_4ED2F0, float, Hv3_4ED2F0 *, Quat_4ED2F0 *);
};
extern "C" double sqrt(double);
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sqrt, sin, cos)

// --- Base_4EBE90 family: 4EBE90 / 4EC0C0 / 4EC270 (base class of Ship / LevitationSupport, size 0x30)
struct Hv3_4EBE90 {
    float x, y, z;
    Hv3_4EBE90 operator-(const Hv3_4EBE90 &);   // 0x5B3870
    void AssignFromPoint(const Hv3_4EBE90 &);               // 0x5B37F0
    void Assign(Hv3_4EBE90 *);                     // 0x5B37D0
    void cpy(const Hv3_4EBE90 &);               // 0x5B3580
    Hv3_4EBE90() {}
    Hv3_4EBE90(const Hv3_4EBE90 &);             // 0x5B3560
    void m38a0(const Hv3_4EBE90 &);             // 0x5B38A0
};
struct V4_4EBE90 { float x, y, z, w; };
struct Pt3_4EBE90 { int x, y; short z; Pt3_4EBE90() {}
    Pt3_4EBE90(int a, int b, short c, int) { z = c; x = a; y = b; }
    Pt3_4EBE90(int a, int b, short c, char) { x = a; y = b; z = c; }
    Pt3_4EBE90(int a, int b, short c) { z = c; y = b; x = a; } Pt3_4EBE90(const Hv3_4EBE90 &); };   // 0x4DCD80
struct Quat_4EBE90 { float w, x, y, z; float GetYaw(); };                  // 0x500800
struct Obj2_4EBE90 {
    virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3(); virtual void p4(); virtual void p5();
    virtual void p6(); virtual void p7(); virtual void p8(); virtual void p9(); virtual void p10(); virtual void p11();
    virtual void p12(); virtual void p13(); virtual void p14(); virtual void p15(); virtual void p16(); virtual void p17();
    virtual void p18(); virtual void p19(); virtual void p20(); virtual void p21(); virtual void p22(); virtual void p23();
    virtual void p24(); virtual void p25(); virtual void p26(); virtual void p27(); virtual void p28(); virtual void p29();
    virtual void p30(); virtual void p31(); virtual void p32(); virtual void p33(); virtual void p34(); virtual void p35();
    virtual void p36(); virtual void p37(); virtual void p38(); virtual void p39(); virtual void p40(); virtual void p41();
    virtual void p42(); virtual void p43(); virtual void p44(); virtual void p45(); virtual void p46(); virtual void p47();
    virtual void p48(); virtual void p49(); virtual void p50();
    virtual float s_cc();
    virtual void p52();
    virtual Hv3_4EBE90 *s_d4();
    virtual void p54(); virtual void p55(); virtual void p56();
    virtual int s_e4(Hv3_4EBE90 *, float, int, int);
};
struct Mid_4EBE90 { char _p[0xe8]; Obj2_4EBE90 *e8; };
struct Tgt_4EBE90 {
    char _p[0xa]; unsigned short w0a;
    Mid_4EBE90 *GetActorControl();                 // 0x4BF7E0
    Hv3_4EBE90 GetPosition();                  // 0x4BE730
    Quat_4EBE90 GetRotation();                 // 0x4BECE0
};
float __stdcall Angle_Normalize_4B3AC0_6(float);     // 0x4B3AC0
struct Item_4EBE90 {
    ElemSlot_4EBE90 s;
    Hv3_4EBE90 pos;
    char _10[0x10];
    float f20, f24;
    char _28[0x2c];
    Item_4EBE90 *next;                     // 0x54
};
struct XQ_4EBE90 { char _b[0x10]; XQ_4EBE90(); void SetFromEuler(int, int, float); void ToMatrixTransposed_Copy2(struct Hmtx_4EBE90 *); };   // 0x4FF5C0 / 0x4FFD10 / 0x501250
struct Hmtx_4EBE90 { char _b[0x30]; Hmtx_4EBE90(); void TransformPointTo(Hv3_4EBE90 *, Hv3_4EBE90 *); };            // 0x4E1D50 / 0x4E1F60
struct Base_4EBE90 {
    int _vp;
    int m04;
    char _08[4];
    ElemSlot_4EBE90 m0c;
    char _10[0x1c];
    Item_4EBE90 *m2c;
    void StoreRiderOffset(Item_4EBE90 *);
    int MoveCarrierNpc(V4_4EBE90);
};

inline Pt3_4EBE90 PtSub_4EBE90(Pt3_4EBE90 *a, Pt3_4EBE90 &b) { Pt3_4EBE90 r; r.z = a->z - b.z; r.x = a->x - b.x; r.y = a->y - b.y; return r; }

// --- 4EBE90: list loader (counterpart of MovingSupport_SaveAll)
struct Saver_4EBE90 { void save(void *, int, int, int); void Read(void *, int, int, int); };   // 0x522160 / 0x5221B0
extern Saver_4EBE90 *g_Saver_4EBE90;      // 0xAD126C
struct Mv_4EBE90 {
    virtual ~Mv_4EBE90();
    virtual void v1();
    virtual void v2(int);                  // load
    int m04;
    Mv_4EBE90 *m08;
    char _c[0x24];
};
struct XM_4EBE90 { char _b[0x14]; XM_4EBE90(); };      // 0x4FF5C0
struct Base0_4EBE90 {
    virtual ~Base0_4EBE90();
    virtual void v1();
    virtual void v2(int);
    int m04;
    Mv_4EBE90 *m08;
    ElemSlot_4EBE90 m0c;
    char _10[0xc];
    XM_4EBE90 m1c;
    Base0_4EBE90() { m04 = 0; }
};
struct D90_4EBE90 : Mv_4EBE90 { char _p[0x60]; D90_4EBE90(); };      // 0x62AB60, size 0x90
struct DA8_4EBE90 : Mv_4EBE90 { char _p[0x78]; DA8_4EBE90(); };      // 0x628F80, size 0xA8
struct D108_4EBE90 : Mv_4EBE90 { char _p[0xd8]; D108_4EBE90(); };    // 0x61EAE0, size 0x108
struct D40_4EBE90 : Mv_4EBE90 { char _p[0x10]; D40_4EBE90(); };      // 0x62B810, size 0x40
extern char s_Warn_4EBE90[];               // 0x78B1E4
extern char s_Err_4EBE90[];                // 0x78B20C
void Debug_Print_556480_6(char *);               // 0x556480
extern Mv_4EBE90 *g_List_4EBE90;           // 0x98F30C
extern int g_Cnt_4EBE90;                   // 0x98F310
int __fastcall MovingSupport_LoadAll(int);

// --- 4ED030
struct Hv3_4ED030 {
    float x, y, z;
    Hv3_4ED030() {}
    Hv3_4ED030(float, float, float);       // 0x5B35B0
    void set(Hv3_4ED030 *);                // 0x5B37D0
    Hv3_4ED030 scale(float);               // 0x5B3900
    Hv3_4ED030 add(Hv3_4ED030 &);          // 0x5B3840
    void m38a0(Hv3_4ED030 &);              // 0x5B38A0
    void m3980(float);                     // 0x5B3980
};
struct Ent_4ED030 { char _p[0x44]; int i44, i48; };
struct Obj_4ED030 { char _p[0xa]; unsigned short w0a; };
struct Rec16_4ED030 { char _p[0xb]; unsigned char b0b; char _q[4]; };
extern Rec16_4ED030 *g_Rec16_4ED030;       // 0xAE7C7C
struct Reg_4ED030 { Ent_4ED030 **FindSlot(Obj_4ED030 *); };   // 0x4CD220
extern Reg_4ED030 *g_Reg_4ED030;           // 0x8515E8
extern Hv3_4ED030 g_Zero_4ED030;           // 0x131F6A8
extern float g_K_4ED030;                   // 0x78B220
struct Slot_4ED030 {
    int v;
    int live() { return v != 0 && g_Recs_4EBE90[v].p != 0; }
    Obj_4ED030 *obj() { return (Obj_4ED030 *)g_Recs_4EBE90[v].p; }
};
struct Body_4ED030 {
    int f0;
    Slot_4ED030 s4;
    char _8[0x24 - 8 + 0x0];
    Hv3_4ED030 v24;
    Hv3_4ED030 v30;
    char _3c[0xc];
    int i48;
    char _4c[4];
    float f50;
    void m4ed030(Hv3_4ED030 *, Hv3_4ED030 *, float);
};
extern "C" double exp(double);
#pragma intrinsic(exp)

// --- 4ECCC0 (terrain follow step)
struct Hv3_4ECCC0 {
    float x, y, z;
    Hv3_4ECCC0() {}
    Hv3_4ECCC0(const Hv3_4ECCC0 &);                  // 0x5B3560
    void set(Hv3_4ECCC0 *);                          // 0x5B37D0
    Hv3_4ECCC0 operator-(Hv3_4ECCC0 &);              // 0x5B3870
    float dot(Hv3_4ECCC0 *);                         // 0x5B3B70
    void m3980(float);                               // 0x5B3980
};
struct Hm_4ECCC0 { char _b[0x30]; Hm_4ECCC0(); void TransformPointTo(Hv3_4ECCC0 *, Hv3_4ECCC0 *); };   // 0x4E1D50 / 0x4E1F60
struct Q_4ECCC0 { float w; Hv3_4ECCC0 v; void f5007b0(); void ToMatrixTransposed_Copy2(Hm_4ECCC0 *); };       // 0x5007B0 / 0x501250
struct Pt3_4ECCC0 { int x, y; short z; Pt3_4ECCC0(const Hv3_4ECCC0 &); };                    // 0x4DCD80
struct Sub_4ECCC0 { Hv3_4ECCC0 *GetScale(); };                                                // 0x5A7E00
struct Obj_4ECCC0 { char _p[4]; Sub_4ECCC0 *f4; };
struct Eng_4ECCC0 { char _p[0xe4]; float fe4, fe8; float GetWaveHeight(float, float); float GetWaterHeight(float, float); };   // 0x4E1210 / 0x4E1120
struct EngP_4ECCC0 { Eng_4ECCC0 *e; };
struct F80_4ECCC0 { float _f[10]; void Rotate(int); Hv3_4ECCC0 f4aafa0(Hv3_4ECCC0); };     // 0x575E40 / 0x4AAFA0
struct Reg2_4ECCC0 {
    virtual void p0();
    virtual void p1(Pt3_4ECCC0 *, Q_4ECCC0 *);
};
struct Ent_4ECCC0 {
    char _p[0x50];
    int f50;
    int f569390(Hv3_4ECCC0 *, Q_4ECCC0 *, int, int);                                       // 0x569390
};
struct Hold_4ECCC0 { Ent_4ECCC0 *e; Sub_4ECCC0 *sub; };
struct Reg_4ECCC0 : Reg2_4ECCC0 { Hold_4ECCC0 *FindSlot(Obj_4ECCC0 *); void UnlinkObject(Obj_4ECCC0 *); };   // 0x4CD220 / 0x4C6F50
extern Reg_4ECCC0 *g_Reg_4ECCC0;           // 0x8515E8
extern EngP_4ECCC0 *g_Eng_4ECCC0;          // 0x851334
extern float g_Tab_4ECCC0[];               // 0x91AFE0
int __cdecl ftol_4ECCC0(void);
struct Body_4ECCC0 {
    int f0;
    Slot_4ED030 s4;
    Hv3_4ECCC0 v8;
    Q_4ECCC0 q14;
    Hv3_4ECCC0 v24;
    Hv3_4ECCC0 v30;
    Hv3_4ECCC0 v3c;
    int i48;
    float f4c;
    char _50[8];
    F80_4ECCC0 f58;
    F80_4ECCC0 f80;
    void m4eccc0(Hv3_4ECCC0, Q_4ECCC0, float);
};

#endif
