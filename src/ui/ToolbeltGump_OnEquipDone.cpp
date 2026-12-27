// vc5flags: /Oa
/* Pk_O1j: fun_005cbe60 (O1j_sonnet) */
#include "ui/ToolbeltGump_5CA610.h"
// 5CBE60 ToolbeltGump::OnEquipDone: After a weapon change: puts the first item back into its old cell and the two others away.
void ToolbeltGump_5CA610::OnEquipDone(ElemSlot_5CA610 a, ElemSlot_5CA610 b, ElemSlot_5CA610 c) {
    if (a.live()) {
        Obj_C43_5CA610 *o = g_Recs[a.v].id;
        char ch;
        a.set(m84.get()->AddItem((int)o, &ch, 0));
        a.get()->SetInventoryPosition(fc8, fcc);
        a.snd(0x70, 1);
        Cell28_5CA610 *p = FindCell(fc8, fcc, 1);
        if (p) p->f18 = 1;
    }
    if (b.live()) PutItemAway(ElemSlot_5CA610(b, 0));
    if (c.live()) PutItemAway(ElemSlot_5CA610(c, 0));
    g_ObjMgr->GetRoot()->RefreshContainerGumps();
    (*g_NpcManager)->ClearEquipCallback();
}
