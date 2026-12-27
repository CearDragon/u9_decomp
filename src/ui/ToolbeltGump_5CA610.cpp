// vc5flags: /Oa
/* Area_5CA610: fun_005ca610, fun_005ca7d0, fun_005ca7e0, fun_005ca960, fun_005cb270, fun_005cb290, fun_005cb2b0, fun_005cc030, fun_005cc350 (A11i_sonnet) */
#include "ui/ToolbeltGump_5CA610.h"
// 5CA610 ContainerGump::FreeCell: Marks the cell of an item as empty.
void ContainerGump_5CA610::FreeCell(ElemSlot_5CA610 s) {
    int x, y;
    s.get()->GetInventoryPosition(&x, &y);
    Cell28_5CA610 *c = FindCell(x, y, 1);
    if (c)
        c->f18 = 0;
    s.get()->SetInventoryPosition(-1, -1);
    RequestRedraw();
}
// 5CA7D0 ContainerGump::GetKind: Returns the kind of window: 0 container, 1 backpack, 2 toolbelt.
int ContainerGump_5CA610::GetKind() { return f80; }
// 5CA7E0 ContainerGump::NeedsRedraw: Returns the mark that the window has to be drawn again.
int ContainerGump_5CA610::NeedsRedraw() { return fbc; }
// 5CA960 ContainerGump::HasFreeCell: Returns 1 if a grid cell is empty.
bool ContainerGump_5CA610::HasFreeCell() { return FindFreeCell() ? true : false; }
// 5CB270 BackpackGump_OpenJournal: Opens the journal.
void __stdcall BackpackGump_OpenJournal() {
    Rr_5CA610 *r = g_ObjMgr->GetRoot();
    r->fd8->GetElement(8)->OpenJournal();
}
// 5CB290 BackpackGump_OpenSpellbook: Opens the spellbook.
void __stdcall BackpackGump_OpenSpellbook() {
    Rr_5CA610 *r = g_ObjMgr->GetRoot();
    r->fd8->GetElement(7)->OpenSpellbook();
}
// 5CB2B0 BackpackGump_OpenMap: Opens the world map.
void __stdcall BackpackGump_OpenMap() {
    new WorldMapGump_5CB2B0(g_ObjMgr->GetRoot(), g_Av850228_5CB2B0->fcc);
}
// 5CC030 ToolbeltGump::PutItemAway: Puts an item on the belt, else into the backpack, else on the ground at the Avatar.
void ToolbeltGump_5CA610::PutItemAway(ElemSlot_5CA610 s) {
    ElemSlot_5CA610 A;
    char done = 0;
    char ch;
    int x;
    Vec3_5CA610 tmp;
    Rr_5CA610 *D = g_ObjMgr->GetRoot();
    if (vf078(ElemSlot_5CA610(s, 0))) {
        s.snd(0x70, 1);
        vf07C(&s, (int)&ch, (int)&x, -1, -1, 0);
        done = 1;
    } else {
        Sub_5CB270 *sub = D->fd8;
        if (sub->IsElementEnabled(6)) {
            Obj2_5CB270 *o = sub->GetElement(6);
            if (o->CanHold(ElemSlot_5CA610(s, 0))) {
                o->StoreItem(&s);
                done = 1;
            }
        }
    }
    if (!done) {
        A.set((int)g_Av850228->Avatar_GetObject());
#if U9_VER >= 107
        s.PlaceNear(Vec3_5CA610(A.Get_408BA0()->GetWorldCenter(&tmp)));
#else
        s.PlaceNearPoint(A.get()->GetPosition_4BE730_2(&tmp));
#endif
        s.get()->WakePhysics();
        s.UpdateSupport();
        Obj_C43_5CA610 *o = s.get();
        g_Recs16[o->w0a].Usecode_SendEvent(0xc, o, 0, 0, 0);
        g_tm_5CC030.tick = g_GetTickCount();
        g_tm_5CC030.AssignFromPoint(*A.get()->GetPosition_4BE730_2(&tmp));
    }
}
// 5CC350 ToolbeltGump::Flash: Starts the flash animation and raises the belt.
void ToolbeltGump_5CA610::Flash(int a) {
    if (f3c & 1) {
        fd1 = 1;
        fd8 = g_GetTickCount();
        fd4 = a;
        f24->RaiseChild(this);
    }
}
