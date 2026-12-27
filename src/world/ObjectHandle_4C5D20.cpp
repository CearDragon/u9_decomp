#include "world/ObjectHandle_4C5D20.h"
#include "world/ObjectHandle_4EA020.h"

// 4C5D20 ObjectHandle::UpdateSupport: Finds a moving platform or ship within 128 units below, stores it in property 0x4F and registers the object as a rider.
void Slot_4C5D20::UpdateSupport()
{
    unsigned prop = 0;
    Obj_4C5D20 *o = g_Recs_4C5D20[v].obj;
    Ent_4C5D20 *e = o->GetAppearance();
    float step = (e->mx[2] - e->mn[2]) * 0.5f;
    if (step < 1.0f) step = 1.0f;
    for (float z = 1.0f; z < 128.0f; z += step) {
        Obj_4C5D20 *hit = o->FindSupport(z);
        if (hit) {
            SlotI_4C5D20 a;
            a.set(hit);
            Pas_4C5D20 *p = MovingSupport_FindByCarrier(a);
            if (!p) {
                SlotC_4C5D20 b;
                b.set(hit);
                p = MovingSupport_FindByRider(b);
            }
            if (p) {
                Obj_4C5D20 *n = g_Recs_4C5D20[p->slot].obj;
                unsigned hi = n->w0a;
                unsigned lo = n->GetLinkNumber();
                prop = (hi << 16) | lo;
                SlotI_4C5D20 c;
                c.set(n);
                SlotC_4C5D20 d;
                d.set(o);
                MovingSupport_AddRider(c, d);
            }
            break;
        }
    }
    Obj_4C5D20 *q = g_Recs_4C5D20[v].obj;
    Obj_4C5D20 *r = q->GetOutermostOwner();
    unsigned short id = r->w0a;
    if ((q->flags14 & 0x200) && id < 0x200 && !(g_Npc_4C5D20[id].f48 & 0x800))
        g_Store_4C5D20->reg->SetProperty(q, 0x4f, prop);
    else
        GetStore()->SetProperty(q, 0x4f, prop);
}

// 4EA020 ObjectHandle::~ObjectHandle_Copy2: Destructor of an object reference; second copy.
SlotD_S9b::~SlotD_S9b() { Release(v); v = 0; }
