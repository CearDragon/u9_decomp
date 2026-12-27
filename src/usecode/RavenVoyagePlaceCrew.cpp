#include "usecode/RavenVoyage.h"
// 549580 RavenVoyage_PlaceCrew: After a map change puts the Avatar and Raven back at their places on the ship (heights 2153 and 2314).
void __fastcall RavenVoyage_PlaceCrew()
{
    Npc_549580 *n0 = &g_Npc_549580[0];
    Npc_549580 *n9 = &g_Npc_549580[9];
    Slot_549580 a;
    a.set(g_Npc_549580[185].GetObject_4F1D90());
    Slot_549580 b;
    b.set(n0->GetObject_4F1D90());
    Slot_549580 c;
    c.set(n9->GetObject_4F1D90());
    MovingSupport_FindByCarrier(a);
    b.ent()->on(0x20081);
    Ent_549580 *e = a.ent();
    e->ResetAtObject();
    e->on(0x20081);
    c.ent()->on(0x20081);
    Npcx_549580 *pb = b.obj()->GetActorControl();
    pb->ai->vf01c();
    pb->ai->d8 |= 0x200;
    Npcx_549580 *pc = c.obj()->GetActorControl();
    pc->ai->vf01c();
    pc->ai->d8 |= 0x200;
    V3_549580 t(n0->pos);
    float r = pb->ai->vf0cc();
    t.z = 2153.0f;
    pb->ai->vf0e4(&t, r, 0, 0);
    t = n9->pos;
    r = pc->ai->vf0cc();
    t.z = 2314.0f;
    pc->ai->vf0e4(&t, r, 0, 0);
    MovingSupport_RemoveRider(a, b);
    MovingSupport_RemoveRider(a, c);
    MovingSupport_AddRider(a, b);
    MovingSupport_AddRider(a, c);
}
