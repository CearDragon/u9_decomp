// ---- 563CD0
#include "physics/Triangle_563CD0.h"
// 563CD0 Segment_NearestPoints: Finds the nearest points of two segments; returns 1 if both are inside.
int __fastcall Segment_NearestPoints(const V3_O2d *a, const V3_O2d *b, const V3_O2d &c0, const V3_O2d &d0, V3_O2d *o1, V3_O2d *o2, int clamp)
{
    int r = 1;
    V3_O2d c(c0);
    V3_O2d d(d0);
    V3_O2d u = *a - *b;
    V3_O2d v = c - d;
    float uu = u.Dot(u);
    float uv = u.Dot(v);
    float vv = v.Dot(v);
    float det = uv * uv - vv * uu;
    if (det != 0.0f) {
        float inv = 1.0f / det;
        V3_O2d w = *a - c;
        float wu = w.Dot(u);
        float wv = w.Dot(v);
        float s = (wv * uv - wu * vv) * inv;
        float t = (wv * uu - wu * uv) * inv;
        if (clamp) {
            if (s < 0.0f)
                s = 0.0f;
            if (s > 1.0f)
                s = 1.0f;
            if (t < 0.0f)
                t = 0.0f;
            if (t > 1.0f)
                t = 1.0f;
        }
        if (s > 0.0f && s < 1.0f && t > 0.0f && t < 1.0f)
            r = 1;
        else
            r = 0;
        *o1 = *a - u * s;
        *o2 = c - v * t;
        if (!r) {
            *o1 = near_563CD0(*o2, *b, *a);
            *o2 = near_563CD0(*o1, d, c);
        }
    } else {
        double x1, x0;
        x0 = (x1 = proj_563CD0(c - *b, u));
        x1 = proj_563CD0(d - *b, u);
        if (x0 < x1) {
            double x = x0;
            x0 = x1;
            x1 = x;
            V3_O2d q(c);
            c = d;
            d = q;
        }
        if (x0 < 0.0) {
            *o1 = *b;
            *o2 = c;
            r = 0;
        } else if (x1 > uu) {
            *o1 = *a;
            *o2 = d;
            r = 0;
        } else {
            if (uu < x0)
                x0 = uu;
            if (x1 < 0.0)
                x1 = 0.0;
            *o1 = *b + u * (float)((x1 + x0) / (uu + uu));
            *o2 = near_563CD0(*o1, d, c);
        }
    }
    return r;
}

// ---- 564690
#include "physics/Triangle_564690.h"
// 564690 SweepEndpoint::SortTowardEnd: One pass of the sort toward the end of the list; returns 1 if nothing changed.
int Lnk_564690::SortTowardEnd(int axis)
{
    int k = axis;
    int hit = 0;
    Lnk_564690 *hi = g_eng_564690->f8->hi[k];
    Lnk_564690 *lo = g_eng_564690->f8->lo[k];
    Lnk_564690 *n = this;
    int r = 1;
    while (n->nxt) {
        if (n == lo) hit = 1;
        if (n->nxt && n->key < n->nxt->key) { lo = n->nxt; n->nxt->SwapWithPrevious(k); r = 0; }
        else { n = n->nxt; if (r) hi = n; if (hit) break; }
    }
    g_eng_564690->f8->hi[k] = hi;
    g_eng_564690->f8->lo[k] = lo;
    return r;
}

