#define T1(p) typedef int p##0, p##1, p##2, p##3, p##4, p##5, p##6, p##7, p##8, p##9;
#define T2(p) T1(p##0) T1(p##1) T1(p##2) T1(p##3) T1(p##4) T1(p##5) T1(p##6) T1(p##7) T1(p##8) T1(p##9)
#define T3(p) T2(p##0) T2(p##1) T2(p##2) T2(p##3) T2(p##4) T2(p##5) T2(p##6) T2(p##7) T2(p##8) T2(p##9)
#define T4(p) T3(p##0) T3(p##1) T3(p##2) T3(p##3) T3(p##4) T3(p##5) T3(p##6) T3(p##7) T3(p##8) T3(p##9)
T4(q0) T4(q1) T4(q2) T4(q3) T4(q4) T4(q5) T3(r0) T3(r1) T3(r2) T3(r3) T2(s0) T2(s1) T2(s2) T2(s3) T2(s4) T2(s5) T2(s6) T2(s7) T2(s8) T1(t0) T1(t1) T1(t2) T1(t3) T1(t4) T1(t5) T1(t6) typedef int u0, u1, u2, u3, u4, u5, u6;
#include "physics/CollisionBody_567350.h"
typedef int zq0_567350;
inline float lo_567350(float a, float b) { return a < b ? a : b; }
inline float hi_567350(float a, float b) { return a > b ? a : b; }
inline V3_567350 cross_567350(const V3_567350 &a, const V3_567350 &b) { return a.cross(b); }
inline float dot_567350(const V3_567350 &a, const V3_567350 &b) { return a.Dot(b); }
inline float pj_567350(const V3_567350 &a, const V3_567350 &b) { float n = b.Dot(b); return a.Dot(b) / n; }
inline float sp_567350(const V3_567350 &a, const V3_567350 &b, float x)
{
    float n = (b.Dot(b));
    float q = (float)sqrt(x);
    return a.Dot(b) / n - q / (float)sqrt(b.x * b.x + b.y * b.y);
}
// 567350 CollisionBody::CastSphereAgainstSelf: Tests a moving sphere against this body alone (sphere, cylinder or triangles); returns the free part 0 to 1 and the point.
float Body_567350::CastSphereAgainstSelf(V3_567350 *out, const V3_567350 *a, const V3_567350 *b, float rd, int flags)
{
    if (m4c & 0x100)
        return 1.0f;
    int f4 = flags & 4;
    if (!f4 && g_ae9104_567350 && (m4c & 2))
        return 1.0f;
    if ((flags & 0x1000) && !(m4c & 2))
        return 1.0f;
    if (m50 && (m50->f170 & 8))
        return 1.0f;
    int f400 = flags & 0x400;
    if (f400 && (m4c & 4))
        SetPartsLoaded(1);
    if (m50) {
        m50->UpdateRootMatrix();
        m50->UpdateMatrices();
    }
    if (m68)
        m68->TransformPoints();
    float t = 1.0f;
    *out = *b;
    int npc = 0;
    Obj_567350 *o = *m70;
    if (o && o->w < 0x200 && o->w != 0xb9)
        npc = 1;
    if ((o && ((flags & 0xc) || solid_567350(o)) && !((flags & 2) && npc) && !((flags & 0x10) && (o->f14 & 0x2000))
         && !(g_850220_567350 == 1 && (flags & 8) && (o->f14 & 0x40))) || (m4c & 2)) {
        if (m4c & 8) {
            V3_567350 c = center();
            V3_567350 n = near_567350(c, *b, *a);
            V3_567350 d = n - c;
            float dd = d.Dot(d);
            float r = m50->dc + rd;
            float rr = r * r;
            if (dd < rr) {
float x = (n - *a).GetLength(); float y = (float)sqrt(rr - dd); float s = (x - y) / (*b - *a).GetLength();
                if (s < 0.0f)
                    s = 0.0f;
                else if (s > 1.0f)
                    s = 1.0f;
                *out = *a + (*b - *a) * s;
                hit(m68, 0);
                return s;
            }
            return 1.0f;
        } else if (!f400 && (m4c & 4)) {
            V3_567350 p0(m50->bc);
            V3_567350 p1(p0);
            if (m50) m108 = m50->c8 - -5.0f; p1.z += m108;
            V3_567350 o1, o2;
            Segment_NearestPoints(a, b, p0, p1, &o1, &o2, 1);
            V3_567350 d = o1 - o2;
            float r = rad() + rd;
            if (d.GetLength() < r) {
                V3_567350 ab = *b - *a;
                float s = 1.0f;
                float up = 0.0f;
                float dn = 0.0f;
                if (b->z != a->z) {
                    up = (p1.z + rd - a->z) / (b->z - a->z);
                    dn = (p0.z - rd - a->z) / (b->z - a->z);
                }
                if (a->z > b->z && a->z > p1.z && o2.z == p1.z)
                    s = up;
                else if (a->z < b->z && a->z < p0.z && o2.z == p0.z)
                    s = dn;
                else {
                    d.z = 0.0f;
                    float x = r * r - (d.x * d.x + d.y * d.y);
                    if (x >= 0.0f) {
                        *out = o1;
s = sp_567350(o1 - *a, ab, x);
                        if (s < up && a->z > p1.z)
                            s = up;
                        if (s < dn && a->z < p0.z)
                            s = dn;
                    }
                }
                if (s < 0.0f)
                    s = 0.0f;
                if (s < 1.0f) {
                    *out = *a + ab * s;
                    hit(m68, 0);
                    return s;
                }
            } else
                return 1.0f;
        } else if (m50) {
            for (Body_567350 *n = this; n; n = n->m6c) {
                n->m68->TransformPoints();
                V3_567350 c = n->center();
                V3_567350 q = near_567350(c, *b, *a);
                V3_567350 d = q - c;
                float dd = (d.Dot(d));
                V3_567350 ax(n->m68->xf.m[0], n->m68->xf.m[4], n->m68->xf.m[8]);
                float sc = ax.GetLength();
                float r = n->m54.get()->r14 * sc + rd;
                if (dd > r * r)
                    continue;
                float rl = rd / sc;
                V3_567350 la, lb;
                n->m68->inv.TransformPointTo(a, &la);
                n->m68->inv.TransformPointTo(b, &lb);
                V3_567350 dir = lb - la;
                dir.nz();
                float len = (dot_567350(lb - la, dir));
                Face_567350 *fs = n->m54.get()->p50();
                short *ls[4];
                int k;
                for (k = 0; k < 4; k++)
                    ls[k] = n->m54.get()->p64(k) + 1;
                float lox, loy, hix, hiy;
                {
                    Face_567350 *f0 = &fs[*ls[0]];
                    float x0 = f0->vtx(f0->b74)->x;
                    Face_567350 *f1 = &fs[*ls[1]];
                    float y0 = f1->vtx(f1->b75)->y;
                    Face_567350 *f2 = &fs[*ls[2]];
                    float x1 = f2->vtx(f2->b76)->x;
                    Face_567350 *f3 = &fs[*ls[3]];
                    float y1 = f3->vtx(f3->b77)->y;
                    lox = hi_567350(x0, lo_567350(la.x, lb.x));
                    loy = hi_567350(y0, lo_567350(la.y, lb.y));
                    hix = lo_567350(x1, hi_567350(la.x, lb.x));
                    hiy = lo_567350(y1, hi_567350(la.y, lb.y));
                    if ((hix - lox) * (y1 - y0) > (hiy - loy) * (x1 - x0))
                        k = la.y > lb.y ? 3 : 1;
                    else
                        k = la.x > lb.x ? 2 : 0;
                    lox -= rl;
                    loy -= rl;
                    hix += rl;
                    hiy += rl;
                }
                short *ix = ls[k];
                while ((unsigned short)*ix != 0xffff) {
                    Face_567350 *f = &fs[*ix];
                    ix++;
                    if (!(flags & 0x1804) && (f->f54 & 0x10))
                        continue;
                    if (f4 && !(flags & 8) && (f->f54 & 8))
                        continue;
                    if (f->vtx(f->b74)->x > hix)
                        continue;
                    if (f->vtx(f->b75)->y > hiy)
                        continue;
                    if (f->vtx(f->b76)->x < lox)
                        continue;
                    if (f->vtx(f->b77)->y < loy)
                        continue;
                    Pl_567350 *pl = &f->pl;
                    int in = 0;
                    int edge = 0;
                    float da = pl->dist(&la);
                    float db = pl->dist(&lb);
                    V3_567350 h(lb);
                    V3_567350 pt[4];
                    float s = 1.0f;
                    int i;
                    if (da > rl && db < rl) {
                        s = (da - rl) / (da - db);
                        if (s < t && s >= 0.0f) {
                            h = la + (lb - la) * s;
                            in = 1;
                        }
                    } else if (-da > rl && -db < rl) {
                        s = (rl + da) / (da - db);
                        if (s < t && s >= 0.0f) {
                            h = la + (lb - la) * s;
                            in = 1;
                        }
                    }
                    if (in) {
                        for (i = 0; i < 3; i++) {
                            V3_567350 v0(*f->vtx(i));
                            pt[i] = v0;
                            if (in) {
                                k = i + 1;
                                if (k == 3)
                                    k = 0;
                                V3_567350 v1(*f->vtx(k));
                                V3_567350 cr = cross_567350(v1 - v0, V3_567350(f->pl.n));
                                if (dot_567350(cr, h - v0) < 0.0f)
                                    in = 0;
                            }
                        }
                        if (!in && rl > 0.0f)
                            edge = 1;
                    } else if (da < rl && da > -rl) {
                        for (i = 0; i < 3; i++)
                            pt[i] = *f->vtx(i);
                        edge = 1;
                    }
                    if (edge) {
                        float rr = rl * rl;
                        s = t;
                        for (i = 0; i < 3; i++) {
                            int j = i + 1;
                            if (j >= 3)
                                j = 0;
                            V3_567350 ed = pt[j] - pt[i];
                            V3_567350 o1, o2;
                            Segment_NearestPoints(&la, &lb, pt[i], pt[j], &o1, &o2, 0);
                            double d2 = dot_567350(o1 - o2, o1 - o2);
                            if (d2 < rr) {
                                V3_567350 nr = cross_567350(ed, o1 - o2);
                                nr.nz();
                                float p = dot_567350(lb - la, nr);
                                if (p != 0.0f) {
                                    V3_567350 hp = o1 - dir * ((float)sqrt(rr - d2) * (len / p));
                                    float s1 = dot_567350(hp - la, dir) / len;
                                    float u = dot_567350(hp - pt[i], ed);
                                    if (s1 < s && u >= 0.0f && dot_567350(ed, ed) >= u) {
                                        s = s1;
                                        h = hp;
                                        in = 1;
                                    }
                                }
                            }
                            V3_567350 w = near_567350(pt[i], lb, la);
                            double e2 = dot_567350(w - pt[i], w - pt[i]);
                            if (e2 < rr) {
                                w -= dir * (float)sqrt(rr - e2);
                                float s2 = dot_567350(w - la, dir) / len;
                                if (s2 < s) {
                                    s = s2;
                                    h = w;
                                    in = 1;
                                }
                            }
                        }
                    }
                    if (in) {
                        if ((flags & 0x800) && !(f->f54 & 0x400) && dot_567350(f->pl.n, la - lb) < 0.0f)
                            in = 0;
                        if (in && s < t && s >= 0.0f) {
                            t = s;
                            m110 = (Obj_567350 *)m50;
                            m114 = n->m68;
                            m118 = n->m68->mac->GetFaces() + (f - fs);
                            if (m11c)
                                m11c->set(m110);
                        }
                    }
                }
            }
        }
    }
    *out = *a + (*b - *a) * t;
    if (f400 && (m4c & 4))
        SetPartsLoaded(0);
    return t;
}
