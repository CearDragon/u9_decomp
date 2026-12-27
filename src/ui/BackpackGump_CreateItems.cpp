// vc5flags: /Oa
/* Pk_O1j: fun_005cab60 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
struct Npc_5CAB60 { char p[0x13c]; int FindEquipSlot(Ref_5C8F30); };
extern Npc_5CAB60 *g_NpcTbl_5CAB60;           // 0x98F31C
struct Sl_5CAB60 { static char __fastcall Item_PutInBackpack(ElemSlot *); static char __fastcall Item_PutOnToolbelt(ElemSlot *); static char __fastcall Item_StoreInInterface_44CF80(ElemSlot *); };
class BackpackGump : public ContainerGump { public: virtual void CreateItems(); };
// 5CAB60 BackpackGump::CreateItems: Like the base, but leaves out worn items, items on the belt and those with property 0x74; tries other places before the ground.
void BackpackGump::CreateItems() {
    ElemSlot S;
    LT_5C9A10 L;
    S.set(m84.get()->FirstChild());
    Npc_5CAB60 *npc = &g_NpcTbl_5CAB60[m84.get()->w0a];
    while (S.live()) {
        S.touch(); bool t = S.getprop(0x70) != 0; t |= S.getprop(0x74) != 0; bool r = npc->FindEquipSlot(S) != -1;
        if (!t && !r) {
            int a, b;
            S.get()->GetInventoryPosition(&a, &b);
            Cell_5C98E0 *cell = FindCell(a, b, 1);
            if (cell) {
                new Cls_5CD090(this, S, cell->x0, cell->y0, cell->col, cell->row, 0);
                cell->flag = 1;
            } else {
                L.PushBack(new Cls_5CC3E0(S));
            }
        }
        S.set(S.get()->NextSibling());
    }
    Nd_5C9A10 *n = 0;
    while (L.Ok(n = L.NextSibling(n))) {
        Cell_5C98E0 *c2 = FindFreeCell();
#if U9_VER >= 105   // 1.03 does not ask for a free cell
        if (c2)
#endif
        {
            ElemSlot *e = &n->e8;
            e->get()->SetInventoryPosition(c2->col, c2->row);
            new Cls_5CD090(this, *e, c2->x0, c2->y0, c2->col, c2->row, 0);
            c2->flag = 1;
        }
#if U9_VER >= 105
        else {
            Vec3 pos = m84.get()->GetPosition();
            pos.zs = 30000;
            ElemSlot *e = &n->e8;
#if U9_VER >= 118   // 1.07 kept the old number of the item
            e->set(e->get()->RemoveFromContainerTo(1, pos, 1));
#else
            e->get()->RemoveFromContainerTo(1, pos, 1);
#endif
            e->snd(0x70, 0);
            e->snd(0x74, 0);
            if (!Sl_5CAB60::Item_PutInBackpack(e) && !Sl_5CAB60::Item_PutOnToolbelt(e) && !Sl_5CAB60::Item_StoreInInterface_44CF80(e)) {
#if U9_VER >= 107
                int tmp[3];
                e->PlaceNear(Pt3_5C9A10(m84.getx()->GetWorldCenter(tmp)));
#else
                e->PlaceNearPoint(m84.get()->GetPosition());
#endif
            }
        }
#endif
    }
    L.Clear();
}
