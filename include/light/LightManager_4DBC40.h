// Region_4DBC40.h: types of 4DBC40 (vertex lighting of a mesh by a list of lights), worker O9e
#pragma once
void *operator new(unsigned);
void operator delete(void *);
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct V3_4DBC40 {
    float x, y, z;
    V3_4DBC40() {}
    V3_4DBC40(const V3_4DBC40 *);                        // 0x5B3560
    V3_4DBC40 &operator=(const V3_4DBC40 &);             // 0x5B37D0
    V3_4DBC40 operator-(const V3_4DBC40 &);              // 0x5B3870
    void nz();                                           // 0x5B3630
    float Dot(const V3_4DBC40 &);                        // 0x5B3B70
    float GetLength();                                         // 0x5B3BA0
};
struct Mat_4DBC40 {
    float f[12];
    Mat_4DBC40();                                        // 0x4E1D50
};
struct Rot_4DBC40 { void TransformPointTo(V3_4DBC40 *, V3_4DBC40 *); };   // 0x4E1F60
struct Light_4DBC40 {
    unsigned m0;
    void getcol(unsigned char *, unsigned char *, unsigned char *);   // 0x4D6020
    V3_4DBC40 GetPosition();                                  // 0x4D6070
    float shine();                                       // 0x4D60F0
    float radius();                                      // 0x4D6110
    int kind();                                          // 0x4D6120
};
struct Node_4DBC40 { char _p[0xc]; Light_4DBC40 *pl; };
struct List_4DBC40 {
    Node_4DBC40 *First();                                // 0x5E4270
    Node_4DBC40 *Next();                                 // 0x5E4290
};
struct MatV_4DBC40 {
    int _0; int ofs; V3_4DBC40 n; int _p[2];
    V3_4DBC40 *pos() { return (V3_4DBC40 *)((char *)this + ofs); }
};       // 0x1c
struct Face_4DBC40 { MatV_4DBC40 v[3]; unsigned flags; };
struct Vtx_4DBC40 { int idx; unsigned char cr, cg, cb, ca; unsigned char sr, sg, sb, sa; float r, g, b, w; };   // 0x1c
struct Tri_4DBC40 { Vtx_4DBC40 v[3]; int _p[2]; Face_4DBC40 *face; };  // 0x60
struct Acc_4DBC40 { float r, g, b, w; };
struct Vert_4DBC40 { float x, y, z, nx, ny, nz; };
struct Rec_4DBC40 { unsigned flags; int _4; float x, y, z, rad; };
struct Res_4DBC40 { volatile int v; int Load(); };                // 0x4E3870
struct Ref_4DBC40 {
    Res_4DBC40 *h;
    char *base;
    int idx() { return h->v == 0 ? h->Load() : h->v; }
    Rec_4DBC40 *operator->() { return (Rec_4DBC40 *)(base + idx()); }
};
struct Mesh_4DBC40 {
    unsigned char m0; char _1[7];
    int ntri;
    char _c[0x24];
    Ref_4DBC40 r;
    Tri_4DBC40 *GetFaces();                                  // 0x576260
    Vert_4DBC40 *GetPoints();                                // 0x576280
};
struct Obj_4DBC40 {
    char _0[0x6c];
    Rot_4DBC40 rot;
    char _70[0xa8 - 0x6d];
    Mesh_4DBC40 *mesh;
    V3_4DBC40 *GetWorldPosition();                                    // 0x5A6240
};
struct Map_4DBC40 {
    char _p[0xe4];
    float fe4, fe8;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
};
struct World_4DBC40 { char _p[0xcc]; Map_4DBC40 *map; };
extern World_4DBC40 *g_850228_4DBC40;
extern float g_91afe0_4DBC40[64][64];
extern float g_78a980_4DBC40, g_78a984_4DBC40;           // 5.5, 50
extern int g_98c7bc_4DBC40;
struct Lm_4DBC40 {
    char _0[0x20];
    int f20, f24, f28;
    char _2c[0x58 - 0x2c];
    int f58, f5c, f60, f64;
    int LightMeshAccurate(Obj_4DBC40 *, List_4DBC40 *);
};
static inline int ftoi_4DBC40(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
static inline float hgt_4DBC40(Map_4DBC40 *m, float x, float y)
{
    int iy = ftoi_4DBC40((ftoi_4DBC40(y) / 128 + m->fe8) * 8.0f);
    int ix = ftoi_4DBC40((ftoi_4DBC40(x) / 128 + m->fe4) * 8.0f);
    float s = m->GetWaveHeight(x, y) * g_91afe0_4DBC40[iy & 63][ix & 63];
    return m->GetWaterHeight(x, y) + s;
}
