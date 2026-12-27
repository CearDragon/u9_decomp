#pragma once
// Area_55DCF0: camera-like class C_55DCF0 (vftable 0x74EF30) + helper types
void operator delete(void *);
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct N_55DCF0 { char pad[0x170]; unsigned fl; };
struct L_55DCF0 {                 // list at +4/+8, vftable 0x741B48, dtor body = Clear(), out-of-line copy 0x410D50
    virtual ~L_55DCF0() { Clear(); }
    void Unlink(void *);       // 0x5E0D50
    void Clear();                  // 0x5E0DC0
    N_55DCF0 *f4, *f8;
};
struct V3_55DCF0 {
    float x, y, z;
    V3_55DCF0() {}
    V3_55DCF0(const V3_55DCF0 &);  // 0x5B3560
    V3_55DCF0(float, float, float); // 0x5B35B0
    V3_55DCF0 &operator=(const V3_55DCF0 &);   // 0x5B37D0
    V3_55DCF0 operator*(float);                // 0x5B3900
    V3_55DCF0 operator+(const V3_55DCF0 &);    // 0x5B3840
};
struct M_55DCF0 { void SetFromEulerVector(const V3_55DCF0 &); };   // member at +0xd0, 0x4FFA70
struct Hmtx_55DCF0 { float m[12]; void TransformPointTo(float *, V3_55DCF0 *); };   // 0x4E1F60
struct Res_55DCF0 { char *volatile p; char *Load(); };            // 0x4E3870
struct Fl_55DCF0 { unsigned b0 : 5, b5 : 1, b6 : 1, b7 : 1, b8 : 24; };
struct Blk_55DCF0 {
    Res_55DCF0 *r; int off;
    char *data() { if (r->p == 0) return r->Load(); return r->p; }
    Fl_55DCF0 *fl() { return (Fl_55DCF0 *)(data() + off); }
};
struct Geo_55DCF0 {
    char _0[0x10]; int n; char _14[0x1c];
    Blk_55DCF0 m30;
    float *GetPoints();                                   // 0x576280
};
struct Pl_55DCF0 {                 // scene object handed to the camera
    char _0[0xa8]; Geo_55DCF0 *ma8; char _ac[8];
    Pl_55DCF0 *mb4, *mb8;
    float fbc, fc0; unsigned c4_0 : 2, c4_2 : 1, c4_r : 29; char _c8[0xdc - 0xc8];
    float fdc; char _e0[0x170 - 0xe0];
    unsigned f170_0 : 5, f170_5 : 1, f170_6 : 1, f170_7 : 1, f170_8 : 8, f170_16 : 1, f170_r : 15; Pl_55DCF0 *m174;
    V3_55DCF0 *GetWorldCenter();                                // 0x5A7E10
    void f5a9d50(int);                                   // 0x5A9D50
    void f5a9d60(float *);                               // 0x5A9D60
    void f5a9d70(float *, float *);                      // 0x5A9D70
};
struct Elem_55DCF0 { char b[0x134]; ~Elem_55DCF0(); void fn(float, float); };   // dtor 0x432390, fn 0x432410
struct Dev_55DCF0 {               // object at +4
    virtual ~Dev_55DCF0();
    virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(float); virtual void v14(float); virtual void v18(); virtual void v1C(int, int, int);
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44();
#if U9_VER >= 118    // 1.18 added the slot at 0x48 (DrawMesh)
    virtual char v48(Pl_55DCF0 *);
#endif
    virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5C(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(V3_55DCF0 *, V3_55DCF0 *, unsigned, int);
};
struct Obj_55DCF0 { virtual ~Obj_55DCF0(); };    // object at +0xf8
struct Mgr_55DCF0 { ~Mgr_55DCF0(); void Release(); };   // 0x4D67C0, 0x4D6960
struct Inst_55DCF0 { void Free(Obj_55DCF0 *); };          // 0x508E70
extern Mgr_55DCF0 *g_Mgr_55DCF0;     // 0x78A978
extern char g_Cat_55DCF0;            // 0x8515F0 (default value of g_Mgr)
extern Inst_55DCF0 *g_Inst_55DCF0;   // 0x991938
extern V3_55DCF0 g_arr_55DCF0[16];   // 0xAE8EF0
extern V3_55DCF0 g_v_55DCF0;         // 0xAE8EE0 (function-local static in 5600D0)
extern unsigned char g_sf_55DCF0;    // 0xAE8FD8
extern float g_K_55DCF0;             // 0x74EFDC
void __cdecl tcf_560280(void);       // 0x560280
class C_55DCF0 {
public:
    virtual void vf000(int, int, int, int, int, void *, int, int, int, int);
    virtual void vf004(V3_55DCF0 *);
    virtual void vf008(float, float, float);
    virtual int vf00C(int);
    virtual void vf010();
    virtual void DrawPart(Pl_55DCF0 *);
    Dev_55DCF0 *m4;
    float f8, fc;
    int f10; char _14[0x30];
    Hmtx_55DCF0 m44, m74;
    float a4, a8;
    char _ac[0xb8 - 0xac];
    float b8, bc, c0, c4, c8, cc;
    M_55DCF0 d0;
    char _d1[0xe0 - 0xd1];
    float e0, e4, e8;
    int ec, f0;
    char _f4[4];
    Obj_55DCF0 *f8p;
    char _fc[4];
    Elem_55DCF0 *p100;
    char f104[4];
    char f108;
    char _109[3];
    float f10c, f110;
    int m114;
    L_55DCF0 L118, L124, L130;
    char _13c0;
    char _13d[3];
    float f140, f144, f148;
    int f14c, f150;
    char _154[4];
    int f158;
    float f15c, f160, f164, f168, f16c, f170;
    char _174[0x180 - 0x174];
    float f180, f184; char _188[8];
    float f190, f194; char _198[0x1a4 - 0x198];
    float f1a4, f1a8; char _1ac[8];
    float f1b4, f1b8; char _1bc[0x1d4 - 0x1bc];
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
    ~C_55DCF0();
    void UpdateFrustumCorners();
    void AddPitch(float);
    void SetRoll(float);
    char IsModelOutside(Pl_55DCF0 *);
    void DrawModels();
    void TurnBillboard(Pl_55DCF0 *);
    void DrawModelParts(Pl_55DCF0 *);
    void DrawBoundingSphere(Pl_55DCF0 *);
};
// ---- 55DCF0: keyframe track loader
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
void FUN_007108e0(void *);
char *FUN_007108f0(unsigned);
struct Elem_55DCF0b {
    char b[0x2c];
    Elem_55DCF0b();                   // 0x556790
};
struct Item_55DCF0 {
    char *name; int id; int count; Elem_55DCF0b *arr;
    void SetName(const char *);       // 0x556AA0
};
void __stdcall AnimFile_ParseBoneTrack(Item_55DCF0 *, char **);
