/* D2c: unused rigid body members and two debug keys that push objects around (4ECB70 .. 4EF650) */
#include "u9port.h"
#include "debug/Debug_4ECB70.h"
// 4ECB70 RigidBody::GetObject: Returns a reference to the object. Unused.
Obj_D2cb *Body_D2c::GetObject_4ECB70() { if (s4.live()) return s4.obj(); return 0; }
// 4EDB80 Debug_PushTarget: Key function that throws the object under the mouse. Not connected.
void __fastcall Debug_PushTarget(const char *, Ev_D2c ev) {
    if ((ev.flags & 0x20) && !(ev.flags & 0x10000)) {
        Pick_D2c *p = g_Avatar_D2c->c8->GetHitModel();
        if (p && p->obj && g_Avatar_D2c->bc->mode == 2) {
            Hd_D2c *h = g_Reg_D2c->GetSlot(p->obj);
            if (h && h->h) {
                Body_D2c *b = h->h->body;
                if (!b) {
                    g_Reg_D2c->ApplyImpulse(p->obj, V3_D2c(0, 0, 0), V3_D2c(0, 0, 0));
                    b = h->h->body;
                }
                if (b) {
                    V3_D2c at;
                    g_Avatar_D2c->c8->GetHitPoint(&at);
                    b->ApplyImpulse(g_Avatar_D2c->bc->dir * 50.0f, at);
                }
            }
        }
    }
}
// 4EDC90 Debug_TossObjectsNearTarget: Key function that throws all movable objects near the mouse into the air. Not connected.
void __fastcall Debug_TossObjectsNearTarget(const char *, Ev_D2c ev) {
    if ((ev.flags & 0x20) && !(ev.flags & 0x10000)) {
        Pick_D2c *p = g_Avatar_D2c->c8->GetHitModel();
        if (p && p->obj && g_Avatar_D2c->bc->mode == 2) {
            Hd_D2c *h = g_Reg_D2c->GetSlot(p->obj);
            if (h && h->h) {
                if (!h->h->body) g_Reg_D2c->ApplyImpulse(p->obj, V3_D2c(0, 0, 0), V3_D2c(0, 0, 0));
                Slot_D2c s;
                IterP_D2c it;
                Obj_D2cb *n;
                {
                    Pt3_D2c pt(*p->GetPosition());
                    n = it.FirstNearInMap(g_Avatar_D2c->cc, &pt, 0x96, 1, -1);
                }
                for (;;) {
                    s.set(n);
                    if (!s.live()) break;
                    if (s.obj() != p->obj) {
                        s.AssertValid();
                        s.obj()->ApplyImpulseWithSpin(V3_D2c(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38(400) - 200, Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38(400) - 200, 300));
                    }
                    n = it.NextNear();
                }
            }
        }
    }
}
// 4EE130 RigidBody::DeleteContacts: Deletes the list of contact points.
void Body_D2c::DeleteContacts() {
    Contact_D2c *n = contacts;
    while (n) {
        Contact_D2c *nx = n->next;
        delete n;
        n = nx;
    }
    contacts = 0;
}
// 4EE160 ContactPolygon::ContainsPoint: Tests whether a point lies inside a flat polygon.
int Poly_D2c::ContainsPoint(V3_D2c *p) {
    int ok = 1;
    for (int j = 0; j < cnt; j++) {
        if (dot_D2c(U9_LV(*p - v[j]), en[j]) > 0.0f) { ok = 0; break; }
    }
    return ok;
}
// 4EF650 not named: Returns the object itself; purpose unknown.
Contact_D2c *Contact_D2c::f4ef650() { return this; }
