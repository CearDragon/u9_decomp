#include "ai/AI_WingedGargoyle_4A3450.h"

// 4A6570 Plane::SetFromNormalAndPoint: Makes the plane from a normal and a point on it (w = -normal * point).
void Hv4_4A6570::SetFromNormalAndPoint(const Hv3_4A3450 *a, const Hv3_4A3450 *b)
{
    x = a->x;
    y = a->y;
    z = a->z;
    w = -((Hv3_4A3450 *)a)->Dot(*b);
}

static void __cdecl tcf0_4a65a0(void) {}
// 4A65A0 Plane::SetFromPoints: Makes the plane through three points (normal by cross product, normalized; coordinates of the first point below 0.01 count as 0).
void Hv4_4A6570::SetFromPoints(const Hp_4A3450 *p1, const Hp_4A3450 *p2, const Hp_4A3450 *p3)
{
    if (!(g_guard_4A65A0 & 1)) { g_guard_4A65A0 |= 1; atexit(tcf0_4a65a0); }
    Hp_4A3450 n, t1, t2;
    Hp_4A3450 *a = ((Hp_4A3450 *)p2)->sub(&t1, p1);
    Hp_4A3450 *b = ((Hp_4A3450 *)p3)->sub(&t2, p1);
    b->cross(&n, a);
    float t = p1->x; if (t < 0.0f) t = -t;
    if (t < 0.01f) g_S_4A65A0.x = 0.0f; else g_S_4A65A0.x = p1->x;
    t = p1->y; if (t < 0.0f) t = -t;
    if (t < 0.01f) g_S_4A65A0.y = 0.0f; else g_S_4A65A0.y = p1->y;
    t = p1->z; if (t < 0.0f) t = -t;
    if (t < 0.01f) g_S_4A65A0.z = 0.0f; else g_S_4A65A0.z = p1->z;
    n.nz();
    x = n.x; y = n.y; z = n.z;
    w = -n.Dot(&g_S_4A65A0);
}

// 4A66E0 Plane::SetFromPlane: Copies all four numbers of another plane.
Hv4_4A6570 *Hv4_4A6570::SetFromPlane(const Hv4_4A6570 *o)
{
    x = o->x; y = o->y; z = o->z; w = o->w;
    return this;
}
