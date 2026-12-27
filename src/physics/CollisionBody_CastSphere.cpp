// 860 unused typedefs before the include: they set the operand order of `out->x + rad` (window 800-920, also 64750-64900)
#define T10(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define T100(a) T10(a##0) T10(a##1) T10(a##2) T10(a##3) T10(a##4) T10(a##5) T10(a##6) T10(a##7) T10(a##8) T10(a##9)
T100(q0) T100(q1) T100(q2) T100(q3) T100(q4) T100(q5) T100(q6) T100(q7)
T10(q80) T10(q81) T10(q82) T10(q83) T10(q84) T10(q85)
#include "physics/CollisionBody_5650D0.h"
struct Bool_O4k { int v; Bool_O4k(int x) { v = x; } operator int() { return v; } };
inline int skip_O4k(Body_O4k *b)
{
    return Bool_O4k((*b->m70 && !solid_O4k(*b->m70)) || (b->m4c & 2));
}
// 566880 CollisionBody::CastSphere: Moves a sphere (or line) from one point to another through all bodies; returns the free part 0 to 1, the stop point and what was hit.
float Body_O4k::CastSphere(V3_O4k *out, V3_O4k *a, V3_O4k *b, float rad, int flags)
{
    if (m4c & 0x20000) f566880a();
    int far20 = 0;
    m110 = 0;
    m114 = 0;
    m118 = 0;
    if (m11c) m11c->set(0);
    World_O4k *w = g_851334_O4k->m0;
    g_ad127c_O4k->ActivateCollisionInRect((int)a->x, (int)a->y, (int)b->x, (int)b->y, 0);
    Obj_O4k *r1 = 0;
    int r2 = 0;
    int r3 = 0;
    float t = 1.0f;
    float s = 1.0f;
    *out = *b;
    if (!(flags & 0x100) && w) {
        if (b->x < 0.0f || b->y < 0.0f || b->x >= (float)(w->f30 << 7) || b->y >= (float)(w->f2c << 7)) {
            V3_O4k p(*b);
            if (p.x < 0.0f) {
                s = a->x / (a->x - b->x);
                p = *a + (*b - *a) * s;
            }
            if (p.y < 0.0f) {
                s = a->y / (a->y - b->y);
                p = *a + (*b - *a) * s;
            }
            float lx = (float)(w->f30 << 7);
            if (p.x >= lx) {
                s = (lx - a->x) / (b->x - a->x);
                p = *a + (*b - *a) * s;
            }
            float ly = (float)(w->f2c << 7);
            if (p.y >= ly) {
                s = (ly - a->y) / (b->y - a->y);
                p = *a + (*b - *a) * s;
            }
            *out = p;
            t = s;
        }
    }
    if (skip_O4k(this)) return 1.0f;
    V3_O4k h;
    if (flags & 0x40) {
        float d = CastSphereAgainstSelf(&h, a, b, rad, flags);
        if (d < t) {
            t = d;
            *out = h;
            r1 = m110;
            r2 = m114;
            r3 = m118;
        }
    }
    Link_O4k *l = m78;
    while (l) {
        if (l->rec->flags & 0x20) {
            l->other(this)->m4c |= 0x100;
            far20 = 1;
        } else {
            float d = l->other(this)->CastSphereAgainstSelf(&h, a, b, rad, flags);
            if (d < t) {
                t = d;
                *out = h;
                r1 = m110 = l->other(this)->m110;
                r2 = m114 = l->other(this)->m114;
                r3 = m118 = l->other(this)->m118;
            }
        }
        l = (this == l->a) ? l->na : l->nb;
    }
#define HIT(q) { float d = q->owner->CastSphereAgainstSelf(&h, a, b, rad, flags); if (d < t) { t = d; *out = h; \
        r1 = m110 = q->owner->m110; r2 = m114 = q->owner->m114; r3 = m118 = q->owner->m118; } }
    Ent_O4k *q = &e[2];
    if (out->x + rad > (float)(e[2].key >> 1) || (flags & 0x200)) {
        while (q) {
            if ((float)(q->key >> 1) > a->x && q->next) q = q->next;
            else break;
        }
        while (q) {
            int k = q->key;
            if ((float)(k >> 1) > out->x + rad) break;
            if ((k & 1) && q->owner->m70 != m70) HIT(q)
            q = q->prev;
        }
    }
    q = &e[0];
    if (out->x - rad < (float)(e[0].key >> 1) || (flags & 0x200)) {
        while (q) {
            if ((float)(q->key >> 1) < a->x && q->prev) q = q->prev;
            else break;
        }
        while (q) {
            int k = q->key;
            if ((float)(k >> 1) < out->x - rad) break;
            if (!(k & 1) && q->owner->m70 != m70) HIT(q)
            q = q->next;
        }
    }
    q = &e[3];
    if (out->y + rad > (float)(e[3].key >> 1) || (flags & 0x200)) {
        while (q) {
            if ((float)(q->key >> 1) > a->y && q->next) q = q->next;
            else break;
        }
        while (q) {
            int k = q->key;
            if ((float)(k >> 1) > out->y + rad) break;
            if ((k & 1) && q->owner->m70 != m70) HIT(q)
            q = q->prev;
        }
    }
    q = &e[1];
    if (out->y - rad < (float)(e[1].key >> 1) || (flags & 0x200)) {
        while (q) {
            if ((float)(q->key >> 1) < a->y && q->prev) q = q->prev;
            else break;
        }
        while (q) {
            int k = q->key;
            if ((float)(k >> 1) < out->y - rad) break;
            if (!(k & 1) && q->owner->m70 != m70) HIT(q)
            q = q->next;
        }
    }
    m110 = r1;
    m114 = r2;
    m118 = r3;
    if (m11c) m11c->set(m110);
    if ((flags & 0x20) && m110 && m110->f14) AddTouch(m110->f14, 0x20, 0);
    if (far20) {
        for (Link_O4k *n = m78; n; n = (this == n->a) ? n->na : n->nb) {
            if (n->rec->flags & 0x20) n->other(this)->m4c &= ~0x100;
        }
    }
    return t;
}
