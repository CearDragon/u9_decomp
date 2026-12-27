// Area_5A3980: skeleton tree node N_5A4760 (list/tree of named nodes), tree holder T_5A4760, quaternion Fw_5A3980
typedef unsigned u32;
extern "C" unsigned long __cdecl _rotl(unsigned long, int);
#pragma intrinsic(_rotl)
#pragma intrinsic(strcmp)
extern "C" int strcmp(const char *, const char *);
struct V3_5A3980 {
    float x, y, z;
    V3_5A3980() {}
    V3_5A3980(const V3_5A3980 &);                 // 0x5B37D0
    V3_5A3980 &operator=(const V3_5A3980 &);      // 0x5B37D0
};
struct Hm_5A3980 {                                 // 48 B matrix, ctor 0x4E1D50
    float m[12];
    Hm_5A3980();
    void TransformPointTo(float *, V3_5A3980 *);             // 0x4E1F60
};
struct Fw_5A3980 {                                 // 16 B quaternion, ctor 0x4FF5C0
    int a; V3_5A3980 v;
    Fw_5A3980();
    void set(const Fw_5A3980 &o) { a = o.a; v = o.v; }
    void SetFromMatrix(Hm_5A3980 *);                    // 0x4FF8B0
    Fw_5A3980 conj();               // 0x5006D0
    void ToMatrix(Hm_5A3980 *);                    // 0x501120
};
Fw_5A3980 __fastcall Quaternion_Multiply(const Fw_5A3980 &, const Fw_5A3980 &);   // 0x501470
struct Elem_5A3980 { Elem_5A3980 *p58(); };       // 0x577E20
struct Mesh_5A3980 {
    char _p[0x40];
    int n40;
    Elem_5A3980 *p58();                           // 0x577E20
    void BuildSortedFaceLists();                               // 0x578460
    void ComputeBounds(int);                            // 0x5786F0
};
struct N_5A4760 {
    int m0, m4, m8;
    N_5A4760 *mc;
    char *m10;
    char *m14;
    int m18, m1c;
    Mesh_5A3980 *m20;
    N_5A4760 *m24, *m28, *m2c;
    int _p30[4];
    V3_5A3980 v40;
    Hm_5A3980 h4c;
    Fw_5A3980 w7c;
};
struct T_5A4760 {
    int m0, m4;
    N_5A4760 *m8, *mc;
    int m10, m14;
    N_5A4760 *FindNodeByName(char *, N_5A4760 *);
    char AddNode(N_5A4760 *);
};
void __fastcall ModelNode_BakeOrientation(N_5A4760 *, Fw_5A3980 *);
void __fastcall ModelTree_BakeOrientations(T_5A4760 *);
extern int g_afc5d4_5A3980;
struct Rec_5A4610 {
    u32 a, b;
    void SoftEdge_Set(int, u32, u32);
};
struct Vtx_5A3980 { char _p[0x18]; float x, y; };
#if U9_VER < 105           // the base class held the queue of overbright polygons before these (OVERBRIGHT_BASE in ver.h; not included: its macros)
struct Big_5A3980 { char _p[0x49cf4 + 0x3bf14]; int m49cf4;
#elif U9_VER < 107
struct Big_5A3980 { char _p[0x49cf4 + 0x3a988]; int m49cf4;
#else
struct Big_5A3980 { char _p[0x49cf4]; int m49cf4;
#endif
    unsigned char b8, b9, ba; unsigned char bb, bc; };
struct Root_5A3980 { int _0; Big_5A3980 *p; };
extern Root_5A3980 *g_131c6bc_5A3980;
extern float g_afc398_5A3980, g_afc39c_5A3980, g_afc3a0_5A3980, g_afc3a4_5A3980, g_131c6b8_5A3980;
extern int g_afc67c_5A3980;
extern double g_12fc690_5A3980;
extern void *g_t1336b5c_5A3980[];
extern void *g_t1336c5c_5A3980[];
struct V6_5A3980 { char _p[8]; float z; float a, b, c; };
struct E_5A3980 {
    E_5A3980 *m0;
    int m4, m8;
    union { u32 mc; struct { unsigned char b0c, b0d, b0e, b0f; }; };
    void (*m10)();
    char _p14[0x24 - 0x14];
    int m24, m28;
    int m2c, m30, m34;
    int m38;
    void StepShade(int);
    int m3c, m40, m44, m48, m4c, m50;
    void SetupTextureLarge(float *, Vtx_5A3980 *, Vtx_5A3980 *, Vtx_5A3980 *);
    void SetupShadePacked(float *, V6_5A3980 *, V6_5A3980 *, V6_5A3980 *);
    void SetupShadeLarge(float *, V6_5A3980 *, V6_5A3980 *, V6_5A3980 *);
};
extern float g_131c6b0_5A3980, g_131c6b4_5A3980;
extern void f452ea0_5A3980();   // 0x452EA0
extern void f46e0d2_5A3980();   // 0x46E0D2