// ---- 564810
#include "physics/CollisionBody_564340.h"
inline void own_564810(Node_564340 *n)
{
    if (n->m68 && !(n->m68->flags & 0x200)) {
        n->m68->flags |= 0x200;
        n->m68->flags |= 1;
    }
}
inline Thing_564340 *second_564810(Obj_564340 *o) {
    if (o->lst.GetCurrent()) {
        for (Thing_564340 *th = o->lst.Next(); th; th = o->lst.Next()) {
            if (th->p && !(th->flags & 0x100) && th->p->cnt > 0) return th;
        }
    }
    return 0;
}
// 564810 CollisionBody::CollisionBody: Makes the body of a model: box, cylinder or sphere, with one chained body for each further part.
Node_564340::Node_564340(Obj_564340 *o)
{
    m11c = 0;
    if (g_auto_850220) m11c = new ElemSlot;
    m84 = -1;
    id = o->m14;
    flags = 0x1000;
    obj = o;
    m68 = scanA_564340(&o->lst);
    if (m68) {
        Pr_564340 *r = &m68->p->pr;
        ref.SetResource(r->c, r->v);
    }
    m70 = this;
    m78 = 0;
    m74 = 0;
    m80 = 0;
    m7c = 0;
    x.d2 = 0;
    for (int i = 0; i < 4; i++) { e[i].prev = 0; e[i].next = 0; e[i].owner = this; }
    if (obj->kind == 2) flags |= 4;
    else {
        if (obj->kind == 1) flags |= 8;
        own_564810(this);
    }
    if (g_auto_850220 == 0) flags &= ~0xc;
    memset(&mat, 0, sizeof(mat));
    for (int j = 0; j < 6; j++) mc4[j] = 0;
    flags |= 0x20080;
    m6c = 0;
    if (!(flags & 0xc)) {
        Node_564340 *cur = this;
        if (m68) {
            for (Thing_564340 *t = second_564810(obj); t; t = second_564810(obj)) {
                Node_564340 *n = new Node_564340(this, t, 1);
                cur->m6c = n;
                cur = n;
                own_564810(n);
            }
        }
        cur->m6c = 0;
    }
}

// ---- 5665D0
#include "physics/Triangle_565D70.h"
// 5665D0 CollisionPair::CollisionPair: Makes a pair, orders the bodies so that the simpler or smaller comes first, and creates the contact.
Edge_5665D0 *Edge_5665D0::CollisionPair(Body_565D70 *s, Body_565D70 *b) {
    Body_565D70 *d, *t;
    if (!s->p50 && *s->m70) { d = s; s = b; } else { d = b; }
    if (((d->f4c & 0xc) && !(s->f4c & 0xc)) || ((s->f4c & 4) && (d->f4c & 8))) {
        t = s; s = d; d = t;
    }
    if (s->p50 && d->p50 && !(s->f4c & 0xc) && !(d->f4c & 0xc)) {
        float ls = (s->p50->b - s->p50->a).GetLength();
        float ld = (d->p50->b - d->p50->a).GetLength();
        if (ls > ld) {
            t = s; s = d; d = t;
        }
    }
    n[0] = s;
    n[1] = d;
    nx[0] = s->m78;
    nx[1] = d->m78;
    s->m78 = this;
    d->m78 = this;
    c = new Contact_569100(s, d);
    return this;
}

// ---- 566750
#include "physics/Triangle_565D70.h"
inline Edge_5665D0 *next_566750(Edge_5665D0 *e, Body_565D70 *b) { return b == e->n[0] ? e->nx[0] : e->nx[1]; }
// 566750 CollisionPair::Unlink: Takes the pair out of the lists of both bodies and marks the supporting object as unknown.
void Edge_5665D0::Unlink_566750() {
    if (n[0]->m74 == n[1]) {
        n[0]->m74 = 0;
        n[0]->f4c |= 0x1000;
    }
    if (n[1]->m74 == n[0]) {
        n[1]->m74 = 0;
        n[1]->f4c |= 0x1000;
    }
    for (int i = 0; i < 2; i++) {
        Body_565D70 *b = n[i];
        if (b->m78 == this) {
            b->m78 = next_566750(this, b);
        } else {
            for (Edge_5665D0 *e = b->m78; e; e = next_566750(e, b)) {
                if (next_566750(e, b) == this) {
                    e->nx[b != e->n[0]] = next_566750(this, b);
                    break;
                }
            }
        }
    }
}

