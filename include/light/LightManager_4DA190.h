/* 4DA190: types for this one function (run O11h) */
#pragma once

struct Mesh_4DA190 { int pad0, pad4; int ntri; };
struct Vec4_4DA190 { int a, b, c, d;  void set(int x, int y, int z, int w) { a = x; b = y; c = z; d = w; } void zero() { a = 0; b = 0; c = 0; d = 0; } void from(const Vec4_4DA190 &o) { a = o.a; b = o.b; c = o.c; d = o.d; } };
struct Ent1_4DA190 { Vec4_4DA190 q, r1, r2, r3; int pad40; int v; int flag; };   // 0x4c
struct Ent2_4DA190 { Vec4_4DA190 q, r1, r2, r3; char pad40[0x18]; };            // 0x58
class Cls_4DA190 {
public:
    char pad0[0xa4];
    Ent1_4DA190 e1[5000];    // 0xa4
    Ent2_4DA190 e2[5000];    // 0x5cd04
    void ClearAccumulators(Mesh_4DA190 *m);
};
