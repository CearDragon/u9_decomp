#ifndef ANON_4D8190_H
#define ANON_4D8190_H
// working name: light manager (same object as Cls_4D8D10 / Snd_4D6A00: two lists of lights)
struct V3_4D8190 {
    float x, y, z;
    V3_4D8190() {}
    V3_4D8190(const V3_4D8190 &);                 // 0x5B3560
    V3_4D8190 operator-(const V3_4D8190 &);       // 0x5B3870
    float GetLength();                                  // 0x5B3BA0
};
struct Light_4D8190 {
    unsigned m0;                                  // bit1 negative, bit2 second set, bit4 scaled
    void getcol(unsigned char *, unsigned char *, unsigned char *);   // 0x4D6020
    V3_4D8190 GetPosition();                           // 0x4D6070
    float radius();                               // 0x4D6110
    int kind();                                   // 0x4D6120
};
struct Node_4D8190 { char _p[0xc]; Light_4D8190 *pl; };
struct List_4D8190 {
    int _d[4];
    Node_4D8190 *First();                         // 0x5E4270
    Node_4D8190 *Next();                          // 0x5E4290
};
struct Res_4D8190 {
    volatile int base;
    int Load();                                   // 0x4E3870
    int get() { if (base == 0) return Load(); return base; }
};
struct Blk_4D8190 { char _p[0x14]; float rad; };
struct Mat_4D8190 { char _p[0x54]; union { unsigned flags; unsigned char flag8; }; char _p58[0x18]; unsigned char cr, cg, cb; };
struct Vtx_4D8190 { int v0; unsigned char r, g, b, _p7, r2, g2, b2; char _pb[0x11]; };   // 0x1c
struct Tri_4D8190 { Vtx_4D8190 vt[3]; int _p54, _p58; Mat_4D8190 *mat; };                // 0x60
struct Mesh_4D8190 {
    unsigned char flags; char _p1[7];
    int ntri;                                     // 0x08
    char _pc[0x24];
    Res_4D8190 *res;                              // 0x30
    int off;                                      // 0x34
    int get_field1c();                            // 0x576260
    Blk_4D8190 *blk() { return (Blk_4D8190 *)(res->get() + off); }
};
struct Obj_4D8190 {
    char _p[0xa8];
    Mesh_4D8190 *node;                            // 0xa8
    V3_4D8190 *GetWorldPosition();                             // 0x5A6240
};
struct Lm_4D8190 : List_4D8190 {
    List_4D8190 b;                                // 0x10
    int f20, f24, f28;                            // base colour
    int mode;                                     // 0x2c
    int _p30[9];
    int f54, f58, _p5c, _p60, f64;                // 0x54..0x64
    int _p68[10];
    float f90, f94;                               // radius scales
    int day() { return mode == 1 || mode == 0; }
    int night() { return mode != 1 && mode != 0; }
    static int day2(int *p) { return *p != 1 && *p != 0; }
    float scaled(Light_4D8190 *c, float r)
    {
        if (!c->kind() && (c->m0 & 0x10)) {
            if ((char)(c->m0 >> 1) & 1)
                return f94 * r;
            return f90 * r;
        }
        return r;
    }
    void ComputeLightAt(V3_4D8190 pos, float rad, float *r1, float *g1, float *b1,
                 float *r2, float *g2, float *b2, List_4D8190 *l);
    int LightMeshUniform(Obj_4D8190 *o, List_4D8190 *l, float fr, float fg, float fb);
};
extern float g_78a984_4D8190;
#endif
