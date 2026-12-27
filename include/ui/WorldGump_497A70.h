#pragma once
struct Ob_S1 { char _p0[0xa]; unsigned short w0a; char _p1[8]; unsigned f14; };
struct Rec_S1 { int a, b; Ob_S1 *obj; };
extern Rec_S1 *g_Recs_S1;
struct ElemRet_S1 { int v; ~ElemRet_S1() { Release(v); v = 0; } void Release(int); };
struct ElemSlot_S1 {
    int v;
    ElemSlot_S1() { v = 0; }
    ~ElemSlot_S1() { Release(v); v = 0; }
    void Release(int);
    int *acquire(int);
    void AssertValid();
    void AddReference(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    void operator=(const ElemRet_S1 &o) { Release(v); v = o.v; AddReference(v); }
    void operator=(const ElemSlot_S1 &o) { Release(v); v = o.v; AddReference(o.v); }
};
struct V3_S1 {
    float x, y, z;
    V3_S1() {}
    V3_S1 operator-(const V3_S1 &);
    V3_S1 add2(const V3_S1 &);
    void nz();
    void Scale(float);
    int m39e0(const V3_S1 &);
};
struct P3_S1 { int x, y; short z; P3_S1() {} P3_S1 &operator=(const float *); };
struct Node_S1;
struct Iter_S1 { char _p[0x64]; int FirstNear(P3_S1 *, int, unsigned, int); int NextNear(); };
struct Tg_S1 { char _p[0x14]; Ob_S1 *f14; };
struct Cam_S1 { Tg_S1 *GetHitModel(); void GetHitPoint(V3_S1 *); };
struct VoH_S1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); };
struct Ctl_S1 { unsigned flags; VoH_S1 *obj; ElemSlot_S1 m8; void AvatarView_EndTargeting(); };
struct Pl_S1 { char _p[0xc4]; V3_S1 pos; };
struct Av_S1 { char _p[0xbc]; Pl_S1 *f0bc; Ctl_S1 *f0c0; int _c4; Cam_S1 *f0c8; };
extern Av_S1 *g_Av_S1;
extern unsigned g_7a76f0_S1;
ElemRet_S1 __fastcall Object_CreateAt(unsigned short, const P3_S1 &, int);
void __fastcall Collision_CastSphere(V3_S1 *, V3_S1 *, V3_S1 *, float, int);
