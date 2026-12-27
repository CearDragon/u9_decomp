/* D3b: unused contact constructor and face/box test (56B380 56B430) */
#pragma once
#include "physics/Triangle_56ABA0.h"
struct Ct_56B380_D3b {
    Bd_56B3A0 *a, *b;
    void Init_56B3A0();
    Ct_56B380_D3b(Bd_56B3A0 *, Bd_56B3A0 *);
};
struct Idx_56B430_D3b { int i; int rel; char _p[0x14]; V3_56ABA0 *v() { return (V3_56ABA0 *)((char *)this + rel); } };
struct Face_56B430_D3b {
    Idx_56B430_D3b e[3];
    char _p[0x20];
    signed char hx, hy, lx, ly;       /* 0x74: corner with the smallest x, y, largest x, y */
};
struct Ct_56B430_D3b {
    int a, b;
    float x0, y0, x1, y1;             /* 0x08 */
    int IsFaceNear(Face_56B430_D3b *);
};
