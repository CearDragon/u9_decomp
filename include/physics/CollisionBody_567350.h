#pragma once
// 567350: sweep of a small sphere (a -> b, radius) against one physics body; 1.0 = no hit. Body = Body_O4k (cls/Anon_5650D0.h)
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct V3_567350 {
    float x, y, z;
    V3_567350() {}
    V3_567350(const V3_567350 &);                   // 5b3560
    V3_567350(float, float, float);                 // 5b35b0
    V3_567350 &operator=(const V3_567350 &);        // 5b37d0
    V3_567350 operator+(const V3_567350 &) const;   // 5b3840
    V3_567350 operator-(const V3_567350 &) const;   // 5b3870
    void operator-=(const V3_567350 &);             // 5b38d0
    V3_567350 operator*(float) const;               // 5b3900
    V3_567350 cross(const V3_567350 &) const;       // 5b3b10
    float Dot(const V3_567350 &) const;             // 5b3b70
    float GetLength() const;                              // 5b3ba0
    void nz();                                      // 5b3630
};
inline float proj_567350(const V3_567350 &t, const V3_567350 &e) { return t.Dot(e); }
inline V3_567350 near_567350(const V3_567350 &p, const V3_567350 &lo, const V3_567350 &hi)      // nearest point of the segment lo-hi
{
    V3_567350 e = hi - lo;
    double x = proj_567350(p - lo, e);
    if (x <= 0.0)
        return lo;
    double m = e.Dot(e);
    if (x >= m)
        return hi;
    return lo + e * (float)(x / m);
}
int __fastcall Segment_NearestPoints(const V3_567350 *a, const V3_567350 *b, const V3_567350 &c0, const V3_567350 &d0, V3_567350 *o1, V3_567350 *o2, int clamp);
struct Obj_567350 { char _0[0xa]; unsigned short w; char _c[8]; int f14; int IsSolidItem(); };
extern int g_8515c0_567350;
extern int g_850220_567350;
extern int g_ae9104_567350;
inline int solid_567350(Obj_567350 *o) { return !g_8515c0_567350 ? o->f14 & 2 : o->IsSolidItem(); }
struct Slot_567350 {
    int v;
    void Release(int);                      // 4c3b90
    int acquire(int);                       // 4c3910
    void set(Obj_567350 *o) { int id = o ? o->f14 : 0; Release(v); v = acquire(id); }
};
struct Elem_567350 { int i; int rel; char _8[0x14]; };                          // 0x1c
struct Pl_567350 {                                                              // plane: normal, distance
    V3_567350 n; float w;
    float dist(const V3_567350 *) const;                                           // 4a6820
};
struct Face_567350 {                                                            // 0x7c
    Elem_567350 e[3];
    int f54, f58;
    Pl_567350 pl;
    int f6c, f70;
    char b74, b75, b76, b77;
    int f78;
    V3_567350 *vtx(int i) { Elem_567350 *p = &e[i]; return (V3_567350 *)((char *)p + p->rel); }
};
struct Mesh_567350 {
    int _0[2]; V3_567350 v8; float r14;
    Face_567350 *p50();                     // 577e00
    short *p64(int);                        // 577ea0
};
struct Res_567350 { volatile int p; int Load(); int get() { if (p == 0) return Load(); return p; } };   // 0 = not in memory; its inlined copies in the exe read p twice
struct Ref_567350 { Res_567350 *res; int off; Mesh_567350 *get() { return (Mesh_567350 *)(res->get() + off); } };
struct Fc_567350 { char _0[0x60]; };
struct Fac_567350 { Fc_567350 *GetFaces(); };
struct Xf_567350 { float m[12]; void TransformPointTo(const V3_567350 *, V3_567350 *); };
struct Thing_567350 {
    char _0[0xc]; Xf_567350 xf, inv; char _6c[0xac - 0x6c]; Fac_567350 *mac;
    void TransformPoints();
};
struct Phys_567350 {
    char _0[0x14]; int f14; char _18[0xbc - 0x18]; V3_567350 bc; float c8, cc; char _d0[0xc]; float dc; char _e0[0x170 - 0xe0]; int f170;
    void UpdateRootMatrix();
    void UpdateMatrices();
};
struct Body_567350 {
    char _0[0x4c];
    int m4c;
    Phys_567350 *m50;
    Ref_567350 m54;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _5c[0xc];
#else
    char _5c[8];
#endif
    Thing_567350 *m68;
    Body_567350 *m6c;
    Obj_567350 **m70;
    char _74[0x104 - 0x74];
    float m104, m108;
    int m10c;
    Obj_567350 *m110;
    Thing_567350 *m114;
    Fc_567350 *m118;
    Slot_567350 *m11c;
    V3_567350 center() {
        V3_567350 q(m54.get()->v8);
        V3_567350 u;
        m68->xf.TransformPointTo(&q, &u);
        return u;
    }
    float rad() { if (m50) m104 = m50->cc; return m104; }
    float hgt() { if (m50) m108 = m50->c8 - -5.0f; return m108; }
    void hit(Thing_567350 *t, Fc_567350 *f) { m110 = (Obj_567350 *)m50; m114 = t; m118 = f; if (m11c) m11c->set(m110); }
    void SetPartsLoaded(int);
    float CastSphereAgainstSelf(V3_567350 *out, const V3_567350 *a, const V3_567350 *b, float rad, int flags);
};
