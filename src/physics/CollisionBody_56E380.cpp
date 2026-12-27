#include "physics/CollisionBody_56D770.h"
#include "physics/CollisionBody_564340.h"
#include "physics/CollisionBody_56EAB0.h"
#include "physics/CollisionBody_56F750.h"
#include "world/ChunkGrid_56FE70.h"

struct Ref_56E380 { int a; ElemSlot s; };
// 56E380 CollisionBody::ReleaseHandle: Releases the object handle at +0x7C and forgets it.
void Thing_56E380::ReleaseHandle()
{
    if (m7c) {
        ElemSlot *s = &m7c->s;
        s->Release(s->v);
        s->v = 0;
        m7c = 0;
    }
}

struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct V3_N2f { float x, y, z; V3_N2f() {} V3_N2f(const V3_N2f &o); };
struct Owner { void Add(unsigned, unsigned, unsigned); };
struct N56_N2f { N56_N2f *next; int idx; unsigned flags; };
struct K56_N2f { char _p[0x54]; unsigned char b54; };
struct O56_N2f { char _p[0x5c]; K56_N2f *m5c; };
struct E56_N2f { O56_N2f *obj; int val; int _p; E56_N2f *next; };
struct S56_N2f { char _p[0x34]; E56_N2f *head; };
struct M56_N2f { char _p[0xbc]; V3_N2f pos; float c8; int cc; };
struct X14_N1f;
struct L56_N2f { S56_N2f *s; X14_N1f *a; X14_N1f *b; L56_N2f *na; L56_N2f *nb; };
int __fastcall Triangle_GetHeightInCylinder(V3_N2f *, O56_N2f *, int, int, float *, float *, float *, V3_N2f *);
struct X14_N1f {
    int _00;
    int x0;
    char _p08[0xc];
    int y0;
    char _p18[0xc];
    int x1;
    char _p28[0xc];
    int y1;
    char _p38[0xc];
    int z0;
    int z1;
    unsigned m4c;
    M56_N2f *m50;
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _p54[0x1c];
#else
    char _p54[0x18];
#endif
    int *m70;
    X14_N1f *m74;
    L56_N2f *m78;
    char _p7c[4];
    N56_N2f *m80;
    char _p84[0x80];
    int m104;
    float m108;
    N56_N2f *find(int id) {
        for (N56_N2f *n = m80; n; n = n->next)
            if (g_Recs[n->idx].id == id) return n;
        return 0;
    }
    int overlap(X14_N1f *o) {
        if (y0 < o->y1 && y1 > o->y0 && x0 < o->x1 && x1 > o->x0 && z0 < o->z1 && z1 > o->z0) return 1;
        return 0;
    }
    void UpdateTouches();
};
// 56E3B0 CollisionBody::UpdateTouches: Marks all touches as old, finds the bodies that are touched now and the body it stands on.
void X14_N1f::UpdateTouches()
{
    if (this && *m70) {
        for (N56_N2f *n = m80; n; n = n->next)
            n->flags &= ~1;
        V3_N2f pos(m50->pos);
        if (m50) {
            m104 = m50->cc;
            m108 = m50->c8 - -5.0f;
        }
        m4c &= ~0x1000;
        m74 = 0;
        float h;
        float best = -1.0f;
        float d;
        float u;
        V3_N2f nrm;
        L56_N2f *l = m78;
        while (l) {
            X14_N1f *o = this == l->a ? l->b : l->a;
            if (o && *o->m70) {
                N56_N2f *k = find(*o->m70);
                if (k) k->flags &= ~1;
                if (o->m4c & 0x40) {
                    if ((overlap(o) ? 1 : 0)) ((Owner *)this)->Add(*o->m70, 4, 0);
                } else if (!(o->m4c & 0xc)) {
                    for (E56_N2f *e = l->s->head; e; e = e->next) {
                        if (Triangle_GetHeightInCylinder(&pos, e->obj, m104, e->val, &d, &h, &u, &nrm)) {
                            if ((e->obj->m5c->b54 & 0x10) && h > pos.z && m108 + pos.z > d) {
                                ((Owner *)this)->Add(*o->m70, 0x10, 0);
                                break;
                            }
                            if (h > best && pos.z + m108 >= h) {
                                best = h;
                                if (h > pos.z - m108) m74 = o;
                            }
                        }
                    }
                }
            }
            if (this == l->a) l = l->na;
            else l = l->nb;
        }
    }
}

