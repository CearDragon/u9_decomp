// vc5flags: /Ob2
/* Pk_D3b: fun_005696c0, fun_005696e0, fun_005698b0, fun_005698f0, fun_00569a80 (D3b_sonnet) */
#include "physics/CollisionBody_5696C0.h"
// 5696C0 CollisionBody::GetWeight: Returns the weight of the moving body or of its object with contents.
float Body_565D70_D3b::GetWeight()
{
    if (m7c) return m7c->f50;
    Obj_5696C0_D3b *o = *m70;
    if (o) return o->GetWeight();
    return 0.0f;
}
// list of the bodies closer than r
// 5696E0 CollisionBody::FindBodiesWithin: Returns a new list of all bodies whose boxes are within a distance.
Hit_5696E0_D3b *Body_565D70_D3b::FindBodiesWithin(int r)
{
    Hit_5696E0_D3b *list = 0;
    float fr = (float)r;
    float r2 = fr * fr;
    End_5696C0_D3b *p = &e[0];
    while (p->prev) p = p->prev;
    int lo = (e[0].x >> 1) - r;
    int hi = (e[2].x >> 1) + r;
    for (; p; p = p->next) {
        int x0 = p->x >> 1;
        if (x0 > hi) break;
        Body_565D70_D3b *o = p->owner;
        if (o->m70 == m70 || (o->f4c & 0x40)) continue;
        if (&o->e[0] != p) continue;
        int x1 = o->e[2].x >> 1;
        if (x1 < lo) continue;
        int y0 = o->e[1].x >> 1;
        int y1 = o->e[3].x >> 1;
        int oz0 = o->z0;
        int oz1 = o->z1;
        int dx = 0, dy = 0, dz = 0;
        if (x0 > e[2].x >> 1) dx = x0 - (e[2].x >> 1);
        else if (x1 < e[0].x >> 1) dx = (e[0].x >> 1) - x1;
        if (y0 > e[3].x >> 1) dy = y0 - (e[3].x >> 1);
        else if (y1 < e[1].x >> 1) dy = (e[1].x >> 1) - y1;
        if (oz0 > z1) dz = oz0 - z1;
        else if (oz1 < z0) dz = z0 - oz1;
        if (dx <= r && dy <= r && dz <= r) {
            V3_5696E0_D3b v(dx, dy, dz);
            float d = v.Dot(v);
            if (d > -r2 && d < r2) {
                Hit_5696E0_D3b *h = (Hit_5696E0_D3b *)operator new(sizeof(Hit_5696E0_D3b));
                h->body = o;
                h->next = list;
                list = h;
            }
        }
    }
    return list;
}
// 5698B0 CollisionBody::HasTouched: Returns 1 if the object is in the touch list.
int Body_565D70_D3b::HasTouched(int id) { return FindTouch(id) != 0; }
// 5698F0 CollisionBody::FindTouch: Returns the entry of an object in the touch list or 0.
Own_5698F0_D3b *Body_565D70_D3b::FindTouch(int id) {
    for (Own_5698F0_D3b *n = m80; n; n = n->next)
        if (g_recs_5698F0_D3b[n->v].id == id) return n;
    return 0;
}
// 569A80 CollisionBody::ClearTouch: Marks an entry of the touch list as no longer present.
void Body_565D70_D3b::ClearTouch(int id)
{
    Own_5698F0_D3b *n = FindTouch(id);
    if (n) n->flags8 &= ~1;
}
