#ifndef ANON_4D8E70_H
#define ANON_4D8E70_H
// light manager, per-vertex lighting of one mesh (same object as Cls_4D8D10 / Snd_4D6A00 / Lm_4D8190)
struct V3_4D8E70 {
    float x, y, z;
    V3_4D8E70() {}
    V3_4D8E70(const V3_4D8E70 &);                 // 0x5B3560
    V3_4D8E70 &operator=(const V3_4D8E70 &);      // 0x5B37D0
    V3_4D8E70 operator-(const V3_4D8E70 &);       // 0x5B3870
    float GetLength();                                  // 0x5B3BA0
};
struct Light_4D8E70 {
    union { unsigned m0; unsigned char flag8; };  // bit0, bit1 negative, bit2 second set, bit3, bit4 scaled
    void getcol(unsigned char *, unsigned char *, unsigned char *);   // 0x4D6020
    V3_4D8E70 GetPosition();                           // 0x4D6070
    float amb();                                  // 0x4D60F0
    float radius();                               // 0x4D6110
    int kind();                                   // 0x4D6120
};
struct Node_4D8E70 { char _p[0xc]; Light_4D8E70 *pl; };
struct List_4D8E70 {
    int _d[4];
    Node_4D8E70 *First();                         // 0x5E4270
    Node_4D8E70 *Next();                          // 0x5E4290
};
struct Res_4D8E70 {
    volatile int base;
    int Load();                                   // 0x4E3870
    int get() { if (base == 0) return Load(); return base; }
};
struct C4_4D8E70 { float x, y, z, w; };
struct Mat_4D8E70 { char _p[0x54]; union { unsigned flags; unsigned char flag8; }; char _p58[0x18]; unsigned char cr, cg, cb; };
struct Vtx_4D8E70 { int v0; unsigned char r, g, b, _p7, r2, g2, b2, lit; C4_4D8E70 q; };   // 0x1c
struct Tri_4D8E70 { Vtx_4D8E70 vt[3]; int _p54, _p58; Mat_4D8E70 *mat; };                  // 0x60
struct Pnt_4D8E70 { float x, y, z; char _pc[0xc]; };                                       // 0x18
struct Blk_4D8E70 { char _p0[8]; V3_4D8E70 mid; float rad; V3_4D8E70 lo, hi; };
struct Ref_4D8E70 { Res_4D8E70 *res; int off; Blk_4D8E70 *blk() { return (Blk_4D8E70 *)(res->get() + off); } };
struct Mesh_4D8E70 {
    unsigned flags;
    int _p4;
    int ntri;                                     // 0x08
    int _pc;
    int nv;                                       // 0x10
    char _p14[0x1c];
    Ref_4D8E70 ref;                               // 0x30
    Tri_4D8E70 *GetFaces();                           // 0x576260
    Pnt_4D8E70 *pnts();                           // 0x576280
};
struct Mtx_4D8E70 { float m[3][3]; float t[6]; void TransformPointTo(V3_4D8E70 *, V3_4D8E70 *); };           // 0x4E1F60; 0x3c bytes at most
struct Obj_4D8E70 {
    char _p0[0xc];
    Mtx_4D8E70 mc;                                // 0x0c
    char _p48[0x24];
    Mtx_4D8E70 m6c;                               // 0x6c
    Mesh_4D8E70 *node;                            // 0xa8
    V3_4D8E70 *GetWorldPosition();                             // 0x5A6240
};
struct Ent1_4D8E70 { C4_4D8E70 q, r1, r2, r3; float dot; int v; int flag; };                          // 0x4c
struct Bits_4D8E70 { int b0 : 1, b1 : 1, b2 : 1, b3 : 1; };
struct Ent2_4D8E70 { C4_4D8E70 q, r1, r2, r3; V3_4D8E70 dir; float len, dot; union { unsigned flags; Bits_4D8E70 b; }; };    // 0x58
struct Lm_4D8E70 : List_4D8E70 {
    List_4D8E70 b;                                // 0x10
    int f20, f24, f28;                            // base colour
    int mode;                                     // 0x2c
    int f30;                                      // most lights of the second list
    int _p34[8];
    int f54, f58, _p5c, _p60, f64;                // 0x54..0x64
    int _p68[10];
    float f90, f94;                               // 0x90 radius scales
    int _p98[3];
    Ent1_4D8E70 e1[5000];                         // 0xa4
    Ent2_4D8E70 e2[5000];                         // 0x5cd04 (assumed length)
    void clear(int n) { for (int i = 0; i < n; i++) e2[i].flags &= 0xfffffff0; }
    void LightManager_SetUnlitColors(Mesh_4D8E70 *m, float fr, float fg, float fb);
    void ClearAccumulators(Mesh_4D8E70 *m);
    void InitFaceCorners(Mesh_4D8E70 *m);
    void ComputePointLightAngles(Ref_4D8E70 *r, Light_4D8E70 *l, V3_4D8E70 *p);
    void ComputeDirectionalLightAngles(Ref_4D8E70 *r, Light_4D8E70 *l, V3_4D8E70 *p);
    void StoreVertexColors(Mesh_4D8E70 *m, float fr, float fg, float fb, int md, float f6, float f7);
    int LightMeshPerVertex(Obj_4D8E70 *o, List_4D8E70 *l, float fr, float fg, float fb, int md, float f6, float f7);
};
extern float g_78a97c_4D8E70, g_78a980_4D8E70, g_78a984_4D8E70;                                   // 3.0, 5.5, 50.0
extern int g_98c7bc_4D8E70, g_98c7c0_4D8E70, g_98c7c4_4D8E70, g_98c7c8_4D8E70, g_98c7cc_4D8E70;   // statistics
#endif
