#ifndef FMP_6569B0_H
#define FMP_6569B0_H
#include "magic/FireMissleProcess_656590.h"
extern "C" double sin(double);
extern "C" double cos(double);
extern "C" int abs(int);
#pragma intrinsic(sin, cos, abs)
void *operator new(unsigned);
struct V3_FMP;
struct P3_FMP {
    int x, y; short z;
    P3_FMP() {}
    P3_FMP(const V3_FMP &);                       // 0x4DCD80
    P3_FMP(int a, int b, short c) { x = a; y = b; z = c; }
    P3_FMP *SetFromFloats(const V3_FMP *);              // 0x4DCE10
    P3_FMP &operator+=(const P3_FMP &o) { x += o.x; y += o.y; z += o.z; return *this; }
    P3_FMP &operator*=(int m) { x *= m; y *= m; z *= m; return *this; }
};
struct V3_FMP {
    float x, y, z;
    V3_FMP() {}
    V3_FMP(const V3_FMP &);                       // 0x5B3560
    V3_FMP(const P3_FMP &);                       // 0x5B3580
    V3_FMP(float, float, float);                  // 0x5B35B0
    V3_FMP(int, int, int);                        // 0x5B35D0
    V3_FMP &operator=(const V3_FMP &);            // 0x5B37D0
};
struct Mtx_FMP { float m[12]; Mtx_FMP(); void TransformPointTo(const V3_FMP *, V3_FMP *); };
struct Q_FMP {
    float w; V3_FMP v;
    Q_FMP();                                      // 0x4FF5C0
    Q_FMP(int, float);                            // 0x4FF690
    Q_FMP(const Q_FMP &o) : w(o.w), v(o.v) {}
    Q_FMP &operator=(const Q_FMP &o) { w = o.w; v = o.v; return *this; }
    void MultiplyBy(const Q_FMP &);                      // 0x5012D0
    void ToMatrixTransposed_Copy2(Mtx_FMP *);
    float GetYaw();
};
struct L1_FMP { int f0; int _4[3]; V3_FMP GetCornerPosition(); };
struct In_FMP { char _0[0xc8]; float fc8; void UpdatePose(int, int); };
struct Obj_FMP {
    char _0[0xa]; unsigned short w0a; char _c[8]; int flags;
    P3_FMP GetPosition();
    Q_FMP GetRotation();
    In_FMP *GetAppearance();
    void SetLinkNumber(unsigned short);
    void Play(const char *, const char *, int);
    void StopSound();
};
struct Av2_FMP { Obj_FMP *Avatar_GetObject(); };
struct Proc_FMP { void SetName(const char *); };
struct ExplosionProcess { char _0[0xb8]; ExplosionProcess(Obj_FMP *); };
Obj_FMP *__fastcall FireMissile_FindTarget(Obj_FMP *, int, int);
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43(int);
void __fastcall Damage_Area(int, V3_FMP, int, int, ElemSlot, int, int);
void __fastcall MarkerPolygon_FindFirstInObject(L1_FMP *, Obj_FMP *, int, int);
void __fastcall Object_DeleteFromMap(Obj_FMP *, int);
Q_FMP __fastcall Quat_FromDirection(const V3_FMP &);
ElemSlot __fastcall FireMissile_CreateMissile(unsigned short, const P3_FMP &, const Q_FMP &, const P3_FMP &, int, int);
ElemSlot __fastcall Object_CreateByType(unsigned short, const P3_FMP &, const Q_FMP &, int);
Proc_FMP *__fastcall ItemMover_StartMove(ElemSlot, const P3_FMP &, int, float);
extern "C" const char str_FMP_c[], str_FMP_d[], str_FMP_e[], str_FMP_f[], str_FMP_g[], str_FMP_h[], str_FMP_i[], str_FMP_j[], str_FMP_k[], str_FMP_l[];
#endif
