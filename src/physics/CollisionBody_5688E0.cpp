#include "u9.h"

// 1100 unused typedefs before the includes: they set base/index in `f20[i] = 0` (from about 850 up)
#define T10(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define T100(a) T10(a##0) T10(a##1) T10(a##2) T10(a##3) T10(a##4) T10(a##5) T10(a##6) T10(a##7) T10(a##8) T10(a##9)
T100(q0) T100(q1) T100(q2) T100(q3) T100(q4) T100(q5) T100(q6) T100(q7) T100(q8) T100(q9)
T100(z0)
#define FLAT_SORT_O4k
#include "physics/CollisionBody_5650D0.h"
#include "physics/CollisionBody_56EAB0_2.h"
// a function must come before 0x56EAB0: the first function in a file merges two of its return paths (577 -> 11 differences)
// 5688E0 CollisionBody::CastSphereDistance: Same as CastSphere, but returns the free distance and moves the end point there.
float Body_O4k::CastSphereDistance(V3_O4k *a, V3_O4k *b, float c, int f)
{
    V3_O4k d = *b - *a;
    float n = d.GetLength();
    V3_O4k h;
    float t = CastSphere(&h, a, b, c, f);
    *b = h;
    return t * n;
}

#if U9_VER < 107
static inline Body_O4k *OtherBody_105(Link_O4k *l, Body_O4k *n) { return n == l->a ? l->b : l->a; }
#endif
// 56EAB0 CollisionBody::FindGround: Finds the ground under a body at its present place; returns the height, and slope, normal and a flag for unusable ground.
float Body_O4k::FindGround(float *outH, V3_O4k *outN, int *flags)
{
    Body_O4k *o;
    Best_O4k L;
    if (flags) *flags = 0;
    m4c &= ~0x80000;
    float h;
    if (!g_98f324_O4k->IsStandingOnNpc(m0->w, &h)) {
        if (flags) *flags |= 1;
        return h;
    }
    if (!g_ad127c_O4k->ActivateCollisionInRect(e[0].key >> 1, e[1].key >> 1, e[2].key >> 1, e[3].key >> 1, 0)) return 3.4028234663852886e+38f;
    if (!(m4c & 1)) m4c |= 0x20001;
    if (m4c & 0x20000) f566880a();
    g_98c7a8_O4k++;
    {
        V3_O4k p(m50->bc);
        mf8 = p;
    }
    L.m18 = mf8.z;
    World_O4k *w = g_851334_O4k->m0;
    if (w && !(g_850220_O4k == 1 && (w->b8 & 2)) && m68) {
        if (mf8.x < 0.0f || mf8.y < 0.0f || mf8.x >= (float)(w->f30 << 7) || mf8.y >= (float)(w->f2c << 7)) return 3.4028234663852886e+38f;
    }
    L.m10 = mf8.z;
    if (L.mc > mf8.z) L.mc = L.m10;
    if (m50) {
        m104 = m50->cc;
        L.m14 = m50->c8;
    }
    Link_O4k *l = m78;
    while (l) {
#if U9_VER >= 107    // 1.05 looks at the marked links too
        if (l->rec->flags & 0x20) {
            l = l->nxt(this);
            continue;
        }
#endif
#if U9_VER >= 107
        o = (this == l->a) ? l->b : l->a;
#else
        o = OtherBody_105(l, this);
#endif
        if (o && !(o->m4c & 0x200)) {
#if U9_VER >= 118    // 1.18 treats type 0x1020 like 0xb9
            if (o->m0 && (o->m0->w == 0xb9 || o->m0->w == 0x1020)) {
#else
            if (o->m0 && o->m0->w == 0xb9) {
#endif
                for (int i = 0; i < 4; i++) l->rec->f20[i] = 0;
                l->rec->UpdateFaces();
            }
            if (o->m68) o->m68->TransformPoints();
            float b = 0.0f, a = 0.0f, c = 0.0f;
            V3_O4k n(0, 0, 1);
            if (o->m4c & 0xc) {
                V3_O4k d;
                float r;
                if (o->m4c & 4) {
                    V3_O4k q(o->m50->bc);
                    d = mf8 - q;
#if U9_VER >= 118
                    r = (*(Phys_O4k *volatile *)&m50)->cc + (*(Phys_O4k *volatile *)&o->m50)->cc;
#else
                    r = o->m50->cc + m50->cc;
#endif
                } else {
                    V3_O4k v(o->center());
                    d = mf8 - v;
                    r = o->m50->dc + m50->cc;
                }
                d.z = 0.0f;
                if (d.GetLength() < r) {
                    b = (float)o->m44;
                    a = (float)(o->m48 - 5);
                    c = 0.0f;
                    if (*o->m70 && (*o->m70)->w == m84) m4c |= 0x80000;
                }
                L.AddSurface(a, b, c, &n, *o->m70);
            } else {
                double qw = fabs(o->m50->GetRotation()->w);
                if (qw > 0.7 && qw < 0.72 && o->m50->GetRotation()->z == 0.0) {
                    Fac_O4k *m = o->m68->mac;
                    Face_O4k *f = m->GetFaces();
                    Vert_O4k *v = m->GetPoints();
                    for (int i = 0; i < m->r.get()->n38; i++, f++) {
                        if (!(f->m5c->b54 & 0x10) && Triangle_GetHeightInCylinder(&mf8, m104, f, v, &b, &a, &c, &n))
                            L.AddSurface(a, b, c, &n, *o->m70);
                    }
                    l = (this == l->a) ? l->na : l->nb;
                    continue;
                } else {
                    for (Hit_O4k *t = l->rec->head; t; t = t->next) {
                        if (!(t->f->m5c->b54 & 0x10) && Triangle_GetHeightInCylinder(&mf8, m104, t->f, t->v, &b, &a, &c, &n))
                            L.AddSurface(a, b, c, &n, *o->m70);
                    }
                }
            }
        }
        l = l->nxt(this);
    }
    *outH = L.m1c;
    *outN = L.m20;
    if (flags && L.m2c && L.m2c->w < 0x200 && L.m2c->w != 0xb9) *flags |= 1;
    if (L.mc == -1.0f && (m0->w == 0 || m0->w == 0xb9)) {
        L.mc = mf8.z;
        m4c |= 0x20000;
    }
    return L.mc;
}

/* 0x00569990, 240 B: Owner::Add, find-or-insert into a node list (Sonnet worker W8).
   Own TU: ElemSlot here also has the inline ctor and set(), unlike src/eh_dtors.cpp. */
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Node {
    Node *next;
    ElemSlot slot;
    u32 flags;
    u32 data;
    Node(int id) {
        slot.set(id);
        next = 0; flags = 1; data = 0;
    }
};
struct Owner {
#if U9_VER >= 118    // 1.18 added a member to the body at 0x64
    char _p[0x70];
#else
    char _p[0x6c];
#endif
    int **m70;
    char _q[0x80 - 0x74];
    Node *head;
    Node *find(u32 id) {
        for (Node *n = head; n; n = n->next)
            if ((u32)g_Recs[n->slot.v].id == id) return n;
        return 0;
    }
    void Add(u32 id, u32 f, u32 d);
};
// 569990 CollisionBody::AddTouch: Notes that an object was touched, with the kind (4 zone, 10h body, 20h hit by the line) and a value.
void Owner::Add(u32 id, u32 f, u32 d) {
    if (id == 0) {
        id = **(u32 **)&m70;
        if (id == 0) return;
    }
    Node *n = find(id);
    if (!n) {
        n = new Node(id);
        n->next = head;
        head = n;
    }
    n->data = d;
    n->flags |= f | 1;
}
