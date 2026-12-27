// vc5flags: /Oa
/* Pk_O1j: fun_005cb470 (O1j_sonnet) */
#include "ui/TextLayout_5C7840.h"
struct Npc_5CAB60 { char p[0x13c]; int FindEquipSlot(Ref_5C8F30); };
extern Npc_5CAB60 *g_NpcTbl_5CAB60;           // 0x98F31C
struct Sl_5CAB60 { static char __fastcall Item_PutInBackpack(ElemSlot *); static char __fastcall Item_PutOnToolbelt(ElemSlot *); static char __fastcall Item_StoreInInterface_44CF80(ElemSlot *); };
class ToolbeltGump : public ContainerGump { public: virtual void CreateItems(); };
struct V84_5CB470 { virtual void p00() = 0; virtual void p01() = 0; virtual void p02() = 0; virtual void p03() = 0; virtual void p04() = 0; virtual void p05() = 0; virtual void p06() = 0; virtual void p07() = 0; virtual void p08() = 0; virtual void p09() = 0; virtual void p0a() = 0; virtual void p0b() = 0; virtual void p0c() = 0; virtual void p0d() = 0; virtual void p0e() = 0; virtual void p0f() = 0; virtual void p10() = 0; virtual void p11() = 0; virtual void p12() = 0; virtual void p13() = 0; virtual void p14() = 0; virtual void p15() = 0; virtual void p16() = 0; virtual void p17() = 0; virtual void p18() = 0; virtual void p19() = 0; virtual void p1a() = 0; virtual void p1b() = 0; virtual void p1c() = 0; virtual void p1d() = 0; virtual void p1e() = 0; virtual void p1f() = 0; virtual void p20() = 0; virtual int v84(ElemSlot, int *, int, int, int) = 0; };
// 5CB470 ToolbeltGump::CreateItems: Makes pictures for the Avatar's items with property 0x70 = 1 that are not worn.
void ToolbeltGump::CreateItems() {
    ElemSlot S;
    LT_5C9A10 L;
    Npc_5CAB60 *npc = &g_NpcTbl_5CAB60[m84.get()->w0a];
    S.set(m84.get()->FirstChild());
    while (S.live()) {
        int r = npc->FindEquipSlot(S) != -1;
        if (S.getprop(0x70) == 1 && !(char)r) {
            int a, b, q;
            S.get()->GetInventoryPosition(&a, &b);
            ((V84_5CB470 *)this)->v84(S, &q, a, b, 1);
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
