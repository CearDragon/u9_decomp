#ifndef AREA_4B0500_H
#define AREA_4B0500_H
struct Rec12_4B0500 { int a, b; void *id; };
extern Rec12_4B0500 *g_Recs_4B0500;
struct ElemSlot_4B0500 {
    int v;
    ElemSlot_4B0500(const ElemSlot_4B0500 &);
    void Release(int);
    ~ElemSlot_4B0500() { Release(v); v = 0; }
};
// factories (new C(...))
struct C_4B0A20 { char _p[0x170]; C_4B0A20(ElemSlot_4B0500, int, int, int); };
struct C_4B0EE0 { char _p[0x170]; C_4B0EE0(ElemSlot_4B0500, int, int, int, int, int, int); };
struct C_4B2BB0 { char _p[0xf0]; C_4B2BB0(ElemSlot_4B0500, int, int, int); };
struct C_4B3030 { char _p[0xf0]; C_4B3030(ElemSlot_4B0500, int, int); };
// manager global at 0x850228; sub-object at +0xcc
struct Sub_4B1CB0 {
    char _p[0xb8]; unsigned fl_b8;
    int GetInterpolatedHeight(int, int);
    float GetWaveHeight(float, float);
    float GetWaterHeight(float, float);
};
struct Mgr_4B1CB0 { char _p[0xcc]; Sub_4B1CB0 *sub; };
extern Mgr_4B1CB0 *g_Mgr_4B1CB0;
// 4B2160
struct Vec_4B2160 { float x, y, z; void Vector3(const Vec_4B2160 &); };
struct Inner_4B2160 {
 virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
 virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
 virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
 virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
 virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C(); virtual void v90(float, int, int); virtual void v94(); virtual void v98(); virtual void v9C();
 virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4(); virtual void vB8(); virtual void vBC();
 virtual void vC0(); virtual void vC4(); virtual void vC8(); virtual float vCC(); virtual void vD0(); virtual void vD4(); virtual void vD8(); virtual void vDC();
 virtual void vE0(); virtual int vE4(Vec_4B2160 *, float, int, int); virtual void vE8(Vec_4B2160 *, float, int); virtual void vEC(); virtual void vF0(); virtual void vF4(); virtual void vF8(); virtual void vFC();
 virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10C(); virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11C();
 virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12C(); virtual void v130(); virtual void v134(); virtual void v138(int);
};
struct Obj_4B2160 { char _p[0xe8]; Inner_4B2160 *in; };
struct Own_4B2160 { Obj_4B2160 *GetActorControl(); Vec_4B2160 *GetPosition(Vec_4B2160 *); };
int __fastcall Creature_TeleportTo(Own_4B2160 *, Vec_4B2160 *, int, float);
// 4B3B10
int __fastcall Map_GetGroundHeightWithDetail(int, int, float);
// class with npc index at d8 (4B3E50)
struct W_4B3E50 { int x, y; float z; W_4B3E50(int, int, int); };
struct Tbl_4B3E50 { int n; Own_4B2160 *e[1]; };
extern Tbl_4B3E50 *g_Tbl_4B3E50;
struct Npc_4B3E50 { char _p[0x48]; unsigned fl48; char _q[0x13c - 0x4c]; };
extern Npc_4B3E50 *g_Npc_4B3E50;
struct C_4B3E50 {
    char _p[0xd8]; int idx_d8; int d_dc; int d_e0; char _q[0x110 - 0xe4]; int f110;

    void SnapToGoal();
};
int __fastcall OnBlocked(C_4B3E50 *, int, ElemSlot_4B0500);
struct C_4B3590 { char _p[0xbc]; C_4B3590(int, int, int, int, int, int, int, int, int, int, int); };
// 4B0500
struct IV_4B0500 { int x, y; short z; void set(const IV_4B0500 &); void Set(const float *); };
struct FV_4B0500 { float x, y, z; void set(const IV_4B0500 &); void add(const FV_4B0500 &); float len(); void div(float); void sc(float); };
struct S16_4B0500 { int a; FV_4B0500 b; S16_4B0500(const S16_4B0500 &); ~S16_4B0500() {} };
struct Grid_4B0500 { char TestPlacement(unsigned short, FV_4B0500 *, S16_4B0500, int, int); };
extern Grid_4B0500 *g_Grid_4B0500;
struct Reg_4B0500 {
    virtual void v00(); virtual void v04(IV_4B0500 *, const S16_4B0500 *);
    int CreateObject(short, unsigned short, IV_4B0500, unsigned);
};
extern Reg_4B0500 *g_Reg_4B0500;
struct Ret_4B0500 {
    int v;
    Ret_4B0500() { v = 0; }
    Ret_4B0500(const Ret_4B0500 &o) { v = o.v; fixup(v); }
    void fixup(int);
    void release(int);
    int *acquire(int);
    ~Ret_4B0500() { release(v); v = 0; }
};
Ret_4B0500 __fastcall f4b0500(short, unsigned short, IV_4B0500 *, const S16_4B0500 &, int, int, unsigned);
#endif
