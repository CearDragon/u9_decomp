#include "physics/CollisionBody_5642F0.h"
#include "physics/CollisionBody_564340.h"
#include "physics/CollisionBody_5650D0.h"

// 5642F0 SweepEndpoint::SwapWithPreviousOnly: Changes places with the entry before it in the sorted list.
void Ent_5642F0_D3a::SwapWithPreviousOnly(int)
{
    g_swaps_ae90f8_D3a++;
    if (next) next->prev = prev;
    prev->next = next;
    next = prev;
    prev = next->prev;
    if (prev) prev->next = this;
    if (next) next->prev = this;
}
// 564740 SweepEndpoint::Unlink: Takes the entry out of its list.
void Ent_5642F0_D3a::Unlink_564740()
{
    if (next) next->prev = prev;
    if (prev) prev->next = next;
    next = 0;
    prev = 0;
}
// 564770 Model_FirstSolidPart: Returns the first part of a model that has a mesh and is not excluded.
Thing_5642F0_D3a *Obj_5642F0_D3a::Model_FirstSolidPart()
{
    if (lst.Reset()) {
        for (Thing_5642F0_D3a *t = lst.GetCurrent(); t; t = lst.Next())
            if (t->p && !(t->flags & 0x100) && t->p->cnt > 0) return t;
    }
    return 0;
}
// 5647C0 Model_NextSolidPart: Returns the next such part.
Thing_5642F0_D3a *Obj_5642F0_D3a::Model_NextSolidPart()
{
    if (lst.GetCurrent()) {
        for (Thing_5642F0_D3a *t = lst.Next(); t; t = lst.Next())
            if (t->p && !(t->flags & 0x100) && t->p->cnt > 0) return t;
    }
    return 0;
}
// 565010 CollisionBody::DeletePairs: Removes and deletes all pairs of the body.
void Node_5642F0_D3a::DeletePairs()
{
    Edge_5642F0_D3a *e = edges;
    while (e) {
        Edge_5642F0_D3a *nx = this == e->n[0] ? e->nx[0] : e->nx[1];
        e->Unlink();
        delete e;
        e = nx;
    }
}
// 565400 CollisionBody::GetMeshCenter: Returns the center of the mesh in the world.
V3_5642F0_D3a Node_5642F0_D3a::GetMeshCenter()
{
    V3_5642F0_D3a p(*(V3_5642F0_D3a *)(base() + off + 8));
    V3_5642F0_D3a o;
    thing->mat.TransformPointTo(&p, &o);
    return o;
}
// 565460 CollisionBody::GetVelocity: Returns the speed of the moving body, else 0.
V3_5642F0_D3a Node_5642F0_D3a::GetVelocity()
{
    if (mot) return mot->vel;
    return g_zero_131f6a8_D3a;
}
// velocity of the body at the point p
// 5654A0 CollisionBody::GetPointVelocity: Returns the speed of a point of the body: speed plus spin times the arm.
V3_5642F0_D3a Node_5642F0_D3a::GetPointVelocity(const V3_5642F0_D3a &p)
{
    if (mot) {
        V3_5642F0_D3a c = body()->pos;
        V3_5642F0_D3a w = body()->spin;
        V3_5642F0_D3a r = w.cross(p - c);
        V3_5642F0_D3a v = body()->vel;
        return v + r;
    }
    return g_zero_131f6a8_D3a;
}
// 565540 CollisionBody::GetAngularVelocity: Returns the spin of the moving body, else 0.
V3_5642F0_D3a Node_5642F0_D3a::GetAngularVelocity()
{
    if (mot) return mot->spin;
    return g_zero_131f6a8_D3a;
}
// 565580 not named: Returns the vector at 30 of the motion record, else 0; meaning not known.
V3_5642F0_D3a Node_5642F0_D3a::f565580_D3a()
{
    if (mot) return mot->v30;
    return g_zero_131f6a8_D3a;
}
// bounding boxes overlap in x, y and z
// 566570 CollisionBody::BoundsOverlap: Returns 1 if the boxes of the two bodies overlap.
int Node_5642F0_D3a::BoundsOverlap(Node_5642F0_D3a *o)
{
    g_tests_98c7a0_D3a++;
    if (e[0].key < o->e[2].key && e[2].key > o->e[0].key && e[1].key < o->e[3].key && e[3].key > o->e[1].key && lo < o->hi && hi > o->lo) return 1;
    return 0;
}
// 566740 CollisionPair::GetNext: Returns the next pair of body 0 or 1.
Edge_5642F0_D3a *Edge_5642F0_D3a::GetNext_566740(int i) { return nx[i]; }
// vertical sweep from a to height *z; *z = height that was reached
// 566810 CollisionBody::CastVertical: Moves a line up or down to a height and gives the height where it stops.
float Node_5642F0_D3a::CastVertical(V3_5642F0_D3a *a, float *z)
{
    V3_5642F0_D3a o;
    float t = CastSphere(&o, a, &(*a + V3_5642F0_D3a(0.0f, 0.0f, *z - a->z)), 0.0f, 2);
    *z = (*z - a->z) * t + a->z;
    return 0.0f;
}

