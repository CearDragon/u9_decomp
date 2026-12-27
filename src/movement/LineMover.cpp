#include "movement/LineMover.h"
// 4AE9A0 MarkerPolygon::GetNormalInPart: Returns the polygon's stored vector turned by the inverse of the part's matrix. Unused.
V3_4AE9A0_D1g Shape_4AE9A0_D1g::GetNormalInPart()
{
    Hm_4AE9A0_D1g m;
    Hm_4AE9A0_D1g inv;
    if (id >= 0 && obj) {
        m = obj->m6c;
        m.GetTransposed();
        Vf_4AE9A0_D1g v(&h->geo->c);
        Vf_4AE9A0_D1g r;
        m.TransformPointTo(&v, &r);
        return *(V3_4AE9A0_D1g *)&r;
    }
    return V3_4AE9A0_D1g(0.0f, 0.0f, 0.0f);
}
// 4AEB60 not named: Returns the default vector (0 0 0) without looking at the polygon; no callers.
V3_4AE9A0_D1g Shape_4AE9A0_D1g::f4aeb60_D1g() { return V3_4AE9A0_D1g(); }
// 4AEB80 MarkerPolygon::GetLocalNormal: Returns the polygon's stored vector. Unused.
V3_4AE9A0_D1g Shape_4AE9A0_D1g::GetLocalNormal()
{
    if (id >= 0) {
        Vf_4AE9A0_D1g v(&h->geo->c);
        return *(V3_4AE9A0_D1g *)&v;
    }
    return V3_4AE9A0_D1g(0.0f, 0.0f, 0.0f);
}
// CRC-32 of a buffer with the table of 4AEF90
// 4AEFD0 Crc32_Compute: Returns the CRC of a buffer. Unused, the lookup has it inline.
unsigned __fastcall Crc32_Compute(const unsigned char *p, int n, const unsigned *tab)
{
    unsigned c = 0xffffffff;
    for (int i = 0; i < n; i++) c = (c << 8) ^ tab[(c >> 24) ^ *p++];
    return ~c;
}
// string hash
// 4AF000 HashTable_HashString: Returns the hash of a string (h*64 + char) modulo the table size. Unused, the lookup has it inline.
int __fastcall HashTable_HashString(const unsigned char *s, int mod)
{
    int h = 0;
    for (; *s; s++) h = ((h << 6) + *s) % mod;
    return h;
}
// 4B1CD0 not named: Stores a number in the first field of the global world object. Unused.
void __stdcall f4b1cd0_D1g(float f) { g_850228_D1g->f0 = f; }
// 4B1CF0 not named: Returns the number in the first field of the global world object. Unused.
float f4b1cf0_D1g() { return g_850228_D1g->f0; }
// 4B1DA0 not named: Looks for an object of a type inside up to three NPCs of the NPC manager's list, probably the party; returns the first one. Unused.
int __fastcall f4b1da0_D1g(unsigned short id)
{
    for (int i = 0; i < 3; i++) {
        int k = g_98f320_D1g->t[i];
        if (k >= 0) {
            int r = Npc_GetObject(k)->child(id);
            if (r) return r;
        }
    }
    return 0;
}
// 4B1DF0 LineMover::LineMover: Constructor, clears the time that is used up. Unused copy, inline in NewItemMover.
Line_4B1DF0_D1g::Line_4B1DF0_D1g() { done = 0.0f; }
// 4B1E00 LineMover::SetEndPoints: Stores the start and the end point. Unused copy.
void Line_4B1DF0_D1g::SetEndPoints(const P3_4AE9A0_D1g &a, const P3_4AE9A0_D1g &b)
{
    pos = a;
    start = b;
}
// 4B1E30 LineMover::SetStartAndOffset: Stores the start point and the way to go from there. Unused copy.
void Line_4B1DF0_D1g::SetStartAndOffset(const P3_4AE9A0_D1g &a, const Vm_4B1E00_D1g &d)
{
    pos = a;
    start.SetFromFloats(pos.Plus(d));
}
// 4B1E70 LineMover::SetSpeed: Computes the direction and the time left for a speed. Unused copy.
void Line_4B1DF0_D1g::SetSpeed(float s)
{
    speed = s;
    P3_4AE9A0_D1g p(pos);
    P3_4AE9A0_D1g d;
    d.x = start.x - p.x; d.y = start.y - p.y; d.z = start.z - p.z;
    dir = d;
    left = dir.GetLength();
    if (speed == 0.0f) dir.Set(0.0f, 0.0f, 0.0f);
    else dir *= speed / left;
}
// 4B1F10 LineMover::SetDuration: Computes the direction and speed for a given time. Unused copy.
void Line_4B1DF0_D1g::SetDuration(float t)
{
    speed = left / t;
    P3_4AE9A0_D1g p(pos);
    P3_4AE9A0_D1g d;
    d.x = start.x - p.x; d.y = start.y - p.y; d.z = start.z - p.z;
    dir = d;
    left = dir.GetLength();
    if (speed == 0.0f) dir.Set(0.0f, 0.0f, 0.0f);
    else dir *= speed / left;
}
// 4B1FB0 LineMover::Advance: Returns the point after a time step without a stop at the end. Unused copy.
P3_4AE9A0_D1g Line_4B1DF0_D1g::Advance(unsigned dt)
{
    float t = (float)dt;
    float s = speed * t;
    left -= s;
    done += s;
    return P3_4AE9A0_D1g(pos += dir.Times(t));
}
// 4B2020 LineMover::AdvanceToEnd: Returns the point after a time step and stops at the end point. Unused copy.
P3_4AE9A0_D1g Line_4B1DF0_D1g::AdvanceToEnd(unsigned dt)
{
    float t = (float)dt;
    float s = speed * t;
    left -= s;
    done += s;
    if (left <= 0.0f) return start;
    return P3_4AE9A0_D1g(pos += dir.Times(t));
}
// 4B20C0 Item_IsPlacementBlocked: Returns true if an object type does not fit at a point with a rotation. Unused.
int __fastcall Item_IsPlacementBlocked(int a, const P3_4AE9A0_D1g &p, Qt_4B20C0_D1g q)
{
    V3_4AE9A0_D1g v(p);
    return !g_851334_D1g->TestPlacement(a, &v, q, 1, 0);
}
