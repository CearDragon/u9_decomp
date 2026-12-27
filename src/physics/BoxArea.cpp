#include "physics/BoxArea_412CD0.h"
#include "physics/BoxArea_741B50.h"

/* D1a: fun_00412cd0, fun_00412dc0, fun_00412de0 */
// 412CD0 BoxArea::BoxArea: Constructor of an area with one box from its six corner values.
RegX_412CD0::RegX_412CD0(int id, int a4, int x0, int y0, int z0, int x1, int y1, int z1, Obj_412CD0 *o)
    : BaseX_412CD0(id, a4, o), count(0) {
    Seg6_412CD0 s;
    s.w[0] = x0; s.w[1] = y0; s.w[2] = z0; s.w[3] = x1; s.w[4] = y1; s.w[5] = z1;
    add(&s);
}
// 412DC0 not named: Constructor of a point with two 16-bit coordinates.
Sh_412DC0::Sh_412DC0(short x, short y) { a = x; b = y; }
// 412DE0 BoxArea::BoxArea: Copy constructor; copies all boxes.
Reg_412CD0::Reg_412CD0(const Reg_412CD0 &o) : Base_412CD0(o), count(o.count) {
    for (int i = 0; i < o.count; i++) seg[i] = o.seg[i];
}

// 413010 BoxArea::IsValid: Returns 1 when number and map are valid and there are 1 to 8 boxes.
int BoxArea::IsValid()
{
    if (f4 < 0x1000 && f4 > 0 && f5c >= 0 && count > 0 && count <= 8) return 1;
    return 0;
}

// 413040 BoxArea::ContainsPoint: Returns 1 when one of the boxes contains the point.
int BoxArea::ContainsPoint(int *p)
{
    for (int i = 0; i < count; i++)
        if (seg[i].fn1(p)) return 1;
    return 0;
}

// 413090 BoxArea::DistanceTo: Returns the distance to the nearest box, negative when the point is inside.
double BoxArea::DistanceTo(int *p)
{
    double best = 100000000.0;
    int flag = 0;
    for (int i = 0; i < count; i++) {
        double d = seg[i].fn2(p);
        if (d < best) best = d;
        flag |= seg[i].fn1(p);
    }
    if (flag) best = -best;
    return best;
}
