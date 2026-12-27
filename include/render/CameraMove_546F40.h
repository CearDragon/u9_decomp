#pragma once
#include "render/CameraMove_546610.h"
struct Obj_548870 { char p[0x6c]; E_546610 s6c; };
Obj_548870 * __fastcall Effect_SpawnAtPoint(int, int, V3_546610, float, float, float, float, float, float, float, float, float, float, float, float);
struct X_548870 {
    Tgt_546610 *o; char p4[0x7c]; E_546610 s80;
    void StartScreenEffect();
};

// ---- O5h: 546FD0, the constructor of the moving camera effect (X_546610 with its inline destructor)
struct Eff_546FD0 { void Suspend(); void Resume(); };            // 0x4327C0, 0x4327F0
struct Cast_546FD0 { char _00[0x268]; Eff_546FD0 eff; };
struct Pos_546FD0 { V3_546610 p; int ec; };
struct Tgt_546FD0 {
    virtual void v00();
    virtual void v04(const V3_546610 *);
    virtual void v08(float, float, float);
    char _p0[0xe0 - 4];
    Pos_546FD0 e0;
    char _pf0[0x100 - 0xf0];
    Cast_546FD0 *f100;
    char _p104[0x140 - 0x104];
    float f140, f144;
    void SetYaw(float);                                          // 0x55F6E0
    void SetPitch(float);                                          // 0x55F7A0
};
struct E_546FD0 {
    int v;
    E_546FD0() { v = 0; }
    ~E_546FD0() { Release(v); v = 0; }
    void Release(int);                                            // 0x4C3B90
    int acquire(Obj_546610 *);                                    // 0x4C3910
    void set(Obj_546610 *o) { Release(v); v = acquire(o); }
};
struct Glob_546FD0 { void StopMoving(int); };                        // 0x5B0AD0
struct Rr_546FD0 { void CancelDrags(); void CloseContainerGumps(); char SetNameLabels(char); };
struct ObjMgr_546FD0 { Rr_546FD0 *GetRoot(); };
struct Sys_546FD0 { char _00[0x5c]; int f5c; char _60[4]; int f64; void Update_572D60(Tgt_546FD0 *, int, int, int); };
struct X_546FD0 {
    Tgt_546FD0 *o;       // 0
    int f4;
    E_546FD0 s8;
    unsigned f0c;
    float f10;
    V3_546610 a14;
    float f20, f24, f28;
    V3_546610 a2c;
    float f38, f3c, f40;
    V3_546610 a44;
    float f50, f54, f58;
    float f5c;
    int f60;
    V3_546610 a64;
    float f70, f74, f78, f7c;
    E_546FD0 s80;
    V3_546610 a84;
    int f90, f94, f98, f9c;
    float fa0;
    char _pa4[4];
    char fa8;
    char _pa9[3];
    int fac;
    int fb0, fb4;
    char fb8;
    X_546FD0(Tgt_546FD0 *, int, int, int, float, float, float, int, int, int, Obj_546610 *);
    ~X_546FD0() { o->f100->eff.Resume(); }
    void RememberCamera();
};
struct Sub_546FD0 { char _00[0x1c]; X_546FD0 *q; };
struct Mgr_546FD0 { char _00[0xc0]; Sub_546FD0 *c0; char _c4[4]; Cam_546610 *c8; };
extern Glob_546FD0 *g_Glob_546FD0;
extern ObjMgr_546FD0 *g_ObjMgr_546FD0;
extern Mgr_546FD0 *g_Mgr_546FD0;
extern Sys_546FD0 *g_Sys_546FD0;
void operator delete(void *);
// the assignment inside the expression keeps the second result on the x87 stack
inline float turn_546FD0(float to, float from) { float a, b; a = Angle_Normalize_4B3AC0(to); return a - (b = Angle_Normalize_4B3AC0(from)); }
