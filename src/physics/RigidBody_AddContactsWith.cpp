// symbol-number padding: 3000 typedefs (thresholds near 1300 and 2200)
#define ZD(a) typedef int a##0, a##1, a##2, a##3, a##4, a##5, a##6, a##7, a##8, a##9;
#define ZC(a) ZD(a##0) ZD(a##1) ZD(a##2) ZD(a##3) ZD(a##4) ZD(a##5) ZD(a##6) ZD(a##7) ZD(a##8) ZD(a##9)
#define ZM(a) ZC(a##0) ZC(a##1) ZC(a##2) ZC(a##3) ZC(a##4) ZC(a##5) ZC(a##6) ZC(a##7) ZC(a##8) ZC(a##9)
ZM(z0_) ZM(z1_) ZM(z2_)
#include "u9port.h"
#include "physics/RigidBody_4ECBA0.h"
inline void set_4EE1E0(Contact_4ECBA0 *c, V3_4ECBA0 &p, V3_4ECBA0 &n, Ent_4ECBA0 *a, Ent_4ECBA0 *b) { c->p = p; c->n = n; c->a = a; c->b = b; }
inline void ori_4EE1E0(Contact_4ECBA0 *c, V3_4ECBA0 &n, Ent_4ECBA0 *a, Ent_4ECBA0 *b, Ent_4ECBA0 *self) { c->n = n; c->a = self; if (a == self) { c->b = b; } else { c->n = -c->n; c->b = a; } }
inline float dot_4EE1E0(V3_4ECBA0 &a, V3_4ECBA0 &b) { return a.Dot(b); }
inline int in_4EE1E0(Poly_4ECBA0 *pl, V3_4ECBA0 &p) { int ok = 1; for (int j = 0; j < pl->cnt; j++) { if (dot_4EE1E0(U9_LV(p - pl->v[j]), pl->en[j]) > 0.0f) { ok = 0; break; } } return ok; }
inline void put_4EE1E0(V3_4ECBA0 *a, int &n, V3_4ECBA0 &v) { a[n++] = v; }
// 4EE1E0 RigidBody::AddContactsWith: Finds the contact points with one other body: corner against face and edge against edge.
void Body_4ECBA0::AddContactsWith(Link_4ECBA0 *l, Ent_4ECBA0 *self)
{
    Ent_4ECBA0 *ent[2];
    ent[0] = l->a;
    ent[1] = l->b;
    int w = 0;
    if (ent[1] == self)
        w = 1;
    Mat_4ECBA0 *ma = ent[0]->mat;
    if (!ma)
        return;
    Mat_4ECBA0 *mb = ent[1]->mat;
    if (!mb)
        return;
    Box_4ECBA0 bx;
    bx.x0 = (float)(ent[1]->x0.v > ent[0]->x0.v ? ent[1]->x0.v : ent[0]->x0.v) - 2.0f;
    bx.x1 = (float)(ent[1]->x1.v < ent[0]->x1.v ? ent[1]->x1.v : ent[0]->x1.v) - -2.0f;
    if (!(bx.x0 < bx.x1))
        return;
    bx.y0 = (float)(ent[1]->y0.v > ent[0]->y0.v ? ent[1]->y0.v : ent[0]->y0.v) - 2.0f;
    bx.y1 = (float)(ent[1]->y1.v < ent[0]->y1.v ? ent[1]->y1.v : ent[0]->y1.v) - -2.0f;
    if (!(bx.y0 < bx.y1))
        return;
    bx.z0 = (float)(ent[1]->f44 > ent[0]->f44 ? ent[1]->f44 : ent[0]->f44) - 2.0f;
    bx.z1 = (float)(ent[1]->f48 < ent[0]->f48 ? ent[1]->f48 : ent[0]->f48) - -2.0f;
    if (!(bx.z0 < bx.z1))
        return;
    int i, j, k, s;
    V3_4ECBA0 *pts[2];
    int ne[2];
    Poly_4ECBA0 *polys[2];
    {
        int nf[2];
        {
            int np[2];
            {
                int cnt[2];
                cnt[0] = ma->mesh->nVert;
                cnt[1] = mb->mesh->nVert;
                cnt[w] = 8;
                pts[0] = new V3_4ECBA0[cnt[0]];
                pts[1] = new V3_4ECBA0[cnt[1]];
                np[0] = 0;
                np[1] = 0;
                nf[0] = 0;
                nf[1] = 0;
                ne[0] = 0;
                ne[1] = 0;
                for (i = 0; i < 8; i++) {
                    V3_4ECBA0 v(box[i]);
                    if (bx.has(v))
                        pts[w][np[w]++] = v;
                }
                Vert_4ECBA0 *vp = ent[1 - w]->mat->mesh->GetPoints();
                for (i = 0; i < cnt[1 - w]; i++, vp++) {
                    V3_4ECBA0 v(vp->p);
                    if (v.x >= bx.x0 && v.x <= bx.x1 && v.y >= bx.y0 && v.y <= bx.y1 && v.z >= bx.z0 && v.z <= bx.z1)
                        put_4EE1E0(pts[1 - w], np[1 - w], v);
                }
            }
            polys[0] = 0;
            polys[1] = 0;
            polys[w] = new Poly_4ECBA0[6];
            polys[1 - w] = new Poly_4ECBA0[ent[1 - w]->mat->mesh->nFace];
            for (i = 0; i < 6; i++) {
                int fl[6];
                memset(fl, 0, sizeof(fl));
                for (j = 0; j < 4; j++) {
                    V3_4ECBA0 v(box[g_Quads_4ECBA0[i][j]]);
                    if (v.x >= bx.x0)
                        fl[0] = 1;
                    if (v.x <= bx.x1)
                        fl[2] = 1;
                    if (v.y >= bx.y0)
                        fl[1] = 1;
                    if (v.y <= bx.y1)
                        fl[3] = 1;
                    if (v.z >= bx.z0)
                        fl[4] = 1;
                    if (v.z <= bx.z1)
                        fl[5] = 1;
                }
                if (fl[0] && fl[2] && fl[1] && fl[3] && fl[4] && fl[5]) {
                    int *q = g_Quads_4ECBA0[i];
                    V3_4ECBA0 *b = &(box[q[1]] - box[q[0]]);
                    V3_4ECBA0 *a = &(box[q[2]] - box[q[0]]);
                    V3_4ECBA0 n = a->cross(*b);
                    double len = n.Dot(n);
                    if (len != 0.0)
                        n *= (float)(1.0 / sqrt(len));
                    polys[w][nf[w]].n = n;
                    for (j = 0; j < 4; j++)
                        polys[w][nf[w]].v[j] = V3_4ECBA0(box[q[j]]);
                    for (j = 0; j < 4; j++) {
                        V3_4ECBA0 *e = &(polys[w][nf[w]].v[j < 3 ? j + 1 : 0] - polys[w][nf[w]].v[j]);
                        V3_4ECBA0 en = n.cross(*e);
                        polys[w][nf[w]].en[j] = en;
                    }
                    polys[w][nf[w]].cnt = 4;
                    nf[w]++;
                }
            }
            if (w == 1) {
                Face_4ECBA0 *fc = ent[0]->mat->mesh->faces();
                Vert_4ECBA0 *vp = ent[0]->mat->mesh->GetPoints();
                for (i = 0; i < ent[0]->mat->mesh->nFace; i++, fc++) {
                    if (!(fc->mtl->fl & 0x10)) {
                        int fl[6];
                        memset(fl, 0, sizeof(fl));
                        for (j = 0; j < 3; j++) {
                            V3_4ECBA0 v(vp[fc->v[j].v].p);
                            if (v.x >= bx.x0)
                                fl[0] = 1;
                            if (v.x <= bx.x1)
                                fl[2] = 1;
                            if (v.y >= bx.y0)
                                fl[1] = 1;
                            if (v.y <= bx.y1)
                                fl[3] = 1;
                            if (v.z >= bx.z0)
                                fl[4] = 1;
                            if (v.z <= bx.z1)
                                fl[5] = 1;
                        }
                        if (fl[0] && fl[2] && fl[1] && fl[3] && fl[4] && fl[5]) {
                            V3_4ECBA0 *b = &(vp[fc->v[1].v].p - vp[fc->v[0].v].p);
                            V3_4ECBA0 *a = &(vp[fc->v[2].v].p - vp[fc->v[0].v].p);
                            V3_4ECBA0 n = a->cross(*b);
                            float dd = n.Dot(n);
                            double len = dd;
                            if (len != 0.0) {
                                float r = (float)(1.0 / sqrt(len));
                                n *= r;
                            }
                            polys[0][nf[0]].n = n;
                            for (j = 0; j < 3; j++)
                                polys[0][nf[0]].v[j] = V3_4ECBA0(vp[fc->v[j].v].p);
                            for (j = 0; j < 3; j++) {
                                V3_4ECBA0 en = n.cross(polys[0][nf[0]].v[j < 2 ? j + 1 : 0] - polys[0][nf[0]].v[j]);
                                polys[0][nf[0]].en[j] = en;
                            }
                            polys[0][nf[0]].cnt = 3;
                            nf[0]++;
                        }
                    }
                }
            } else {
                Vert_4ECBA0 *vp = ent[1]->mat->mesh->GetPoints();
                FNode_4ECBA0 *nd = l->tris->head;
                while (nd) {
                    Face_4ECBA0 *fc = nd->face;
                    if (!(fc->mtl->fl & 0x10)) {
                        int fl[6];
                        memset(fl, 0, sizeof(fl));
                        for (j = 0; j < 3; j++) {
                            V3_4ECBA0 v(vp[fc->v[j].v].p);
                            if (v.x >= bx.x0)
                                fl[0] = 1;
                            if (v.x <= bx.x1)
                                fl[2] = 1;
                            if (v.y >= bx.y0)
                                fl[1] = 1;
                            if (v.y <= bx.y1)
                                fl[3] = 1;
                            if (v.z >= bx.z0)
                                fl[4] = 1;
                            if (v.z <= bx.z1)
                                fl[5] = 1;
                        }
                        if (fl[0] && fl[2] && fl[1] && fl[3] && fl[4] && fl[5]) {
                            V3_4ECBA0 *b = &(vp[fc->v[1].v].p - vp[fc->v[0].v].p);
                            V3_4ECBA0 *a = &(vp[fc->v[2].v].p - vp[fc->v[0].v].p);
                            V3_4ECBA0 n = a->cross(*b);
                            float dd = n.Dot(n);
                            double len = dd;
                            if (len != 0.0)
                                n *= (float)(1.0 / sqrt(len));
                            polys[1][nf[1]].n = n;
                            for (j = 0; j < 3; j++)
                                polys[1][nf[1]].v[j] = V3_4ECBA0(vp[fc->v[j].v].p);
                            for (j = 0; j < 3; j++) {
                                V3_4ECBA0 en = n.cross(polys[1][nf[1]].v[j < 2 ? j + 1 : 0] - polys[1][nf[1]].v[j]);
                                polys[1][nf[1]].en[j] = en;
                            }
                            polys[1][nf[1]].cnt = 3;
                            nf[1]++;
                        }
                    }
                    nd = nd->next;
                }
            }
            for (s = 0; s < 2; s++) {
                for (i = 0; i < np[s]; i++) {
                    for (k = 0; k < nf[1 - s]; k++) {
                        Poly_4ECBA0 *pl = &polys[1 - s][k];
                        V3_4ECBA0 *pt = &pts[s][i];
                        float d = dot_4EE1E0(U9_LV(*pt - pl->v[0]), polys[1 - s][k].n);
                        if (d < 2.0f && d > -2.0f) {
                            if (in_4EE1E0(pl, pts[s][i])) {
                                Contact_4ECBA0 *c = new Contact_4ECBA0;
                                set_4EE1E0(c, pts[s][i], polys[1 - s][k].n, ent[s], ent[1 - s]);
                                ori_4EE1E0(c, polys[1 - s][k].n, ent[s], ent[1 - s], self);
                                if (contacts->AddUnique(c))
                                    contacts = c;
                                else
                                    delete c;
                            }
                        }
                    }
                }
            }
        }
        Edge_4ECBA0 *el[2];
        el[0] = 0;
        el[1] = 0;
        for (s = 0; s < 2; s++) {
            for (k = 0; k < nf[s]; k++) {
                Poly_4ECBA0 *pl = &polys[s][k];
                for (j = 0; j < 3; j++) {
                    int nx = j + 1;
                    if (nx >= 3)
                        nx = 0;
                    int pv = j - 1;
                    if (pv <= 0)
                        pv = 2;
                    V3_4ECBA0 a(pl->v[j]);
                    V3_4ECBA0 b(pl->v[nx]);
                    V3_4ECBA0 c(pl->v[pv]);
                    if (!((a.x < bx.x0 && b.x < bx.x0) || (a.x > bx.x1 && b.x > bx.x1) || (a.y < bx.y0 && b.y < bx.y0)
                            || (a.y > bx.y1 && b.y > bx.y1) || (a.z < bx.z0 && b.z < bx.z0) || (a.z > bx.z1 && b.z > bx.z1))) {
                        int found = 0;
                        Edge_4ECBA0 *e = el[s];
                        while (e) {
                            if ((e->a.x == a.x && e->a.y == a.y && e->a.z == a.z && e->b.x == b.x && e->b.y == b.y && e->b.z == b.z)
                                || (e->a.x == b.x && e->a.y == b.y && e->a.z == b.z && e->b.x == a.x && e->b.y == a.y && e->b.z == a.z)) {
                                found = 1;
                                break;
                            }
                            e = e->next;
                        }
                        if (!found) {
                            e = new Edge_4ECBA0;
                            e->pl = pl;
                            e->i = j;
                            e->a = a;
                            e->b = b;
                            e->d = c - a;
                            e->next = el[s];
                            el[s] = e;
                            ne[s]++;
                        }
                    }
                }
            }
        }
        Edge_4ECBA0 *e1 = el[0];
        for (i = 0; i < ne[0]; i++) {
            Edge_4ECBA0 *e2 = el[1];
            for (j = 0; j < ne[1]; j++) {
                V3_4ECBA0 d1 = e1->b - e1->a;
                V3_4ECBA0 d2 = e2->b - e2->a;
                V3_4ECBA0 n = d1.cross(d2);
                double len = n.Dot(n);
                if (len != 0.0) {
                    V3_4ECBA0 q1, q2;
                    Segment_NearestPoints(&e1->b, &e1->a, &e2->b, &e2->a, &q1, &q2, 0);
                    float t = dot_4EE1E0(U9_LV(q1 - q2), U9_LV(q1 - q2));
                    if (t > -0.25 && t < 0.25) {
                        Contact_4ECBA0 *c = new Contact_4ECBA0;
                        c->p = q1;
                        n *= (float)(1.0 / sqrt(len));
                        float d = e1->d.Dot(n);
                        if (d == 0.0f)
                            d = -e2->d.Dot(n);
                        if (d > 0.0f) {
                            c->a = ent[0];
                            c->b = ent[1];
                        } else {
                            c->a = ent[1];
                            c->b = ent[0];
                        }
                        c->n = n;
                        Ent_4ECBA0 *old = c->a;
                        if (old != self) {
                            c->a = self;
                            c->b = old;
                            c->n = -c->n;
                        }
                        if (contacts->AddUnique(c))
                            contacts = c;
                        else
                            delete c;
                    }
                }
                e2 = e2->next;
            }
            e1 = e1->next;
        }
        for (s = 0; s < 2; s++) {
            delete[] pts[s];
            delete[] polys[s];
            while (el[s]) {
                Edge_4ECBA0 *nx = el[s]->next;
                delete el[s];
                el[s] = nx;
            }
        }
    }
}
