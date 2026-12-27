#include "world/GameObject_4BDDC0.h"

#define ENT(v) ((EntR_4BE3C0 *)g_Recs[v].id)
// 4BE3C0 ObjectGump_UpdateAll: Once per frame: shows or hides every object gump by the visibility of its object (three heights are tested) and places the visible ones.
void __fastcall ObjectGump_UpdateAll()
{
    g_8515a8_4BE3C0 = 0;
    Item_4BE5B0 *o = 0;
    Grp_4BE5B0 *g = g_om_4BE5B0->GetRoot();
    Lst_4BE5B0 *l = &g->lst;
    while (l->FindNextOfKind(12, &o)) {
        if (o->sl.v != 0 && g_Recs[o->sl.v].id != 0 && o->f54 != 0) {
            int f = 0;
            if (o->GetVisibility()) {
                if (o->sl.ent()->flags14 & 0x20) {
                    if (o->sl.ent()->w0a == 0) f = 1;
                    else if (o->f9c == 4 || o->f9c == 5) f = 1;
                    else {
                        Inner_4BE3C0 *in = o->sl.ent()->GetAppearance();
                        V3_4BE3C0 v(*in->GetPosition());
                        if (g_W_4BE3C0->go->IsSphereVisible(&v, 0)) f = 1;
                        else {
                            v.z += in->fdc;
                            if (g_W_4BE3C0->go->IsSphereVisible(&v, 0)) f = 1;
                            else {
                                v.z += in->fdc;
                                if (g_W_4BE3C0->go->IsSphereVisible(&v, 0)) f = 1;
                            }
                        }
                    }
                }
            }
            g_M_4BE3C0->SetVisible(o->f60, f);
            if (f) o->UpdatePosition();
        }
    }
}

// 4BE5B0 ObjectGump_FindForObject: Returns the first object gump that shows the given object, or 0.
Item_4BE5B0 * __fastcall ObjectGump_FindForObject_4BE5B0(ElemSlot s)
{
    Item_4BE5B0 *o = 0;
    int id = g_Recs[s.v].id;
    Grp_4BE5B0 *l = g_om_4BE5B0->GetRoot();
    while (l->lst.FindNextOfKind(12, &o)) {
        if (o->sl.live() && g_Recs[o->sl.v].id == id)
            return o;
    }
    return 0;
}
