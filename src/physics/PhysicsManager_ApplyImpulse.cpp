#include "physics/PhysicsManager_4AA990_2.h"
// 4AADE0 PhysicsManager::ApplyImpulse: Gives an object a push and a spin; makes a rigid body for it if it has none yet; returns 1 if the object can move.
char Cls_4AAAA0::ApplyImpulse(Obj_4AADE0 *o, Vec3_4AA990 a, Vec3_4AA990 b) {
    if (o && !(o->f14 & 1) && (o->f14 & 0x10) && g_Recs16_4AA990[o->w0a].b0a != 0xff) {
        int ok;
        if (!g_wth_4AADE0) ok = o->f14 & 2; else ok = o->IsSolidItem();
        if (ok) {
            Hld_4AADE0 *s = g_Reg_4AADE0->GetSlot(o);
            if (o->w0a >= 0x200) {
                if (s && s->h && s->h->p7c) {
                    s->h->get7c()->ApplyImpulse(a, s->h->get7c()->pv());
                    s->h->p7c->v30.m38a0(b);
                    return 1;
                }
                Node_4AAB90 *n = new Node_4AAB90(o);
                if (n) {
                    n->v24.Assign(a);
                    n->v30.Assign(b);
                    if (s && s->h) n->v3c.Assign(n->mat.mul2(b));
                    n->next = head;
                    head = n;
                    return 1;
                }
            }
        }
    }
    return 0;
}
