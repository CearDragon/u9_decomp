#pragma once
// Area_55DF20: camera-like class C_55E5B0 (vftable 0x74EF30) + helper types
void operator delete(void *);
extern "C" double tan(double); extern "C" double atan(double);
struct N_55E5B0 { char pad[0x170]; unsigned fl; };
struct L_55E5B0 {                 // list at +4/+8, vftable 0x741B48, dtor body = Clear(), out-of-line copy 0x410D50
    virtual ~L_55E5B0() { Clear(); }
    void Unlink(void *);       // 0x5E0D50
    void Clear();                  // 0x5E0DC0
    N_55E5B0 *f4, *f8;
};
struct V3_55E5B0 {
    float x, y, z;
    V3_55E5B0(const V3_55E5B0 &);  // 0x5B3560
    V3_55E5B0(float, float, float); // 0x5B35B0
};
struct M_55E5B0 { void SetFromEulerVector(const V3_55E5B0 &); };   // member at +0xd0, 0x4FFA70
struct Elem_55E5B0 { char b[0x134]; ~Elem_55E5B0(); void fn(float, float); };   // dtor 0x432390, fn 0x432410
struct Dev_55E5B0 {               // object at +4
    virtual ~Dev_55E5B0();
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(float); virtual void v14(float); virtual void v18(); virtual void v1C(int, int, int);
};
struct Obj_55E5B0 { virtual ~Obj_55E5B0(); };    // object at +0xf8
struct Mgr_55E5B0 { ~Mgr_55E5B0(); void Release(); };   // 0x4D67C0, 0x4D6960
struct Inst_55E5B0 { void Free(Obj_55E5B0 *); };          // 0x508E70
extern Mgr_55E5B0 *g_Mgr_55E5B0;     // 0x78A978
extern char g_Cat_55E5B0;            // 0x8515F0 (default value of g_Mgr)
extern Inst_55E5B0 *g_Inst_55E5B0;   // 0x991938
struct Pl_55E5B0 { float x, y, z, d; void nz(); };
class C_55E5B0 {
public:
    virtual void vf000(int, int, int, int, int, void *, int, int, int, int);
    virtual void vf004(V3_55E5B0 *);
    virtual void vf008(float, float, float);
    virtual int vf00C(int);
    virtual void vf010();
    virtual void vf014(int);
    Dev_55E5B0 *m4;
    float f8, fc;
    char _10[0xa4 - 0x10];
    float a4, a8;
    char _ac[0xb8 - 0xac];
    float b8, bc, c0, c4, c8, cc;
    M_55E5B0 d0;
    char _d1[0xe0 - 0xd1];
    float e0, e4, e8;
    int ec, f0;
    char _f4[4];
    Obj_55E5B0 *f8p;
    char _fc[4];
    Elem_55E5B0 *p100;
    char f104[4];
    char f108;
    char _109[3];
    float f10c, f110;
    int m114;
    L_55E5B0 L118, L124, L130;
    char _13c0;
    char _13d[3];
    float f140, f144, f148;
    int f14c, f150;
    char _154[4];
    int f158;
    float f15c, f160, f164, f168, f16c, f170;
    float f174, f178; char _17c[4]; Pl_55E5B0 pl0, pl1, pl2, pl3; char _1c0[4]; float f1c4; char _1c8[4]; float f1cc; char _1d0[4];
    float f1d4;
    char _1d8[4];
    float f1dc;
    char _1e0[4];
    float f1e4;
    char _1e8[4];
    float f1ec;
    char _1f0[0x220 - 0x1f0];
    int f220;
    char _224[4];
    ~C_55E5B0();
    void ctor_vf(int, int, int);   // 0x55EA30
    void UpdateFrustumPlanes();
    void UpdateFrustumCorners();
    void SetScreenSize(unsigned, unsigned, int);
    void SetFieldOfView(float);
    void SetFieldOfViewXY(float, float);
    void SetDistance(int);
    int GetDistance();
    V3_55E5B0 GetFrustumCorner(int);
    void SetFarClip(float);
    void SetMiddleClip(float);
    void SetYaw(float);
    void AddYaw(float);
    void SetPitch(float);
};