// 56FBB0 Mesh_CreateBox: Makes a mesh of 12 triangles for the box between two corners.
Mesh_56EAB0 * __fastcall Mesh_CreateBox(float *a, float *b)
{
    Mesh_56EAB0 *m = new Mesh_56EAB0(12, 8, 0, 0);
    Elem7c_56EAB0 *el = m->p50();
    Elem0c_56EAB0 *v = m->p58();
    Rec18_56EAB0 *r = m->alloc60(1);
    r->a = 0; r->b = 0; r->c = 0; r->d = 12;
    r->g = 0xff; r->h = 0xff; r->i = 0; r->j = 0; r->k = 0; r->l = 0; r->m = 0; r->n = 0;
    r->o = 0;
    for (int i = 0; i < 8; i++) {
        v->x = (i & 1) ? b[0] : a[0];
        v->y = (i & 2) ? b[1] : a[1];
        v->z = (i & 4) ? b[2] : a[2];
        v++;
    }
    Elem0c_56EAB0 *vv = m->p58();
    signed char *t = g_tab7944c0;
    do {
        for (int j = 0; j < 3; j++) {
            el->e[j].idx = t[j];
            el->e[j].SetPoint(&vv[t[j]]);
            el->e[j].pad[3] = 0; el->e[j].pad[4] = 0;
        }
        el->mat = 0;
        el->b[0] = 0xff; el->b[1] = 0xff; el->b[2] = 0xff; el->b[3] = 0;
        el->flags = 8;
        t += 3; el++;
    } while ((int)t < (int)(g_tab7944c0 + 36));
    m->run240(); m->bounds460(); m->bounds6f0(1);
    return m;
}
// 56F590 CollisionBody::SetPartsInSpace: Makes the bodies of all further parts of the model, or removes them from the space.
void Node_56F590::SetPartsInSpace(int arg)
{
    if (arg) {
        if (!m6c) {
            m68 = scanA_56F590(obj);
            Node_56F590 *last = this;
            if (m68) {
                Thing_56F590 *th = scanB_56F590(obj);
                while (th) {
                    last->m6c = new Node_56F590(this, th, 1);
                    last->m6c->m78 = 0;
                    last->m6c->m7c = 0;
                    last->m6c->m80 = 0;
                    last->m6c->m10c = 0;
                    last = last->m6c;
                    th = scanB_56F590(obj);
                }
            }
            last->m6c = 0;
        }
    }
    if (!arg && m6c) {
        Node_56F590 *n = m6c;
        while (n) {
            Node_56F590 *nx = n->m6c;
            g_851334_56F770->m8->RemoveBody(n, 0);
            n = nx;
        }
        m6c = 0;
    }
}
// 56F920 CollisionBody::RebuildForObject: Connects the body with a new drawn object: makes its parts, bounds, pairs and faces again.
void Node_56F590::RebuildForObject(Obj_56F590 *o)
{
    Link_56F590 *l = m78;
    while (l) {
        Rec_56F770 *r = l->rec;
        unsigned f = r->flags & 0x20;
        clr_56F920(r);
        l->rec->Init_56B3A0();
        l->rec->flags |= f;
        l = (this == l->a) ? l->nextA : l->nextB;
    }
    if (m6c) SetPartsInSpace(0);
    obj = o;
    m68 = scanA_56F590(o);
    if (m68) ref.cp(m68->p->pr);
    if (!(m4c & 4)) SetPartsInSpace(1);
    setpos_56F920(this, &Hv3_56F770(0, 0, 0));
    if (!g_851334_56F770->m8->mc) g_851334_56F770->m8->mc = 1;
    InsertEndpoints();
    for (Node_56F590 *q = m6c; q; q = q->m6c) q->InsertEndpoints();
    {
    V3_56F920 v(m70->o->GetPosition());
    ComputeBounds((Hv3_56F770 *)&v);
    }
    e[0].bubble(0);
    e[1].bubble(1);
    e[2].bubble(0);
    e[3].bubble(1);
    l = m78;
    while (l) {
        if (l->rec) {
            if (l->rec->flags & 1) {
                Link_56F590 *nx = (this == l->a) ? l->nextA : l->nextB;
                l->Unlink_566750();
                delete l;
                l = nx;
                continue;
            }
            l->rec->UpdateFaces();
        }
        l = (this == l->a) ? l->nextA : l->nextB;
    }
}
// 56F2F0 CollisionBody::SetPartsLoaded: Makes or deletes the bodies of all further parts of the model, without entering them into the space.
void Node_56F590::SetPartsLoaded(int arg)
{
    if (m0->k != 0xb9) {
        if (arg) {
            if (!m6c) {
                m68 = scanA_56F590(obj);
                ref.cp(m68->pa8->pr);
                Node_56F590 *last = this;
                if (m68) {
                    Thing_56F590 *th = scanB_56F590(obj);
                    while (th) {
                        if (th->pa8) {
                            last->m6c = new Node_56F590(this, th, 0);
                            last->m6c->m78 = 0;
                            last->m6c->m7c = 0;
                            last->m6c->m80 = 0;
                            last->m6c->m10c = 0;
                            last = last->m6c;
                        }
                        th = scanB_56F590(obj);
                    }
                }
                last->m6c = 0;
            }
        }
        if (!arg && m6c) {
            Node_56F590 *n = m6c;
            do {
                Node_56F590 *nx = n->m6c;
                Link_56F590 *l = n->m78;
                while (l) {
                    Link_56F590 *nl = (n == l->a) ? l->nextA : l->nextB;
                    l->Unlink_566750();
                    if (l) {
                        if (l->rec) { l->rec->DeletingDtor(1); l->rec = 0; }
                        operator delete(l);
                    }
                    l = nl;
                }
                while (n->m80) {
                    S80_56F2F0 *pn = n->m80->next;
                    delete n->m80;
                    n->m80 = pn;
                }
                delete n;
                n = nx;
            } while (n);
            m6c = 0;
        }
    }
}

