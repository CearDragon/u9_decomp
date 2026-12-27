#include "world/MarkerPolygon_4AE3B0.h"
#include "world/MarkerPolygon_4AEA60.h"

inline float abs_4AE7C0(float x) { return x < 0.0f ? -x : x; }
inline float dot_4AE7C0(const V3_4AE7C0 &a, const V3_4AE7C0 &b) { return a.Dot(b); }
// 4AE7C0 MarkerPolygon::GetCornerPosition: Returns the world position of the right-angled corner of the marker triangle, or 0 0 0.
V3_4AE7C0 C_4AE7C0::GetCornerPosition() {
    if (i0 < 0 || !obj) return V3_4AE7C0(0, 0, 0);
    if (obj->flags & 1) obj->TransformPoints();
    Mesh_4AE7C0 *m = obj->mesh;
    if (!m) return V3_4AE7C0(0.0f, 0.0f, 0.0f);
    Vtx_4AE7C0 *vb = m->get28();
    V3_4AE7C0 *p0 = &vb[ref[0].idx].pos;
    V3_4AE7C0 *p1 = &vb[ref[1].idx].pos;
    V3_4AE7C0 *p2 = &vb[ref[2].idx].pos;
    float d0 = abs_4AE7C0(dot_4AE7C0(*p1 - *p0, *p2 - *p0));
    float d1 = abs_4AE7C0(dot_4AE7C0(*p0 - *p1, *p2 - *p1));
    float d2 = abs_4AE7C0(dot_4AE7C0(*p0 - *p2, *p1 - *p2));
    if (d0 < d1) {
        if (!(d0 < d2)) p0 = p2;
        return *p0;
    }
    if (d1 < d2) p2 = p1;
    return *p2;
}
// 4AE960 MarkerPolygon::GetRotation: Returns the rotation of the part that holds the marker polygon, or the default rotation.
S_4AE960 C_4AE960::GetRotation() {
    if (i0 < 0 || !obj) return S_4AE960();
    return *obj->get_ptr();
}

// 4AEA60 MarkerPolygon::GetLocalCornerPosition: Returns the right-angled corner in the coordinates of the part.
V3_4AEA60 Shape_4AEA60::GetLocalCornerPosition() {
    if (id >= 0) {
        Geo_4AEA60 *g = h->geo;
        V3_4AEA60 *a = g->e[0].at(); V3_4AEA60 *b = g->e[1].at(); V3_4AEA60 *c = g->e[2].at();
        if (dot2(*b - *a, *c - *a) < 0.001f) return *a;
        if (dot2(*a - *b, *c - *b) < 0.001f) return *b;
        return *c;
    }
 return V3_4AEA60(0.0f, 0.0f, 0.0f);
}
