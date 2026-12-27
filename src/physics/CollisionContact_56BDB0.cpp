/* Pk_O2c: fun_0056bdb0 (O2c_sonnet) */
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
// the face is more than 1.5 outside the box of the contact
inline int far_O2c(Rec_56BDB0 *r, Face_56BDB0 *f) {
    return vtx_O2c(f, f->b76)[0] < r->f8 - 1.5 ||
        vtx_O2c(f, f->b74)[0] > r->f10 - -1.5 ||
        vtx_O2c(f, f->b77)[1] < r->fc - 1.5 ||
        vtx_O2c(f, f->b75)[1] > r->f14 - -1.5;
}
// 56BDB0 CollisionContact::UpdateFaces: Keeps the list of faces of the second body that are near the first, from its four lists sorted by position.
void Rec_56BDB0::UpdateFaces() {
    if (p0->f68)
        p0->f68->TransformPoints();
    if (p1->f68)
        p1->f68->TransformPoints();
    Node_56BDB0 *prev = 0;
    Node_56BDB0 *n = head;
    while (n) {
        Node_56BDB0 *next = n->next;
        if (!(n->f8 & 1)) {
            if (far_O2c(this, n->b->f5c)) {
                if (prev) {
                    prev->next = next;
                    delete n;
                } else {
                    head = (Node_56BDB0 *)next;
                    delete n;
                }
                n = next;
            } else {
                prev = n;
                n = next;
            }
        } else {
#if U9_VER >= 118    // forgotten before 1.18: removing a face after a kept one then drops the kept ones before it from the list
            prev = n;
#endif
            n = next;
        }
    }
    f38 = f40 = 0;
    f3c = f44 = 0;
    int hit = 0;
    Obj_56BDB0 *a = p0;
    Obj_56BDB0 *b;
    if (a->f50) {
        b = p1;
        if (!(b->f4c & 0xc) && ov_O2c(a, b)) {
            V3_56BDB0 c(p0->f50->c);
            if (p0->f50) {
                p0->f104 = p0->f50->fcc;
                p0->f108 = p0->f50->fc8 - -5.0f;
            }
            float h = p0->f108;
            int H = ftoi_56BDB0(h);
            float w = p0->f104;
            int W = ftoi_56BDB0(w);
            M_56BDB0 *m = p1->f68;
            if (p0->f68 && m) {
                m->TransformPoints();
                if (p0->f4c & 4) {
                    if (p1->f50->GetRotation()->x == 0.0f && p1->f50->GetRotation()->y == 0.0f && p1->f50->GetRotation()->z > 0.0f) {
                    Out_56BDB0 o;
                    m->s3c.TransformPointTo((float *)&c, &o);
                    double wf = W;
                    f18 = o.z;
                    f8 = o.x - wf;
                    fc = o.y - wf;
                    f10 = o.x + wf;
                    f14 = o.y + wf;
                    f1c = (float)H + o.z;
                    } else {
                    hit = 1;
                    float hf = (float)H * 0.5f;
                    float r = sqrt(W * W + hf * hf);
                    V3_56BDB0 v2(c);
                    v2.z += hf;
                    Out_56BDB0 o;
                    m->s3c.TransformPointTo((float *)&v2, &o);
                    f8 = o.x - r;
                    fc = o.y - r;
                    f10 = o.x + r;
                    f14 = o.y + r;
                    f18 = o.z - r;
                    f1c = o.z + r;
                    }
                } else {
                    hit = 1;
                    float r = p0->f50->fdc;
                    p0->f50->UpdateRootMatrix();
                    p0->f50->UpdateMatrices();
                    V3_56BDB0 v2(*(V3_56BDB0 *)p0->f50->GetWorldCenter());
                    Out_56BDB0 o;
                    m->s3c.TransformPointTo((float *)&v2, &o);
                    f8 = o.x - r;
                    fc = o.y - r;
                    f10 = o.x + r;
                    f14 = o.y + r;
                    f18 = o.z - r;
                    f1c = o.z + r;
                }
                for (int i = 0; i < 4; i++) {
                    short *lst = ((Mesh_56BDB0 *)getm_O2c(&m->fac->h))->p64(i);
                    while (lst[idx[i]] != -1) {
                        Face_56BDB0 *f = ((Mesh_56BDB0 *)getm_O2c(&m->fac->h))->p50() + lst[idx[i]];
                        int beyond = 0;
                        float va = vtx_O2c(f, f->b74)[0];
                        float vb = vtx_O2c(f, f->b75)[1];
                        float vc = vtx_O2c(f, f->b76)[0];
                        float vd = vtx_O2c(f, f->b77)[1];
                        if ((i == 0 && va >= f10) || (i == 1 && vb >= f14) || (i == 2 && vc <= f8) || (i == 3 && vd <= fc))
                            beyond = 1;
                        if (!beyond)
                            break;
                        idx[i]--;
                    }
                    while (lst[idx[i] + 1] != -1) {
                        Face_56BDB0 *f = ((Mesh_56BDB0 *)getm_O2c(&m->fac->h))->p50() + lst[idx[i] + 1];
                        int k = m->fac->GetFaces() + lst[idx[i] + 1] * 0x60;
                        Elem_56BDB0 *e74 = &f->e[f->b74];
                        float va = ev_O2c(e74)[0];
                        Elem_56BDB0 *e75 = &f->e[f->b75];
                        float vb = ev_O2c(e75)[1];
                        Elem_56BDB0 *e76 = &f->e[f->b76];
                        float vc = ev_O2c(e76)[0];
                        Elem_56BDB0 *e77 = &f->e[f->b77];
                        float vd = ev_O2c(e77)[1];
                        if (!((i == 0 && va < f10) || (i == 1 && vb < f14) || (i == 2 && vc > f8) || (i == 3 && vd > fc)))
                            break;
                        if (ev_O2c(e76)[0] >= f8 - 1.5 && ev_O2c(e74)[0] <= f10 - -1.5 && ev_O2c(e77)[1] >= fc - 1.5 && ev_O2c(e75)[1] <= f14 - -1.5) {
                            int val = m->fac->GetPoints();
                            New_56BDB0 *q;
                            for (q = (New_56BDB0 *)head; q; q = q->next)
                                if (q->id == k)
                                    break;
                            if (!q) {
                                q = new New_56BDB0;
                                q->id = k;
                                q->val = val;
                                q->flags = hit != 0;
                                q->next = (New_56BDB0 *)head;
                                head = (Node_56BDB0 *)q;
                            }
                        }
                        idx[i]++;
                    }
                }
            }
        }
    }
}