// 56F750 CollisionBody::SetMesh: Unused. Points the body to a mesh in memory.
void Node_56F750_D3b::SetMesh(int p)
{
    res.base = p;
    res.cnt = 0;
    ref.SetResource(&res, 0);
}
// 56FD40 CollisionBody::SetFixedBounds: Unused. Sets the bounds of the body to a given box and refreshes the pairs.
void Node_56F750_D3b::SetFixedBounds(const float *lo, const float *hi)
{
    f4c |= 0x10;
    z0 = (int)lo[2] - 1;
    z1 = (int)hi[2] + 1;
    parts[0].x = (int)lo[0] * 2 - 1;
    parts[1].x = (int)lo[1] * 2 - 1;
    parts[2].x = (int)hi[0] * 2 + 2;
    parts[3].x = (int)hi[1] * 2 + 2;
    parts[0].bubble(0);
    parts[1].bubble(1);
    parts[2].bubble(0);
    parts[3].bubble(1);
    Edge_5665D0 *e = m78;
    while (e) {
        Contact_569100 *c = e->c;
        if (c) {
            if (c->flags30 & 1) {
                Edge_5665D0 *nx = ((Body_565D70 *)this == e->n[0]) ? e->nx[0] : e->nx[1];
                e->Unlink_566750();
                delete e;
                e = nx;
                continue;
            }
            c->UpdateFaces();
        }
        e = ((Body_565D70 *)this == e->n[0]) ? e->nx[0] : e->nx[1];
    }
}
// these two only make the compiler emit the vector deleting destructor 570220 (used normally first, then without inlining)
void del570220_D3b(Cell_570220_D3b *p) { delete[] p; }
#pragma inline_depth(0)
void del570220b_D3b(Cell_570220_D3b *p) { delete[] p; }
#pragma inline_depth()

struct Cl_56FE70 : Cell2_56FE70 { ~Cl_56FE70() { m56b400(); } };
struct Nl_56FE70 : Node_56FE70 { ~Nl_56FE70() { if (c) { delete (Cl_56FE70 *)c; c = 0; } } };
// 56FE70 CollisionBody::ExpandBounds: Enlarges the bounds so that they hold a sphere around a point, and keeps them so (flag 0x10).
void B_56FE70::ExpandBounds(V3_56FE70 *p, float r)
{
    V3_56FE70 lo(*p);
    V3_56FE70 hi(*p);
    float m;
    lo.x -= r;
    m = (float)(e0.v >> 1);
    if (lo.x > m) lo.x = m;
    lo.y -= r;
    m = (float)(e1.v >> 1);
    if (lo.y > m) lo.y = m;
    lo.z -= r;
    m = (float)z44;
    if (lo.z > m) lo.z = m;
    hi.x += r;
    m = (float)(e2.v >> 1);
    if (hi.x < m) hi.x = m;
    hi.y += r;
    m = (float)(e3.v >> 1);
    if (hi.y < m) hi.y = m;
    hi.z += r;
    m = (float)z48;
    if (hi.z > m) hi.z = m;
    f4c |= 0x10;
    z44 = (int)lo.z - 1;
    z48 = (int)hi.z + 1;
    e0.v = (int)lo.x * 2 - 1;
    e1.v = (int)lo.y * 2 - 1;
    e2.v = (int)hi.x * 2 + 2;
    e3.v = (int)hi.y * 2 + 2;
    e0.bubble(0);
    e1.bubble(1);
    e2.bubble(0);
    e3.bubble(1);
    Node_56FE70 *n = l78;
    while (n) {
        if (n->c) {
            if (n->c->fl & 1) {
                Node_56FE70 *nx = (this == n->b) ? n->n1 : n->n2;
                n->Unlink_566750();
                delete (Nl_56FE70 *)n;
                n = nx;
                continue;
            }
            n->c->UpdateFaces();
        }
        n = (this == n->b) ? n->n1 : n->n2;
    }
}