// ---- 569B70
#include "physics/Triangle_563CD0_2.h"
inline float proj_O2c(const V3_O2c &t, const V3_O2c &e) { return t.Dot(e); }
// closest point of the segment a..b to c
inline V3_O2c nearest_O2c(const V3_O2c &a, const V3_O2c &b, const V3_O2c &c)
{
    V3_O2c e = a - b;
    double d = proj_O2c(c - b, e);
    if (d <= 0.0) return b;
    double dd = e.Dot(e);
    if (d >= dd) return a;
    return b + e * (float)(d / dd);
}
// 569B70 Triangle_TouchesSphere: Returns 1 if a triangle comes nearer to a point than a radius.
int __fastcall Triangle_TouchesSphere(const V3_O2c *p, const Idx_O2c *idx, float r, const Ent_O2c *vt)
{
    V3_O2c tri[5];
    int i;
    for (i = 0; i < 3; i++)
        tri[i] = vt[idx[i].i].p;
    tri[3] = tri[0];
    Pl_O2c pl;
    pl.SetFromPoints(&tri[0], &tri[1], &tri[2]);
    float dist = pl.dist(p);
    if (dist < r) {
        float lim = r * r - dist * dist;
        V3_O2c c = *p - pl * dist;
        for (i = 0; i < 3; i++) {
            V3_O2c q = nearest_O2c(tri[i], tri[i + 1], c);
            V3_O2c g = q - c;
            if (g.Dot(g) < lim)
                return 1;
        }
        int n = 0;
        for (i = 0; i < 3; i++) {
            if ((c - tri[i]).Dot((tri[i + 1] - tri[i]).cross(pl)) > 0.0f)
                n++;
        }
        if (n == 3)
            return 1;
    }
    return 0;
}

// ---- 56A5E0
#include "physics/Triangle_56A5E0.h"
inline int f10_O2c(Mat_O2c *m) { return m->flags & 0x10; }
inline int side_O2c(const V3_O2c &d, const V3_O2c &e, float &dn)
{
    V3_O2c m(-e.y, e.x, 0);
    float l2 = m.x * m.x + m.y * m.y;
    if (l2 != 0.0f) {
            __asm {
 fld l2
 fsqrt
 fdivr g_one_56A5E0
 fld st(0)
 fmul m.x
 fstp m.x
 fmul m.y
 fstp m.y
 }
        dn = m.x * d.x + m.y * d.y;
        return 1;
    }
    return 0;
}
// 56A5E0 Triangle_TouchesCylinder: Returns 1 (2 if the face is passable) if a triangle touches an upright cylinder, else 0.
int __fastcall Triangle_TouchesCylinder(const V3_O2c *p, const Tri_O2c *t, float h, float r, const Ent_O2c *vt)
{
    V3_O2c v[5];
    int s[5];
    V3_O2c out[7];
    float r2 = r * r;
    int ret = f10_O2c(t->mat) ? 2 : 1;
    h += p->z;
    int i;
    for (i = 0; i < 3; i++) {
        v[i] = vt[t->e[i].i].p;
        if (v[i].z > h)
            s[i] = 1;
        else if (v[i].z < p->z)
            s[i] = -1;
        else {
            s[i] = 0;
            V3_O2c d = v[i] - *p;
            if (d.x * d.x + d.y * d.y < r2)
                return ret;
        }
    }
    v[3] = v[0];
    s[3] = s[0];
    int n = 0;
    for (i = 0; i < 3; i++) {
        if (s[i] == 0) {
            out[n++] = v[i];
            if (s[i + 1] > 0)
                out[n++] = v[i] + (v[i + 1] - v[i]) * ((h - v[i].z) / (v[i + 1].z - v[i].z));
            else if (s[i + 1] < 0)
                out[n++] = v[i] + (v[i + 1] - v[i]) * ((p->z - v[i].z) / (v[i + 1].z - v[i].z));
        } else if (s[i + 1] == 0) {
            if (s[i] > 0)
                out[n++] = v[i + 1] + (v[i] - v[i + 1]) * ((h - v[i + 1].z) / (v[i].z - v[i + 1].z));
            else if (s[i] < 0)
                out[n++] = v[i + 1] + (v[i] - v[i + 1]) * ((p->z - v[i + 1].z) / (v[i].z - v[i + 1].z));
        } else if (s[i + 1] != s[i]) {
            if (s[i] > 0) {
                out[n++] = v[i + 1] + (v[i] - v[i + 1]) * ((h - v[i + 1].z) / (v[i].z - v[i + 1].z));
                out[n++] = v[i] + (v[i + 1] - v[i]) * ((p->z - v[i].z) / (v[i + 1].z - v[i].z));
            } else if (s[i] < 0) {
                out[n++] = v[i + 1] + (v[i] - v[i + 1]) * ((p->z - v[i + 1].z) / (v[i].z - v[i + 1].z));
                out[n++] = v[i] + (v[i + 1] - v[i]) * ((h - v[i].z) / (v[i + 1].z - v[i].z));
            }
        }
    }
    out[n] = out[0];
    int pos = 0, neg = 0, zero = 0;
    for (i = 0; i < n; i++) {
        V3_O2c d = *p - out[i];
        if (d.x * d.x + d.y * d.y < r2)
            return ret;
        V3_O2c q(out[i]);
        V3_O2c e = out[i + 1] - q;
        float dn;
        if (side_O2c(d, e, dn)) {
            float de = e.x * d.x + e.y * d.y;
            if (de >= 0.0f && de <= e.x * e.x + e.y * e.y && dn < r && dn > -r)
                return ret;
            if (dn > 0.0f)
                pos++;
            else if (dn < 0.0f)
                neg++;
        } else
            zero++;
    }
    if (n > 0 && (pos == n || neg == n))
        return ret;
    if (n > 0 && (pos > 0 || neg > 0) && (pos + zero == n || zero + neg == n))
        return ret;
    return 0;
}

