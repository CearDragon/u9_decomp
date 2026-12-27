#include "u9port.h"
#include "physics/GroundQuery_56C4F0.h"
#include "physics/CollisionBody_56EAB0.h"

// 56E280 Collision_SlideAlongPlanes: Unused. Goes through a list of contact planes and bends a motion so that it slides along each plane it runs into.
void Node_56E280::Collision_SlideAlongPlanes(Vec3_56C4F0 *a, Vec3_56C4F0 *b, Vec3_56C4F0 *c)
{
    Vec3_56C4F0 t;
    for (Node_56E280 *p = this; p; p = p->next) {
        if (c->Dot(p->nrm) < 0.0f) {
            a->cross(&t, &p->nrm);
            if (t.Dot(*b) < 0.0f) t = t.Negated();
            if (t.Dot(*b) <= 0.0f) { *c = Vec3_56C4F0(0, 0, 0); return; }
            t.nz();
            *c = t.Times((b->Dot(t)));
        }
    }
}

// 56F770 Collision_CastSphere: Moves a sphere from one point to another through the world with a temporary body; returns the point where it stops.
V3_56F770 __fastcall Collision_CastSphere(float *a, float *c, float x, unsigned flags)
{
    g_sys_56F770->ActivateCollisionInRect((int)a[0], (int)a[1], (int)c[0], (int)c[1], 0);
    flags |= 8;
    if (g_851334_56F770->m0->mb8 & 2) flags |= 0x100;
    V3_56F770 t(*(V3_56F770 *)c);
    Sub_56F770 *sub = g_851334_56F770->m8;
    Node_56F590 *n = sub->AddZone(0, U9_LV(Hv3_56F770(0, 0, 0)), U9_LV(Hv3_56F770(0, 0, 0)));
    n->m4c |= 1;
    if (!g_851334_56F770->m8->mc) g_851334_56F770->m8->mc = 1;
    n->InsertEndpoints();
    for (Node_56F590 *q = n->m6c; q; q = q->m6c) q->InsertEndpoints();
    n->ComputeBounds((Hv3_56F770 *)a);
    n->e[0].bubble(0);
    n->e[1].bubble(1);
    n->e[2].bubble(0);
    n->e[3].bubble(1);
    Link_56F590 *l = n->m78;
    while (l) {
        if (l->rec) {
            if (l->rec->flags & 1) {
                Link_56F590 *nx = (n == l->a) ? l->nextA : l->nextB;
                l->Unlink_566750();
                delete l;
                l = nx;
                continue;
            }
            l->rec->UpdateFaces();
        }
        l = (n == l->a) ? l->nextA : l->nextB;
    }
    n->CastSphere(&t, a, c, x, flags);
    g_851334_56F770->m8->RemoveBody(n, 0);
    return t;
}