/* Area_564340: fun_00564540, fun_00564e80, fun_00565090, fun_00565380, fun_005655c0, fun_00565900 (A9k_sonnet) */
// 565900 CollisionBody::GetPosition: Returns the position of the model.
V3_564340 Node_564340::GetPosition() { return obj->v_bc; }
// 565090 CollisionBody::SetObject: Stores the map object in the body and its chained bodies.
void Node_564340::SetObject(int a) {
    if (this == m70) {
        for (Node_564340 *n = m6c; n; n = n->m6c) n->SetObject(a);
    }
    id = a;
    if (g_auto_850220 == 0) flags &= ~0xc;
}
// 5655C0 CollisionBody::InsertInSpace: Enters the body and its chained bodies into the sorted lists.
void Node_564340::InsertInSpace() {
    if (g_q_851334->g8->mc == 0) g_q_851334->g8->mc = 1;
    InsertEndpoints();
    for (Node_564340 *c = m6c; c; c = c->m6c) c->InsertEndpoints();
}
// 565380 CollisionBody::GetCenterOfMass: Returns the position of the moving body, or the model's offset point in the world.
V3_564340 Node_564340::GetCenterOfMass() {
    if (m7c) return m7c->v8;
    Hm_564340 t;
    Hv3_564340 t2;
    obj->get188()->ToMatrixTransposed_Copy2((int)&t);
    t.TransformPointTo((float *)((char *)obj + 0x108), &t2);
    return obj->get17c()->w2(t2);
}
// 564540 SweepEndpoint::Reposition: Moves the entry to its right place after its value changed.
void Ent_564340::bubble(int axis) {
    if (key & 1) {
        while (next && key < next->key) next->SwapWithPrevious(axis);
        while (prev && (key >= prev->key || owner == prev->owner)) SwapWithPrevious(axis);
    } else {
        while (prev && key > prev->key) SwapWithPrevious(axis);
        while (next && key <= next->key) next->SwapWithPrevious(axis);
    }
}
// 564E80 CollisionBody::CollisionBody: Makes a body without a model from two corners (a zone).
Node_564340::Node_564340(int a, const float *lo, const float *hi) {
    m11c = 0;
    if (g_auto_850220) m11c = new ElemSlot;
    m70 = this;
    id = a;
    for (int i = 0; i < 4; i++) { e[i].prev = 0; e[i].next = 0; e[i].owner = this; }
    e[0].key = (int)lo[0] * 2 + 1;
    e[2].key = (int)hi[0] * 2;
    e[1].key = (int)lo[1] * 2 + 1;
    e[3].key = (int)hi[1] * 2;
    m44 = ftoi_564340(lo[2]);
    m48 = ftoi_564340(hi[2]);
    flags = 0x40;
    obj = 0; m68 = 0; m6c = 0; m78 = 0; m7c = 0; m80 = 0; x.d2 = 0;
    memset(&mat, 0, sizeof(mat));
    for (int j = 0; j < 6; j++) mc4[j] = 0;
}