// ---- 56B5F0
#include "physics/Triangle_56B5F0.h"
// 56B5F0 CollisionContact::TestFaceAgainstMesh: Tests one face against the cylinder or all faces of the first body; keeps the hit pair; returns 1 solid, 2 passable, 0 none.
unsigned Ct_O2d::TestFaceAgainstMesh(Face_O2d *f0, Ent_O2d *tab)
{
    unsigned r = 0;
    unsigned c0 = f0->m->f10() ? 2 : 1;
    if (a->f4c & 4) {
        V3_O2d q(a->p50->pos);
        if (a->p50) {
            a->f104 = a->p50->fcc;
            a->f108 = a->p50->fc8 - -5.0f;
        }
        r = Triangle_TouchesCylinder_56A5E0(&q, f0, a->hgt(), a->rad(), tab);
        if (r & 1) {
            f38 = f0;
            f3c = tab;
            f40 = 0;
            f44 = 0;
            return r;
        }
        return r;
    }
    V3_O2d fc[4];
    int k;
    for (k = 0; k < 3; k++)
        fc[k] = tab[f0->e[k].i].p;
    V3_O2d n = cross_O2d(fc[2] - fc[0], fc[1] - fc[0]);
    n.nz();
    Ms_O2d *mesh = a->m68->mesh;
    for (int i = 0; i < mesh->count(); i++) {
        Face_O2d *g = mesh->faces() + i;
        Ent_O2d *vt = mesh->GetPoints();
        unsigned c;
        if (g->m->fl & 0x10)
            c = 2;
        else
            c = c0;
        int pos = 0, neg = 0;
        float d[4];
        V3_O2d tri[3];
        for (k = 0; k < 3; k++) {
            V3_O2d p(vt[g->e[k].i].p);
            tri[k] = p;
            float dd = dot_O2d(p - fc[0], n);
            d[k] = dd;
            if (dd > 0.0f)
                pos++;
            if (dd < 0.0f)
                neg++;
        }
        V3_O2d n2 = cross_O2d(tri[2] - tri[0], tri[1] - tri[0]);
        r = c;
        if (c) {
            if (pos && neg) {
                r = c;
                V3_O2d pts[2];
                int np = 0;
                for (k = 0; k < 3; k++) {
                    int k2 = (k + 1) % 3;
                    V3_O2d p(vt[g->e[k].i].p);
                    if (d[k] == 0.0f) {
                        pts[np] = p;
                        np++;
                    }
                    else if ((d[k] > 0.0f && d[k2] < 0.0f) || (d[k] < 0.0f && d[k2] > 0.0f)) {
                        const float *pd = d;     // read through a pointer: d[k] is not kept on the FPU
                        float t = -(pd[k] / (d[k2] - d[k]));
                        pts[np] = p + (vt[g->e[k2].i].p - p) * t;
                        np++;
                    }
                    if (np == 2)
                        break;
                }
                for (k = 0; k < 3; k++) {
                    int k2 = (k + 1) % 3;
                    V3_O2d e = cross_O2d(fc[k2] - fc[k], n);
                    double db, da;
                    // through db: moves da's fstp behind the next lea/push
                    da = (db = e.Dot(pts[0] - fc[k]));
                    db = e.Dot(pts[1] - fc[k]);
                    int sa = da < 0.0 ? 1 : 0;
                    int sb = db < 0.0 ? 1 : 0;
                    if (sa && sb) {
                        r = 0;
                        break;
                    }
                    if (sa || sb) {
                        float t = (float)-(da / (db - da));
                        if (sa)
                            pts[0] += (pts[1] - pts[0]) * t;
                        else
                            pts[1] = pts[0] + (pts[1] - pts[0]) * t;
                    }
                }
            } else {
                int ok = 1;
                for (k = 1; k < 3; k++) {
                    if (d[k] - d[0] > 0.1 || d[k] - d[0] < -0.1) {
                        ok = 0;
                        break;
                    }
                }
                r = 0;
                if (ok && d[0] < 1.5 && d[0] > -1.5) {
#if U9_VER >= 118    // the material flag tested here changed in 1.18
                    if (n2.Dot(n) > 0.0f || (f0->m->fl & 0x400) || (g->m->fl & 0x400)) {
#else
                    if (n2.Dot(n) > 0.0f || (f0->m->fl & 0x800) || (g->m->fl & 0x800)) {
#endif
                        if (Triangle_OverlapsCoplanar(f0, tab, g, vt))
                            r = c;
                    }
                }
            }
        }
        if (r & 1) {
            f38 = f0;
            f3c = tab;
            f40 = g;
            f44 = vt;
            if (!(f30 & 8))
                break;
        }
    }
    return r;
}

// ---- 56BDB0
#include "physics/Triangle_5630B0.h"
// e->rel and the handle are read again on every use (volatile reads); the header's plain versions are not
inline float *ev_O2c(Elem_56BDB0 *e) { return (float *)((char *)e + *(volatile int *)&e->rel); }
inline float *vtx_O2c(Face_56BDB0 *f, int i) { Elem_56BDB0 *e = &f->e[i]; return (float *)((char *)e + *(volatile int *)&e->rel); }
inline int res_O2c(Res_56BDB0 *r) { if (r->p == 0) return r->Load(); return r->p; }
inline void *getm_O2c(H_56BDB0 *h) { return (char *)res_O2c(h->res) + h->off; }
struct Fx_O2c { int v; };
inline Fx_O2c &fx_O2c(int &i) { return *(Fx_O2c *)&i; }
inline int lt_O2c(Fx_O2c a, Fx_O2c b) { return a.v < b.v; }
inline int gt_O2c(Fx_O2c a, Fx_O2c b) { return a.v > b.v; }
inline int ov_O2c(Obj_56BDB0 *a, Obj_56BDB0 *b) { return lt_O2c(fx_O2c(a->f14), fx_O2c(b->f34)) && gt_O2c(fx_O2c(a->f34), fx_O2c(b->f14)) && lt_O2c(fx_O2c(a->f4), fx_O2c(b->f24)) && gt_O2c(fx_O2c(a->f24), fx_O2c(b->f4)); }
// ---- 56C4F0
#include "physics/Triangle_56C4F0.h"
// 56C4F0 Triangle_Intersects: Returns 1 if two triangles cut each other, used to test the last hit pair again.
int __fastcall Triangle_Intersects_56C4F0(const Idx_O2d *e1, const Ent_O2d *v1, const Idx_O2d *e0, const Ent_O2d *v0, int skip)
{
    if (skip)
        return 0;
    V3_O2d fc[4];
    Bx_O2d b;
    int i;
    for (i = 0; i < 3; i++) {
        fc[i] = v0[e0[i].i].p;
        if (i == 0) {
            b.x1 = b.x0 = fc[0].x;
            b.y1 = b.y0 = fc[0].y;
            b.z1 = b.z0 = fc[0].z;
        } else {
            if (b.x0 > fc[i].x)
                b.x0 = fc[i].x;
            if (b.x1 < fc[i].x)
                b.x1 = fc[i].x;
            if (b.y0 > fc[i].y)
                b.y0 = fc[i].y;
            if (b.y1 < fc[i].y)
                b.y1 = fc[i].y;
            if (b.z0 > fc[i].z)
                b.z0 = fc[i].z;
            if (b.z1 < fc[i].z)
                b.z1 = fc[i].z;
        }
    }
    V3_O2d n = cross_56C4F0(fc[2] - fc[0], fc[1] - fc[0]);
    n = n * (1.0f / (float)sqrt(n.Dot(n)));
    double pos, neg;
    double d[4];
    int r;
    {
    int o[6];
    memset(o, 0, sizeof o);
    pos = 0;
    neg = 0;
    for (i = 0; i < 3; i++) {
        V3_O2d p(v1[e1[i].i].p);
        if (b.x0 <= p.x)
            o[0] = 1;
        if (b.x1 >= p.x)
            o[2] = 1;
        if (b.y0 <= p.y)
            o[1] = 1;
        if (b.y1 >= p.y)
            o[3] = 1;
        if (b.z0 <= p.z)
            o[4] = 1;
        if (b.z1 >= p.z)
            o[5] = 1;
        d[i] = dot_56C4F0(p - fc[0], n);
        if (d[i] > 0.0)
            pos -= -1.0;
        if (d[i] < 0.0)
            neg -= -1.0;
    }
    r = 1;
    for (i = 0; i < 6; i++) {
        if (o[i] == 0) {
            r = 0;
            break;
        }
    }
    }
    if (r) {
        if (pos == 3.0 || neg == 3.0 || pos == 0.0 || neg == 0.0) {
            r = 0;
        } else {
            r = 1;
            int np = 0;
            V3_O2d pts[2];
            for (i = 0; i < 3; i++) {
                int k2 = (i + 1) % 3;
                V3_O2d p(v1[e1[i].i].p);
                if (d[i] == 0.0) {
                    pts[np] = p;
                    np++;
                } else if ((d[i] > 0.0 && d[k2] < 0.0) || (d[i] < 0.0 && d[k2] > 0.0)) {
                    float t = (float)-(d[i] / (d[k2] - d[i]));
                    pts[np] = p + (v1[e1[i].i].p - p) * t;       // the original does not use k2 here
                    np++;
                }
                if (np == 2)
                    break;
            }
            for (i = 0; i < 3; i++) {
                int k2 = (i + 1) % 3;
                V3_O2d e = cross_56C4F0(fc[k2] - fc[i], n);
                double db, da;
                da = (db = e.Dot(pts[0] - fc[i]));
                db = e.Dot(pts[1] - fc[i]);
                if (da < 0.0 && db < 0.0) {
                    r = 0;
                    break;
                }
                if (da < 0.0 || db < 0.0) {
                    float t = (float)-(da / (db - da));
                    if (da < 0.0)
                        pts[0] += (pts[1] - pts[0]) * t;
                    else
                        pts[1] = pts[0] + (pts[1] - pts[0]) * t;
                }
            }
        }
    }
    return r & 1;
}

// ---- 56D670
#include "physics/Triangle_56D670.h"
// 56D670 CollisionSpace::SortIfNeeded: Sorts the lists if a sort was asked for.
void Cur_56D670::SortIfNeeded()
{
    if (on) Sort_56D680();
}
// 56D680 CollisionSpace::Sort: Sorts both lists by passes from both ends until nothing changes.
void Cur_56D670::Sort_56D680()
{
    g_ae90f8_56D670 = 0;
    if (a) {
        for (ha = a; ha->nxt; ha = ha->nxt) ;
        for (hb = a; hb->prev; hb = hb->prev) ;
        do {} while (!ha->SortTowardStart(0) && !hb->SortTowardEnd(0));
    }
    if (b) {
        for (ta = b; ta->nxt; ta = ta->nxt) ;
        for (tb = b; tb->prev; tb = tb->prev) ;
        do {} while (!ta->SortTowardStart(1) && !tb->SortTowardEnd(1));
    }
    on = 0;
}
