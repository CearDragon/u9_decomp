// vc5flags: /Oa
/* Pk_O1j: fun_005ccbb0 (O1j_sonnet) */
#include "ui/ToolbeltGump_5CA610.h"
struct Own_5CCBB0 { char CanHold(ElemSlot_5CA610); };
// 5CCBB0 BackpackButton::CanHold: Returns 1 if the Avatar can take an item into the backpack.
char Own_5CCBB0::CanHold(ElemSlot_5CA610 a) {
    ElemSlot_5CA610 loc;
    loc.set((int)g_NpcTable->Find());
    Obj_C43_5CA610 *o = g_Recs[a.v].id;
    char flag;
    return loc.get()->CanTakeItem((int)o, &flag);
}