// ---- 56CB10 (O21b): the tail stands in both arms, the compiler merges it after register allocation
inline int rget_56CB10(Res_56BDB0 *r) { return r->p == 0 ? r->Load() : r->p; }
inline Data_56CB10 *getv_56CB10(H_56CB10 *h) { return (Data_56CB10 *)((char *)rget_56CB10(h->res) + h->off); }
inline int box2_56CB10(Actor_56CB10 *x, Actor_56CB10 *y) {
    return x->f14 < y->f34 && x->f34 > y->f14 && x->f4 < y->f24 && x->f24 > y->f4 && x->f44 < y->f48 && x->f48 > y->f44;
}
inline int box3(Actor_56CB10 *x, Actor_56CB10 *y) { int r; if (x->f14 < y->f34 && x->f34 > y->f14 && x->f4 < y->f24 && x->f24 > y->f4 && x->f44 < y->f48 && x->f48 > y->f44) r = 1; else r = 0; return r; }
inline int vis_56CB10(Ob_56CB10 *o) { return g_wth_56CB10 == 0 ? o->f14 & 2 : o->IsSolidItem(); }
inline Link_56CB10 *find_56CB10(Actor_56CB10 *a, int id) {
    for (Link_56CB10 *n = a->f80; n; n = n->next)
        if (g_Recs_56CB10[n->idx].id == id)
            return n;
    return 0;
}
inline V3_56CB10 wpos_56CB10(Actor_56CB10 *x) {
    V3_56CB10 c(getv_56CB10(&x->h54)->pos);
    V3_56CB10 t;
    x->f68->xf.TransformPointTo(&c, &t);
    return t;
}
// 56CB10 CollisionContact::Test: Decides whether the two bodies touch; for the full test also notes the touch; returns 1 if it blocks.
int Rec_56CB10::Test_56CB10(int p1) {
    int ov;
    int pri;
    if ((a->f4c & 0x200) || (pri = 1, (b->f4c & 0x200)))
        pri = 2;
    if (f30 & 0x20)
        return 0;
    if (f38 && !p1) {
        if (a->f4c & 0xc) {
            if (TestFaceAgainstShape((Body_56CB10 *)f38, f3c) & 1) {
                f30 |= 2;
                return 1;
            }
        } else if (f40) {
            if (Triangle_Intersects(f40, f44, f38, f3c, 0)) {
                f30 |= 2;
                return 1;
            }
        }
    }
    int res = 0;
    int hit = p1;
    f38 = f40 = 0;
    f3c = f44 = 0;
    if (p1) {
        int id = (int)*b->f70;
        Link_56CB10 *n = find_56CB10(a, id);
        if (n)
            n->f8 &= ~1;
    }
    if (b->f4c & 0x40) {
        if (*a->f70 && (ov = box3(a, b)) && p1) {
            a->AddTouch((unsigned)*b->f70, 4, 0);
            f30 &= ~2;
            return 0;
        }
        goto fail;
    }
    if ((a->f4c & 0x200) || (b->f4c & 0x200)) {
        if (!p1)
            return 0;
        if (*a->f70 && *b->f70 && (ov = box3(a, b)))
            hit = 1;
    }
    if (!hit) {
        if (*a->f70 && !vis_56CB10(*a->f70))
            goto fail;
        if (*b->f70 && !vis_56CB10(*b->f70)) {
        fail:
            f30 &= ~2;
            return 0;
        }
    }
    if (a->f4c & 8) {
        float r1 = getv_56CB10(&a->h54)->rad;
        if (b->f4c & 8) {
            float r2 = getv_56CB10(&b->h54)->rad;
            V3_56CB10 v1 = wpos_56CB10(a);
            V3_56CB10 v2 = wpos_56CB10(b);
            V3_56CB10 d = v1 - v2;
            float dd = d.Dot(d);
            float s = r2 + r1;
            if (dd <= s * s)
                res = pri;
            return res & 1;
        }
        if (b->f4c & 4) {
            V3_56CB10 a1 = wpos_56CB10(a);
            V3_56CB10 b1(b->f50->c);
            V3_56CB10 d = a1 - b1;
            float d2 = d.x * d.x + d.y * d.y;
            float r = r1;
            if (b->f50) {
                b->f104 = b->f50->fcc;
                b->f108 = b->f50->fc8 - -5.0f;
            }
            if (a1.z < b1.z) {
                float h = b1.z - a1.z;
                r = r1 * r1 - h * h;
                if (r < 0.0f)
                    r = 0.0f;
                r = sqrt(r);
            } else {
                float top = b->f108 + b1.z;
                if (a1.z > top) {
                    float h = top - a1.z;
                    r = r1 * r1 - h * h;
                    if (r < 0.0f)
                        r = 0.0f;
                    r = sqrt(r);
                }
            }
            float s = b->f104 + r;
            if (d2 <= s * s)
                res = pri;
            return res & 1;
        }
    }
    if (a->f4c & 0xc) {
        if (b->f4c & 4) {
            if (a->f44 < b->f48 && a->f48 > b->f44) {
                V3_56CB10 v1(a->f50->c);
                V3_56CB10 v2(b->f50->c);
                V3_56CB10 d = v1 - v2;
                float d2 = d.x * d.x + d.y * d.y;
                if (a->f50)
                    a->f104 = a->f50->fcc;
                if (b->f50)
                    b->f104 = b->f50->fcc;
                float s = a->f104 + b->f104;
                if (d2 <= s * s)
                    res = pri;
            }
        } else {
            g_cnt_56CB10++;
            if (box2_56CB10(a, b)) {
                g_cnt2_56CB10++;
                for (Node_56CB10 *n = head; n; n = n->next) {
                    if ((p1 || !(n->id->f5c->f54 & 0x10)) && !(res & 1)) {
                        res |= TestFaceAgainstShape(n->id, n->val);
                        if (res & 1) {
                            if (pri != 2)
                                break;
                            res &= ~1;
                            res |= 2;
                        }
                    }
                }
            }
        }
    } else {
        g_cnt_56CB10++;
        if (box2_56CB10(a, b)) {
            g_cnt2_56CB10++;
            for (Node_56CB10 *n = head; n; n = n->next) {
                if ((p1 || !(n->id->f5c->f54 & 0x10)) && !(res & 1)) {
                    res |= TestFaceAgainstMesh(n->id, n->val);
                    if (res & 1) {
                        if (pri != 2)
                            break;
                        res &= ~1;
                        res |= 2;
                    }
                }
            }
        }
    if (hit) {
        if (p1 && res) {
            if (res & 2)
                b->f4c |= 0x4000;
            a->AddTouch((unsigned)*b->f70, 0x10, 0);
        }
        f38 = f40 = 0;
        f3c = f44 = 0;
    }
    if (res & 1)
        f30 |= 2;
    else
        f30 &= ~2;
    return res & 1;
    }
    if (hit) {
        if (p1 && res) {
            if (res & 2)
                b->f4c |= 0x4000;
            a->AddTouch((unsigned)*b->f70, 0x10, 0);
        }
        f38 = f40 = 0;
        f3c = f44 = 0;
    }
    if (res & 1)
        f30 |= 2;
    else
        f30 &= ~2;
    return res & 1;
}
