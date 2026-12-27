#include "actor/NpcManager_4F72F0.h"
// 4F77C0 not named: Tells all other NPCs about an object: slot 054 if it is an NPC, otherwise slot 050; both are empty. No callers.
void NpcBase_4F72F0::f77c0(Slot_4F72F0 s) {
    s.AssertValid();
    if (g_Recs_4F72F0[s.v].p->id < 0x200) {
        s.AssertValid();
        Obj_4F72F0 *o = at(g_Recs_4F72F0[s.v].p->id);
        for (Obj_4F72F0 *p = head; p; p = p->next)
            if (p != o) p->vf54(o);
    } else {
        for (Obj_4F72F0 *p = head; p; p = p->next) {
            p->vf50(s);
        }
    }
}
// 4F78E0 not named: Tells all other NPCs about an object: slot 05C if it is an NPC, otherwise slot 058; both are empty. No callers.
void NpcBase_4F72F0::f78e0(Slot_4F72F0 s) {
    s.AssertValid();
    if (g_Recs_4F72F0[s.v].p->id < 0x200) {
        s.AssertValid();
        Obj_4F72F0 *o = at(g_Recs_4F72F0[s.v].p->id);
        for (Obj_4F72F0 *p = head; p; p = p->next)
            if (p != o) p->vf5c(o);
    } else {
        for (Obj_4F72F0 *p = head; p; p = p->next) {
            p->vf58(s);
        }
    }
}
