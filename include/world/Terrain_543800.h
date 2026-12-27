#pragma once
// terrain mesh: index lists and corner order of the triangles of one cell (0x543800)
struct Vr_543800 {                                            // self-relative vertex reference, 0x1c B
    int off;
    char _04[0x18];
    float &x() { return *(float *)((char *)this + 4 + off); }
};
struct Tri_543800 {                                           // 0x7c B
    int m00;
    Vr_543800 v[3];                                           // +4 +0x20 +0x3c
    char _58[0x74 - 0x58];
    unsigned char c[3], b77;                                  // corner order
    unsigned char lo, hi;                                     // corners with the lowest / highest x
    char _7a[2];
    float &x0() { return *(float *)((char *)this + v[0].off + 8); }
    float &x1() { return *(float *)((char *)this + v[1].off + 0x24); }
    float &x2() { return *(float *)((char *)this + v[2].off + 0x40); }
    void set(unsigned char a, unsigned char b, unsigned char d) {
        
        c[0] = a; c[1] = b; c[2] = d; b77 = 0; lo = 0; hi = 0;
        float f = x0();
        { int *po = &v[1].off; float &r = *(float *)((char *)this + *po + 0x24); if (f > r) { f = r; { unsigned char *z = &lo; *z = 1; } } }
        if (f > x2()) { unsigned char *z = &lo; *z = 2; }
        f = x0();
        { float &r = x1(); if (f < r) { f = r; { unsigned char *z = &hi; *z = 1; } } }
        if (f < x2()) { unsigned char *z = &hi; *z = 2; }
    }
    // the same with the bytes written through a pointer (second triangle)
    void set2(unsigned char a, unsigned char b, unsigned char d) {
        float &r0 = x0();
        unsigned char *q = c; q[0] = a; q[1] = b; q[2] = d; q[3] = 0; q[4] = 0; q[5] = 0;
        float f = r0;
        { float &r = x1(); if (f > r) { f = r; { unsigned char *z = &lo; *z = 1; } } }
        if (f > x2()) { unsigned char *z = &lo; *z = 2; }
        f = r0;
        { float &r = x1(); if (f < r) { f = r; { unsigned char *z = &hi; *z = 1; } } }
        if (f < x2()) { unsigned char *z = &hi; *z = 2; }
    }
};
class Mesh_543800x {
public:
    char _00[0x38];
    int n;                                                    // +0x38
    unsigned short *GetSortedFaces(int);
    Tri_543800 *GetFaces();
};
