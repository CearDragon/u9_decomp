#include "math/Quaternion_5012B0.h"

extern "C" double sqrt(double);
extern "C" int abs(int);
#pragma intrinsic(sqrt, abs)
inline int ftoi(float f)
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
// 503F70 PathGrid::PathGrid: Constructor: lays a grid of cells along the line from start to goal, at least 10 long and at most 15 wide.
Grid_503F70 *Grid_503F70::PathGrid(V3_5012B0 a, V3_5012B0 b, Ent_503F70 *o, float f, Ent2_503F70 *o2) {
    p0 = a;
    pc = b;
    obj = o;
    if (f == 0.0f) f64 = o->p->f;
    else f64 = f;
    f78 = (float)sqrt(2.0) * f64;
    if (f78 > 64.0f) f78 = 64.0f;
    f40 = o2->v46() * o2->f1f8;
    f44 = o2->g200();
    f48 = o2->v46() * o2->f1f8;
    f4c = 0.0872664675f;
    float len = pc.sub(p0).GetLength2D();
    d18 = pc.sub(p0).Times(f78 / len);
    d24 = d18.cross(V3a_5012B0(0, 0, 1));
    f74 = 0;
    cur = 0;
    int t1 = ftoi(((1.0f - ((len / f78) * -0.25f))));
    n50 = t1;
    int t2 = ftoi(len / f78 - -0.5f);
    n58 = t2 + n50;
    w = n58 + n50;
    if (w < 10) {
        n50 = n50 + (10 - w) / 2;
        n58 = n58 + (10 - w) / 2;
        w = 10;
    }
    h = w;
    if (h > 15) h = 15;
    n54 = n5c = h >> 1;
    d30 = p0.Plus(d18.Times((float)-n50)).Plus(d24.Times((float)-n54));
    cells = new Cell_503F70[h * w];
    start = 0;
    f88 = 0;
    f7c = 0;
    if (n50 != n58 || n54 != n5c) {
        start = InitCell(n50, n54, 0xc1);
        start->pos.z = p0.z;
        Cell_503F70 *c = InitCell(n58, n5c, 0x20);
        c->pos.z = pc.z;
        c->pos.sub(start->pos);
        start->f14 = abs(n5c - n54) + abs(n58 - n50);
    }
    return this;
}

// 5042D0 PathGrid::InitCell: Sets place, cost and flags of one cell.
Cell_503F70 *Grid_503F70::InitCell(unsigned x, unsigned y, int f) {
    if (x < w && y < h) {
        Cell_503F70 *c = &cells[y * w + x];
        c->x = x; c->y = y; c->flags = f;
        if (f & 1) c->cost = 0; else c->cost = 0x7fffffff;
        c->pos = d30.Plus(d18.Times((float)(int)x)).Plus(d24.Times((float)(int)y));
        c->f24 = 0;
        return c;
    }
    return 0;
}