void *operator new(unsigned);
void operator delete(void *);
inline int hit_564340(Node_564340 *a, Node_564340 *b) {
    if (a->e[1].key < b->e[3].key && a->e[3].key > b->e[1].key && a->e[0].key < b->e[2].key && a->e[2].key > b->e[0].key) return true;
    return false;
}
// 564340 SweepEndpoint::SwapWithPrevious: Changes places in the sorted list and creates a pair or marks it as ended when two bodies begin or stop to overlap.
void Ent_564340::SwapWithPrevious(int) {
    g_cA_564340++;
    if (key & 1) {
        if (!(prev->key & 1) && !(owner->flags & 0x4240) && !(prev->owner->flags & 0x4240)) {
            Link_564340 *l = find_564340(owner, prev->owner);
            if (l) {
                Rec_564340 *r = l->rec;
                if (r && !(r->flags & 0x20))
                    r->flags |= 1;
            }
        }
    } else {
        if ((prev->key & 1) && owner != prev->owner && ((owner->flags & 1) || (prev->owner->flags & 1))) {
            g_cB_564340++;
            if ((hit_564340(owner, prev->owner) ? 1 : 0) && g_7944a8 && owner->CanCollideWith(prev->owner)) {
                Link_564340 *l = find_564340(owner, prev->owner);
                if (!l)
                    l = new Link_564340(owner, prev->owner);
                Rec_564340 *r = l->rec;
                if (r)
                    r->flags &= ~1;
            }
        }
    }
    if (next)
        next->prev = prev;
    prev->next = next;
    next = prev;
    prev = next->prev;
    if (prev)
        prev->next = this;
    if (next)
        next->prev = this;
}
void operator delete(void *);
// 564D70 CollisionBody::~CollisionBody: Deletes the chained bodies, the touch list and the handle.
Node_564340::~Node_564340() {
    if (this == m70) {
        Node_564340 *n = m6c;
        while (n) {
            Node_564340 *nx = n->m6c;
            delete n;
            n = nx;
        }
        if (m7c) {
            ElemSlot *s = &m7c->s;
            s->Release(s->v);
            s->v = 0;
        }
        if (x.d2)
            x.d2->OnBodyDeleted();
    }
    while (m80) {
        S80_564340 *nx = m80->next;
        delete m80;
        m80 = nx;
    }
    if (m11c) {
        delete m11c;
        m11c = 0;
    }
}
void *operator new(unsigned);
void operator delete(void *);
// 565600 CollisionBody::InsertEndpoints: Finds the place of the four ends in the sorted lists and makes a pair with each overlapping body.
void Node_564340::InsertEndpoints() {
    for (int i = 0; i < 4; i++) {
        Ent_564340 *p = &e[i];
        Ent_564340 *c = p;
        Ent_564340 *t = p;
        if (e[i].next) {
            do {
                c = c->next;
                if (c->key > p->key) t = c;
                else break;
            } while (c->next);
        }
        if (t == &e[i]) {
            c = p;
            Ent_564340 *z = e[i].prev;
            while (z) {
                c = c->prev;
                    if (c->key > p->key && c->owner->m70 != m70) {
                        t = c;
                        break;
                    }
                    z = c->prev;
            }
            if (!c->prev && c->key <= p->key && c != &e[i]) {
                if (e[i].next) e[i].next->prev = e[i].prev;
                if (e[i].prev) e[i].prev->next = e[i].next;
                e[i].prev = 0;
                c->prev = p;
                e[i].next = c;
            }
        }
        if (t != &e[i]) {
            if (e[i].next) e[i].next->prev = e[i].prev;
            if (e[i].prev) e[i].prev->next = e[i].next;
            e[i].prev = t;
            if (t->next) t->next->prev = p;
            e[i].next = t->next;
            t->next = p;
        }
    }
    for (Ent_564340 *q = e[0].prev; q && q != &e[2]; q = q->prev) {
        Node_564340 *o = q->owner;
        if ((o->flags & 0x40000) && e[0].key < o->e[2].key && e[2].key > o->e[0].key && e[1].key < o->e[3].key && e[3].key > o->e[1].key && CanCollideWith(o)) {
            Link_564340 *l = find_564340(this, o);
            if (!l) l = new Link_564340(this, o);
            if (l->rec) {
                l->rec->flags &= ~1;
                l->rec->UpdateFaces();
            }
        }
    }
}

// 564B00 CollisionBody::CollisionBody: Copies a body for another part of the same model.
Node_564340::Node_564340(const Node_564340 *src, Thing_564340 *t, int flag) {
    int i, j;
    id = src->id;
    for (i = 0; i < 4; i++) e[i] = src->e[i];
    m44 = src->m44;
    m48 = src->m48;
    flags = src->flags;
    obj = src->obj;
    ref.SetResource(src->ref.p, src->ref.v);
    m5c = src->m5c;
    m68 = src->m68;
    m6c = src->m6c;
    m70 = src->m70;
    m74 = src->m74;
    m78 = src->m78;
    m7c = src->m7c;
    m80 = src->m80;
    m84 = src->m84;
    mat = src->mat;
    mb8.Assign(&src->mb8);
    for (j = 0; j < 6; j++) mc4[j] = src->mc4[j];
    mdc.Assign(&src->mdc);
    x.a = src->x.a;
    x.b.Assign(&src->x.b);
    x.c.Assign(&src->x.c);
    x.d0 = src->x.d0; x.d1 = src->x.d1; x.d2 = src->x.d2; x.d3 = src->x.d3; x.d4 = src->x.d4; x.d5 = src->x.d5;
    m11c = 0;
    if (g_auto_850220) m11c = new ElemSlot;
    Cnt_564340 *cp = ref.p;
    int c = cp->cnt;
#if U9_VER >= 118    // 1.18 added this store
    cp->f8 = 0;
#endif
    cp->cnt = c + 1;
    m68 = t;
    Pr_564340 *r;
    if (flag) r = &t->p->pr; else r = &t->pa8->pr;
    ref.SetResource(r->c, r->v);
    for (i = 0; i < 4; i++) e[i].owner = this;
}

