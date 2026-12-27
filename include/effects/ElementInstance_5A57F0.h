// Area_5A57F0: skeleton node N_5A6460 (0x144 B) and its owner O_5A83D0 (0x1d8 B) + loader
typedef unsigned u32;
struct V3_5A6460 {
    float x, y, z;
    V3_5A6460() {}
    V3_5A6460(const V3_5A6460 &);                 // 0x5B37D0
    V3_5A6460(float, float, float);               // 0x5B35D0
    V3_5A6460 &operator=(const V3_5A6460 &);      // 0x5B37D0
    V3_5A6460 operator-(const V3_5A6460 &);       // 0x5B3870
    V3_5A6460 Negated();                              // 0x5B3820
};
struct Hm_5A6460 {                                 // 48 B matrix, ctor 0x4E1D50
    float m[12];
    Hm_5A6460();
    void SetScaleXYZ(int, int, int);                    // 0x4E1DE0
    void SetPosition(float *);                          // 0x4E2380
    void Invert(float *);                          // 0x4E2F40
    void TransformPointTo(float *, V3_5A6460 *);             // 0x4E1F60
};
void __fastcall Matrix34_Multiply(Hm_5A6460 *, Hm_5A6460 *, Hm_5A6460 *);   // 0x4E2600
struct Fw_5A6460 {
    int a; V3_5A6460 v;
    Fw_5A6460() {}
    Fw_5A6460(const V3_5A6460 &, float);          // 0x4FF600
    void set(const Fw_5A6460 &o) { a = o.a; v = o.v; }
    void SetYaw(float);                             // 0x500780
    void ToMatrixTransposed(Hm_5A6460 *);                          // 0x500FF0
    void ToMatrix(Hm_5A6460 *);                    // 0x501120
};
struct Res_5A6460 { char *volatile p; char *Load(); };     // 0x4E3870
struct Cnt_5A6460 {
    char *volatile f0; int cnt;
#if U9_VER >= 118
    int f8;
#endif
    char *Load(); char *data() { if (f0 == 0) return Load(); return f0; }    // load 0x4E3870
};
extern Cnt_5A6460 g_cnt_5A6460;                   // 0x975010
struct Ref_5A6460 {                               // counted ref, 0x4E3980 loads
    Cnt_5A6460 *p; int v;
#if U9_VER >= 118
    Ref_5A6460() { p = &g_cnt_5A6460; g_cnt_5A6460.cnt++; g_cnt_5A6460.f8 = 0; }
#else
    Ref_5A6460() { p = &g_cnt_5A6460; g_cnt_5A6460.cnt++; }
#endif
    ~Ref_5A6460() { p->cnt--; }
    void Set(int, int);                          // 0x4E3980
};
struct Loc_5A6460 {
    Res_5A6460 *r; int off;
    char *data() { if (r->p == 0) return r->Load(); return r->p; }
};
struct Elem_5A6460 { Elem_5A6460 *p58(); Elem_5A6460 *p5c(); };   // 0x577E20, 0x577E30
struct Mesh_5A6460 {
    int m0, m4, m8, mc;
    int n10, n14;
    char _p18[0x30 - 0x18];
    Loc_5A6460 loc;
#if U9_VER >= 118
    char _p38[0x4c - 0x38];
#else
    char _p38[0x48 - 0x38];
#endif
    int get24();                                  // 0x576280
    int get28();                                  // 0x576290
    Mesh_5A6460 *GetCoarserLevel();                          // 0x576D70
    Mesh_5A6460();                                // 0x575FF0
    void InitFromResource(int, int);                       // 0x5762C0
    void AppendDetailLevel(Mesh_5A6460 *);                  // 0x576D20
    void AnimateMaterials();                               // 0x576830
    void SetAlpha(int);                            // 0x576C60
};
struct N_5A6460; struct O_5A83D0;
struct Cat_5A6460 {
    void Light_MarkModelDirty(O_5A83D0 *, O_5A83D0 *);         // 0x4D80A0
    void Light_MarkElementDirty(N_5A6460 *, int);                // 0x4D8100
};
extern Cat_5A6460 g_cat_5A6460;                   // 0x8515F0
struct Root60_5A6460 { char _p[0xc4]; V3_5A6460 v; };
struct Root_5A6460 { char _p[0x60]; Root60_5A6460 *m60; };
extern Root_5A6460 *g_root_5A6460;                // 0xAD127C
extern float g_ang_5A6460;
extern V3_5A6460 g_axis_5A6460;                   // 0x131F6E8
Fw_5A6460 __fastcall Quaternion_Multiply(const Fw_5A6460 &, const Fw_5A6460 &);   // 0x501470                        // 0x131C704
struct N_5A6460 {
    int vp;
    N_5A6460 *p4, *p8;
    Hm_5A6460 h0c, h3c, h6c;
    int m9c, ma0, ma4;
    Mesh_5A6460 *ma8, *mac;
    int mb0;
    N_5A6460 *mb4, *mb8;
    int mbc;
    float mc0;
    union { u32 mc4; struct { unsigned f0:1, f1:1, f2:1; } mc4b; };
    N_5A6460 *mc8;
    int vcc[3], vd8[3], ve4[3];
    Fw_5A6460 xf0, x100;
    int v110[3];
    float m11c, m120;
    char m124;
    V3_5A6460 v128, v134;
    float m140;
    N_5A6460();                                   // 0x5A5EC0
    N_5A6460 *LinkInTreeOrder();                          // 0x5A6460 (this = node)
    void UpdateMatrices(Hm_5A6460 *, Hm_5A6460 *, Hm_5A6460 *);   // 0x5A68B0
    void UpdateMatricesFacingCameraUpright(Hm_5A6460 *, Hm_5A6460 *);
    void UpdateMatricesFacingCamera(Hm_5A6460 *, Hm_5A6460 *);
    void TransformPoints();
    void MarkDirty();
    void SetParentScale(float);
    void SetAlpha(int, int);                       // 0x5A6D50
};
struct O_5A83D0 {
    O_5A83D0();                                   // 0x5A72A0
    virtual ~O_5A83D0();
    int m4, m8;
    char _pc[0xbc - 0xc];
    int mbc, mc0, mc4, mc8, mcc, md0, md4, md8;
    float mdc;
    short me0; short _pe2;
    int me4, me8, mec, mf0, mf4, mf8;
    char _pfc[0x108 - 0xfc];
    int m108, m10c, m110, m114;
    int m118[3][3];
    int m13c;
    int m140;
    char _p144[0x158 - 0x144];
    int m158[4];
    short m168;
    short _p16a;
    int m16c;
    struct { unsigned lo:16; unsigned f16:1; } b170;
    N_5A6460 *m174, *m178;
    char _p17c[0x198 - 0x17c];
    char m198, m199;
    char _p19a[2];
    int m19c, m1a0;
    float m1a4, m1a8, m1ac;
    V3_5A6460 v1b0, v1bc;
    float m1c8;
    N_5A6460 *m1cc;
    O_5A83D0 *m1d0;
    int m1d4;
    short ChooseDetailLevel(int);
    void AnimateMaterials();
    void SetDetailLevel(short);
    float ComputeBoundingSphere(N_5A6460 *, void *);            // 0x5A97B0
    char AddElement(N_5A6460 *);                     // 0x5A7710
    void UpdateBoundingSphere();
    void f5a9ce0(char);
};
struct L_5A5830 {                                 // loader (this unused)
    char LoadInto(int, O_5A83D0 *);                // 0x5A5830
    O_5A83D0 *Load_5A5CF0(int);                       // 0x5A5CF0
};
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl DestroyGlobal_AppearanceLoader(void);
extern "C" double atan2(double, double);
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
#pragma intrinsic(atan2)
