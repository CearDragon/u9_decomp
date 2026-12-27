#pragma once
struct V3_O2c {
    float x, y, z;
    V3_O2c() {}
    V3_O2c(const V3_O2c &);                      // 5b3560
    V3_O2c &operator=(const V3_O2c &);           // 5b37d0
    V3_O2c(float, float, float);                 // 5b35b0
    void set3(float a, float b, float c);        // 5b35b0
    V3_O2c operator+(const V3_O2c &) const;      // 5b3840
    V3_O2c operator-(const V3_O2c &) const;      // 5b3870
    V3_O2c operator*(float) const;               // 5b3900
    V3_O2c cross(const V3_O2c &) const;          // 5b3b10
    float Dot(const V3_O2c &) const;             // 5b3b70
};
struct Pl_O2c : V3_O2c {
    float w;
    Pl_O2c() {}
    void SetFromPoints(const V3_O2c *, const V3_O2c *, const V3_O2c *);   // 4a65a0
    float dist(const V3_O2c *) const;                            // 4a6820
};
struct Idx_O2c { int i; int pad[6]; };
struct Ent_O2c { V3_O2c p, n; };                 // vertex: position, normal (0x18 B)
int __fastcall Triangle_TouchesSphere(const V3_O2c *p, const Idx_O2c *idx, float r, const Ent_O2c *vt);
