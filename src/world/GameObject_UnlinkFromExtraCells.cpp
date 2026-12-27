#include "world/GameObject_4C1610.h"
// 4C1900 GameObject::UnlinkFromExtraCells: Removes property 0x4C and the entries in the other cells. No direct callers.
void Obj_4C1610::UnlinkFromExtraCells()
{
    g_Sys_4C1610->RemoveObjectLinks(this);
    Obj_4C1610 *o = this;
    unsigned f = flags14 & 0x200;
    unsigned short w;
    if (f) {
        for (;;) {
            Obj_4C1610 *p = o->parent();
            if (!p) break;
            o = p;
            if (!(o->flags14 & 0x200)) break;
        }
    }
    w = o->w0a;
    if (f && w < 0x200 && !(g_Npc_4C1610[w].flags48 & 0x800)) {
        g_Store_4C1610->mgr->SetProperty(this, 0x4c, 0);
        return;
    }
    g_Reg_4C1610->SetProperty(this, 0x4c, 0);
}
