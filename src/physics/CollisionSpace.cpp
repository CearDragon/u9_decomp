#include "physics/Triangle_5630B0.h"
#include "physics/CollisionBody_564340.h"
#include "physics/CollisionSpace_56D490.h"
#include "physics/CollisionSpace_56D750.h"
#include "physics/CollisionSpace_56DC60.h"

/* Pk_N3h: fun_00567300, fun_0056d2b0, fun_0056d2d0, fun_0056d3b0 (N3h_sonnet) */
// 567300 CollisionBody::IsSegmentBlocked: Returns 1 if this body stops the sphere on its way.
int Big_567300::IsSegmentBlocked(Hv_567300 *a, Hv_567300 *b, float c, int d)
{
    float tmp[3];
    if (CastSphereAgainstSelf(tmp, a, b, c - -0.5f, d) < 1.0f)
        return 1;
    return 0;
}
// 56D2B0 CollisionSpace::CollisionSpace: Clears the two sorted lists.
Sub_56D2B0::Sub_56D2B0()
{
    m0 = 0;
    m4 = 0;
    m8 = 1;
    mc = 0;
}
struct Lists_56D2D0 {
    Ent_564340 *head[2];
    Node_564340 *AddModel(Obj_564340 *o);
};
void *operator new(unsigned);
#define LINK(h, i, j) \
    n->e[i].prev = &n->e[j]; \
    n->e[j].next = &n->e[i]; \
    n->e[i].next = h; \
    if (h) { \
        n->e[j].prev = h->prev; \
        if (h->prev) h->prev->next = &n->e[j]; \
        h->prev = &n->e[i]; \
    } else \
        n->e[j].prev = 0; \
    h = &n->e[i];
// 56D2D0 CollisionSpace::AddModel: Makes the body of a model and enters its parts into both lists.
Node_564340 *Lists_56D2D0::AddModel(Obj_564340 *o)
{
    Node_564340 *r = new Node_564340(o);
    for (Node_564340 *n = r; n; n = n->m6c) {
        LINK(head[0], 0, 2)
        LINK(head[1], 1, 3)
    }
    return r;
}
struct Lists_56D3B0 {
    Ent_564340 *head[2];
    Node_564340 *AddZone(int id, const float *lo, const float *hi);
};
void *operator new(unsigned);
// 56D3B0 CollisionSpace::AddZone: Makes a zone from two corners and enters it into both lists.
Node_564340 *Lists_56D3B0::AddZone(int id, const float *lo, const float *hi)
{
    Node_564340 *n = new Node_564340(id, lo, hi);
    LINK(head[0], 0, 2)
    LINK(head[1], 1, 3)
    return n;
}
// 5637A0 ModelIterator::ModelIterator: Starts at the first drawn model of a camera.
Iter_5637A0::Iter_5637A0(Obj_5637A0 *a, int b) {
    p = a;
    id = b;
    node = a->f11c;
}
// 5637D0 ModelIterator::First: Goes to the first model and returns it.
Node_5637A0 *Iter_5637A0::First() {
    return node = p->f11c;
}
// 5637F0 ModelIterator::Next: Goes to the next model and returns it.
Node_5637A0 *Iter_5637A0::Next() {
    if (node)
        node = node->next;
    return node;
}

// 56D490 CollisionSpace::RequestPairRebuild: Asks for the pairs to be made again (field C).
void Lists_56D490_D3b::RequestPairRebuild() { on = 1; }
// 56D4A0 CollisionSpace::RebuildPairs: Sorts and makes the pairs of all marked bodies again in one walk along the list.
void Lists_56D490_D3b::RebuildPairs()
{
    if (!on) return;
    on = 0;
    Sort_56D680();
    if (!a) return;
    for (cur = a; cur->prev; cur = cur->prev) ;
    End_56D4A0_D3b *p = cur;
    Cell_56D4A0_D3b *list = 0;
    for (; p; p = p->next) {
        if (p->x & 1) {
            if (p->owner->f4c & 0x2000) {
                p->owner->f4c &= ~0x2000;
                Body_56D4A0_D3b *b = p->owner;
                Edge_56D4A0_D3b *e = b->m78;
                while (e) {
                    Edge_56D4A0_D3b *nx = (b == e->n[0]) ? e->nx[0] : e->nx[1];
                    e->Unlink_566750();
                    delete e;
                    e = nx;
                }
                for (Cell_56D4A0_D3b *c = list; c; c = c->next) {
                    Body_56D4A0_D3b *a = p->owner;
                    Body_56D4A0_D3b *o = c->body;
                    if (o->e[1].x < a->e[3].x && o->e[3].x > a->e[1].x && a->CanCollideWith(o)) {
                        Edge_56D4A0_D3b *g = new Edge_56D4A0_D3b(p->owner, c->body);
                        if (g->c) g->c->flags30 &= ~1;
                    }
                }
            }
            Cell_56D4A0_D3b *n = (Cell_56D4A0_D3b *)operator new(sizeof(Cell_56D4A0_D3b));
            n->body = p->owner;
            n->next = list;
            list = n;
        } else {
            Cell_56D4A0_D3b *q = 0;
            Cell_56D4A0_D3b *c = list;
            while (c) {
                Cell_56D4A0_D3b *nx = c->next;
                if (c->body == p->owner) {
                    if (q) q->next = c->next; else list = c->next;
                    operator delete(c);
                    break;
                }
                q = c;
                c = nx;
            }
        }
    }
}
// 56E370 not named: Empty function, called only from unused code.
void f56e370_D3b() {}