extern const char g_colbox_O4k[];
// 5650D0 CollisionBody::AttachObject: Connects the body with a map object, sets the solid flag, makes a box if the model needs one and enters it into the space.
void Body_O4k::AttachObject(Obj_O4k *o)
{
    if (this == (Body_O4k *)m70)
        for (Body_O4k *n = m6c; n; n = n->m6c) n->SetObject(o);
    m0 = o;
    if (!g_850220_O4k) m4c &= ~0xc;
    if (o) {
        if (solid_O4k(o)) m4c &= ~0x200; else m4c |= 0x200;
        m4c &= ~1;
        int fl = *(volatile int *)&m0->f14;
        if (!(fl & 1)) {
            short k = m0->w;
            if (g_tab_O4k[m0->w].fa != 0xff && !(g_tab_O4k[(unsigned short)k].f9 & 1) && !(m4c & 0x1000c) && m68 && !m6c) {
                m4c |= 0x10000;
                int id = g_ad0f5c_O4k->FindId(g_colbox_O4k);
                m68 = m50->FindElement(id, 0, 0);
                if (!m68) {
                    Mesh_O4k *m = Mesh_CreateBox(m54.get()->lo, m54.get()->hi);
                    Fac_O4k *f = new Fac_O4k;
#if U9_VER >= 107
                    f->InitFromMesh(m, 1);
#else
                    f->InitFromMesh(m);
#endif
                    m68 = new Thing_O4k;
                    m68->SetMesh(f);
                    m68->m9c = id;
                    m68->MarkDirty();
                    m50->AttachElementTo(m68, m50->m174);
                    m50->UpdateMatrices();
                }
                m54.cp(m68->mac->r);
            }
        }
        if (!(m4c & 0x40)) {
            V3_O4k v((*m70)->GetPosition());
            ComputeBounds(&v);
            if (!g_851334_O4k->m8->mc) g_851334_O4k->m8->mc = 1;
            InsertEndpoints();
            for (Body_O4k *n = m6c; n; n = n->m6c) n->InsertEndpoints();
        }
    }
}

// 565800 CollisionBody::PlaceEndpoints: Puts a newly made body into the sorted lists near its place without testing pairs.
void Body_O4k::PlaceEndpoints()
{
    m4c &= ~0x80;
    for (int i = 0; i < 2; i++) {
        Ent_O4k *c = &e[i];
        Ent_O4k *t = &e[i];
        while (c->next) {
            c = c->next;
            if ((c->key & 1) && c->owner->e[i + 2].key > e[i].key) t = c;
        }
        if (t == &e[i]) {
            c = &e[i];
            while (c->prev) {
                c = c->prev;
                int odd = c->key & 1;
                if (odd && c->owner->e[i + 2].key > e[i].key) { t = c; break; }
                if (!odd && c->key > e[i].key) { t = &c->owner->e[i]; break; }
            }
        }
        if (t != &e[i]) {
            for (int k = i; k < 4; k += 2) {
                if (e[k].next) e[k].next->prev = e[k].prev;
                if (e[k].prev) e[k].prev->next = e[k].next;
                e[k].prev = t;
                if (t->next) t->next->prev = &e[k];
                e[k].next = t->next;
                t->next = &e[k];
            }
        }
    }
}

// 565920 CollisionBody::UpdateFromModel: After the model moved computes bounds, place in the lists and pairs again.
void Body_O4k::UpdateFromModel()
{
    if (this && this == (Body_O4k *)m70) {
        if (m50) {
            m50->UpdateRootMatrix();
            m50->UpdateMatrices();
            SetPosition(m68->GetWorldPosition());
            for (Body_O4k *n = m6c; n; n = n->m6c) n->SetPosition(n->m68->GetWorldPosition());
        } else {
            ResortEndpoints();
        }
    }
}
