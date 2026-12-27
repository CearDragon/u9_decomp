#include "movement/BeeLinePathFind_4B0500.h"
// 4B3E50 BeeLinePathFind::OnBlocked: Blocked callback of the movement controller: notes the obstacle in the NPC flag 0x2000000 and returns 0, or returns 1 if obstacles are ignored.
int __fastcall OnBlocked(C_4B3E50 *c, int, ElemSlot_4B0500 s) {
    if (c->f110) {
        Npc_4B3E50 *n = &g_Npc_4B3E50[c->idx_d8];
        n->fl48 |= 0x2000000;
        return 0;
    }
    return 1;
}