// 56D750 CollisionSpace::Clear: Removes all bodies.
void List_56D770::Clear_56D750() {
    while (head[0]) RemoveBody(head[0]->owner, 0);
}
inline int ok_56D770(Slot_56D770 &p) { return p.v && g_recs_56D770[p.v].obj; }
// 56D770 CollisionSpace::RemoveBody: Removes a body with its parts, pairs, touches and list ends and deletes it; if asked, first tells touched objects that the contact is over.
void List_56D770::RemoveBody(Node_56D770 *node, int flag) {
    if (node == node->m70) {
        Node_56D770 *c = node->m6c;
        while (c) {
            Node_56D770 *nx = c->m6c;
            RemoveBody(c, 0);
            c = nx;
        }
        node->m6c = 0;
    }
    if (flag && g_on_56D770 == 1 && node->id) {
        Msg_56D770 *head = 0;
        for (Ev_56D770 *ev = node->m80; ev; ev = ev->next) {
            Slot_56D770 s;
            s.set(g_recs_56D770[ev->s.v].obj);
            Slot_56D770 t;
            t.set(node->id);
            if (t.v == s.v) s.set(0);
            if (ev->flags & 2) {
                if (*g_saver_56D770 == 0)
                    head = new Msg_56D770(head, s.obj(), node->id, ev->mc);
                if (!(ev->flags & 4) && *g_saver_56D770 == 0)
                    head = new Msg_56D770(head, node->id, s.obj(), ev->mc);
            }
        }
        while (head) {
            Msg_56D770 *m = head;
            head = m->next;
            if (ok_56D770(m->a) && ok_56D770(m->b)) {
                Obj_56D770 *y = g_recs_56D770[m->b.v].obj;
                Obj_56D770 *x = m->a.get();
                F4_56D770 k; k.f = m->m;
                g_recs16_56D770[x->wa].Usecode_SendEvent(4, x, y, k, m->n);
            }
            delete m;
        }
    }
    Link_56D770 *l = node->m78;
    while (l) {
        Link_56D770 *nx;
        if (node == l->a) nx = l->nextA;
        else nx = l->nextB;
        l->Unlink_566750();
        delete l;
        l = nx;
    }
    while (node->m80) {
        Ev_56D770 *nx = node->m80->next;
        delete node->m80;
        node->m80 = nx;
    }
    unlink(0, &node->e[0]);
    unlink(1, &node->e[1]);
    unlink(0, &node->e[2]);
    unlink(1, &node->e[3]);
    delete node;
}

// 56DC60 CollisionSpace::FindBodiesOnSegment: Returns a list of all solid bodies hit by a thin line between two points, or only the first one; can leave out NPCs.
Out_56DC60 *Wld_56DC60::FindBodiesOnSegment(V_56DC60 *a, V_56DC60 *b, int c, int d)
{
    Out_56DC60 *res = 0;
    V_56DC60 lo(*a);
    V_56DC60 hi(*b);
    if (lo.x > hi.x) { float t = lo.x; lo.x = hi.x; hi.x = t; }
    if (lo.y > hi.y) { float t = lo.y; lo.y = hi.y; hi.y = t; }
    if (lo.z > hi.z) { float t = lo.z; lo.z = hi.z; hi.z = t; }
    int ix0 = ftoi_56DC60(lo.x);
    int ix1 = ftoi_56DC60(hi.x);
    Tn_56DC60 *n = head;
    while (n && n->left) n = n->left;
    for (; n; n = n->next) {
        int k = n->key;
        if ((k >> 1) > ix1) break;
        Ent_56DC60 *e = n->e;
        if (!(k & 1)) continue;
        if (n->e->f4c & 0x40) continue;
        if (e->f4c & 0x20) continue;
        Q_56DC60 *q = *e->p70;
        if (q) {
            int t;
            if (g_wth_56DC60 == 0) t = q->f14 & 2; else t = q->IsSolidItem();
            if (!t) continue;
            if (d) { if ((*e->p70)->w0a < 0x200) continue; }
        }
        if ((e->m24 >> 1) < ix0) continue;
        if ((float)(e->m14 >> 1) > hi.y) continue;
        if ((float)(e->m34 >> 1) < lo.y) continue;
        if ((float)e->m44 > hi.z) continue;
        if ((float)e->m48 < lo.z) continue;
        T_56DC60 tmp;
        if (!(e->CastSphereAgainstSelf(&tmp, a, b, 0.5f, 0) < 1.0f)) continue;
        if (c) {
            Out_56DC60 *nn = (Out_56DC60 *)operator new(8);
            nn->next = res;
            nn->e = e;
            res = nn;
        } else {
            g_hit_56DC60.e = e;
            res = &g_hit_56DC60;
            break;
        }
    }
    return res;
}
