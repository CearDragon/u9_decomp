#pragma once
struct V3_O2d {
    float x, y, z;
    V3_O2d() {}
    V3_O2d(const V3_O2d &);                      // 5b3560
    V3_O2d &operator=(const V3_O2d &);           // 5b37d0
    V3_O2d(float, float, float);                 // 5b35b0
    void set3(float a, float b, float c);        // 5b35b0
    V3_O2d operator+(const V3_O2d &) const;      // 5b3840
    V3_O2d operator-(const V3_O2d &) const;      // 5b3870
    V3_O2d operator*(float) const;               // 5b3900
    V3_O2d cross(const V3_O2d &) const;          // 5b3b10
    float Dot(const V3_O2d &) const;             // 5b3b70
    void nz();                                   // 5b3630
    void operator+=(const V3_O2d &);             // 5b38a0
};
struct Pl_O2d : V3_O2d {
    float w;
    Pl_O2d() {}
    void make(const V3_O2d *, const V3_O2d *, const V3_O2d *);   // 4a65a0
    float dist(const V3_O2d *) const;                            // 4a6820
};
struct Idx_O2d { int i; int pad[6]; };
struct Ent_O2d { V3_O2d p, n; };                 // vertex: position, normal (0x18 B)
int __fastcall f569b70_O2d(const V3_O2d *p, const Idx_O2d *idx, float r, const Ent_O2d *vt);
