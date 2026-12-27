#pragma once
#include "physics/Triangle_563CD0_3.h"
inline float proj_563CD0(const V3_O2d &t, const V3_O2d &e) { return t.Dot(e); }
inline V3_O2d near_563CD0(const V3_O2d &p, const V3_O2d &lo, const V3_O2d &hi)      // nearest point of the segment lo-hi
{
    V3_O2d e = hi - lo;
    double x = proj_563CD0(p - lo, e);
    if (x <= 0.0)
        return lo;
    double m = e.Dot(e);
    if (x >= m)
        return hi;
    return lo + e * (float)(x / m);
}
int __fastcall Segment_NearestPoints(const V3_O2d *a, const V3_O2d *b, const V3_O2d &c0, const V3_O2d &d0, V3_O2d *o1, V3_O2d *o2, int clamp);
