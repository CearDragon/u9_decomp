#include "physics/GroundQuery_56C4F0.h"

#define CUT_56DE60(t) (v[i].Plus((v[i + 1] - v[i]).Times((t - d[i]) / (d[i + 1] - d[i]))))
// clip the polygon to the slab lo..hi of the plane's distance; true if anything is left
// 56DE60 ConvexPolygon::ClipToSlab: Cuts the polygon to the part between two distances from a plane; returns 0 if nothing is left.
int Poly_56DE60::ClipToSlab(Plane_56E1E0 *pl, float lo, float hi)
{
    float d[11];
    Vec3_56C4F0 out[11];
    int m = 0;
    int i;
    for (i = 0; i < n; i++)
        d[i] = pl->dist(&v[i]);
    v[i] = v[0];
    d[i] = d[0];
    for (i = 0; i < n; i++) {
        if (d[i] >= hi) {
            if (d[i + 1] < hi)
                { Vec3_56C4F0 p = CUT_56DE60(hi); out[m++] = p; }
            if (d[i + 1] < lo)
                { Vec3_56C4F0 p = CUT_56DE60(lo); out[m++] = p; }
        } else if (d[i] <= lo) {
            if (d[i + 1] > lo)
                { Vec3_56C4F0 p = CUT_56DE60(lo); out[m++] = p; }
            if (d[i + 1] > hi)
                { Vec3_56C4F0 p = CUT_56DE60(hi); out[m++] = p; }
        } else {
            out[m++] = v[i];
            if (d[i + 1] >= hi)
                { Vec3_56C4F0 p = CUT_56DE60(hi); out[m++] = p; }
            else if (d[i + 1] <= lo)
                { Vec3_56C4F0 p = CUT_56DE60(lo); out[m++] = p; }
        }
    }
    for (i = 0; i < m; i++)
        v[i] = out[i];
    v[i] = v[0];
    n = m;
    return m > 0;
}

// 0x56E1E0 (matched sibling) stays in front: 0x56E6A0 must not be the first function of its .cpp (shared epilogue)
// 56E1E0 ConvexPolygon::ClipToPolygon: Cuts this polygon at all edges of another polygon in the same plane.
void Poly_56DE60::ClipToPolygon(Poly_56DE60 *o)
{
    Plane_56E1E0 pl, pl2;
    Vec3_56C4F0 t;
    int i;
    v[n] = v[0];
    o->v[o->n] = o->v[0];
    pl.SetFromPoints(&o->v[0], &o->v[1], &o->v[2]);
    for (i = 0; i < o->n; i++) {
        Vec3_56C4F0 *q = o->v[i].Plus(&t, Vec3_56C4F0(pl.n));
        pl2.SetFromPoints(&o->v[i], q, &o->v[i + 1]);
        if (!ClipToSlab(&pl2, 0.0f, 1e38f)) return;
    }
}
inline bool it_56E6A0(DL_56E6A0 *l, DN_56E6A0 *&n) { if (!n) n = l->head; else n = n->nx; return n != 0; }
// 56E6A0 GroundQuery::AddSurface: Adds the height range of one surface; decides whether it is the ground below, or raises the ground step by step when the ranges leave no head room.
void DL_56E6A0::AddSurface(float lo, float hi, float z, Vec3_56C4F0 *pp, int ii)
{
    if (lo <= f18 && lo > f0c) {
        id = ii;
        if (lo > f0c - (-2.0f) || f1c > z) { f1c = z; pos = *pp; }
        f0c = lo;
    } else if (lo > f10 && hi < f14 + f10) {
        id = ii;
        if (f10 - (-2.0f) < lo || f1c > z) { f1c = z; pos = *pp; }
        DN_56E6A0 *q = head;
        f10 = lo;
        f0c = lo;
        while (q) {
            if (f14 + f10 <= q->b) break;
            id = q->id;
            if (f10 - (-2.0f) < q->a || f1c > q->c) { f1c = q->c; pos = q->p; }
            f0c = f10 = q->a;
            Del(q);
            q = head;
        }
    } else if (lo == f0c && f1c > z) {
        id = ii; f1c = z; pos = *pp;
    } else if (hi >= f14 + f10) {
        DN_56E6A0 *n = 0;
        while (it_56E6A0(this, n)) {
            if (n->b <= lo && n->a >= hi) {
                if (n->a - (-2.0f) < lo || n->c > z) { n->c = z; n->p = *pp; }
                if (lo > n->a) { n->a = lo; n->id = ii; }
                if (hi < n->b) n->b = hi;
                DN_56E6A0 *q = n->nx;
                while (q && n->a >= q->b) {
                    if (n->a - (-2.0f) < q->a || n->c > q->c) { n->c = q->c; n->p = q->p; }
                    if (q->a > n->a) { n->a = q->a; n->id = q->id; }
                    Del(q);
                    q = n->nx;
                }
                break;
            }
            if (n->b > lo) {
                Insert(n, new DN_56E6A0(lo, hi, z, *pp, ii));
                break;
            }
        }
        if (n == 0) {
            Append(new DN_56E6A0(lo, hi, z, *pp, ii));
        }
    }
}
