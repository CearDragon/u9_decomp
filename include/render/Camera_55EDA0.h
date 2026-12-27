#pragma once
// D3a_55EDA0: camera (vftable 0x74EF30): lens, position and orientation setters, visibility test, projection helpers
extern "C" double __cdecl tan(double);
#pragma intrinsic(tan)
extern "C" int __cdecl atexit(void (__cdecl *)(void));
struct V3_55EDA0_D3a {
    float x, y, z;
    V3_55EDA0_D3a() {}
    V3_55EDA0_D3a(float, float, float);        // 0x5B35B0
    void Assign(const V3_55EDA0_D3a *);           // 0x5B37D0
    void Add(const V3_55EDA0_D3a &);           // 0x5B38A0
};
struct Q_55EDA0_D3a {
    float w; V3_55EDA0_D3a v;
    Q_55EDA0_D3a() {}
    Q_55EDA0_D3a &operator=(const Q_55EDA0_D3a &q) { w = q.w; v.Assign(&q.v); return *this; }
    void angles(float *, float *, float *);    // 0x500910
    void SetFromEulerVector(const V3_55EDA0_D3a &);         // 0x4FFA70
};
Q_55EDA0_D3a __fastcall Quaternion_Multiply(const Q_55EDA0_D3a &, const Q_55EDA0_D3a &);   // 0x501470
struct Hm_55EDA0_D3a { float m[12]; void TransformPointTo(const V3_55EDA0_D3a *, V3_55EDA0_D3a *); };   // 0x4E1F60
struct Dev_55EDA0_D3a {
    virtual void v00(); unsigned fl;
    virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(float); virtual void v14(float); virtual void v18(float);
};
struct Obj_55EDA0_D3a {
    char _0[0xdc]; float r;                    // radius
    char _e0[0x170 - 0xe0];
    unsigned f0 : 6, f6 : 1, f7 : 9, f16 : 1, f17 : 15;
    V3_55EDA0_D3a *GetWorldCenter();                      // 0x5A7E10
};
struct Vt_55EDA0_D3a { V3_55EDA0_D3a a, b; };
struct Mesh_55EDA0_D3a { char _0[0x10]; int n; Vt_55EDA0_D3a *GetPoints(); };                // 0x576280
extern unsigned g_far_D3a;                     // 0x98F710
extern unsigned char g_sf_ae8fc8_D3a;
extern V3_55EDA0_D3a g_v_ae90c0_D3a;           // function-local static of 560290
extern int g_vis_ae8fc0_D3a;
union Clip_55EDA0_D3a { unsigned char b; unsigned d; };
extern Clip_55EDA0_D3a g_clip_ae90cc_D3a;
void __cdecl f560550_D3a();
struct Cam_55EDA0_D3a {
    virtual void v00();
    Dev_55EDA0_D3a *m4;
    float f8, fc; int f10; char _14[0x30];
    Hm_55EDA0_D3a m44, m74;
    float fa4, fa8; char _ac[0xc4 - 0xac];
    V3_55EDA0_D3a c4;
    Q_55EDA0_D3a d0;
    char _e0[0x140 - 0xe0];
    float f140, f144, f148; int f14c;
    unsigned f150; int f154; unsigned f158;
    float f15c, f160, f164, f168, f16c, f170; char _174[8]; unsigned char f17c; char _17d[3];
    float f180, f184; char _188[8];
    float f190, f194; char _198[0xc];
    float f1a4, f1a8; char _1ac[8];
    float f1b4, f1b8; char _1bc[8];
    float f1c4; char _1c8[4]; float f1cc; char _1d0[4];
    float f1d4; char _1d8[4]; float f1dc; char _1e0[0x40];
    int f220;
#if U9_VER >= 118    // 1.18 added a float at 0x224
    char _224[0xc];
#else
    char _224[8];
#endif
    int f230;
    void setfar(float v)
    {
        f16c = v;
        if (v < 1.0f) f16c = 1.0f;
        f1d4 = -1.0f;
        f220 = 0;
        f1dc = f16c;
        if (m4) m4->v10(f1dc);
    }
    void UpdateFrustumPlanes();                            // 0x55EEA0
    void UpdateFrustumCorners();                            // 0x55F240
    void SetHorizontalFieldOfView(float); void SetVerticalFieldOfView(float); void SetNearClip(float);
    void SetPosition(const V3_55EDA0_D3a *); void SetPositionXYZ(float, float, float);
    void Move_55F580(const V3_55EDA0_D3a &); void MoveXYZ(float, float, float);
    void SetRotation(const Q_55EDA0_D3a &); void Rotate(const Q_55EDA0_D3a &); void AddRoll(float);
    bool TestModelVisible(Obj_55EDA0_D3a *); void SetAllClipFlags();
    void TransformAndProjectVertices(Mesh_55EDA0_D3a *);
    int TestTriangleOnScreen(const V3_55EDA0_D3a *, const V3_55EDA0_D3a *, const V3_55EDA0_D3a *);
    int f562d40_D3a(int, int);
    void ScreenToWorld(float, float, float, float *, float *, float *);
    void ScreenToWorldInt(int, int, int, int *, int *, int *);
    void WorldToScreenWithDepth(const V3_55EDA0_D3a *, float *, float *, float *);
    void ResetFarClip();
};
void __stdcall CopyVertices(Mesh_55EDA0_D3a *);
inline float min3_D3a(const float &a, const float &b, const float &c) { return a < b ? (a < c ? a : c) : (b < c ? b : c); }
inline float max3_D3a(const float &a, const float &b, const float &c) { return a > b ? (a > c ? a : c) : (b > c ? b : c); }
