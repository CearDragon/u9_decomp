#include "activity/Misc.h"
// 402CB0 ActivityCoordinator::Run: Frame update: starts a sub-activity when none is alive, otherwise calls UpdateRunning, and ends when the time is up.
void AC_402CB0::Run() {
    if (!slot.live() || !vf05C()) { vf02C(); return; }
    unsigned short w = tgt->w4c;
    if (w == 0 || w == 0xffff) { vf02C(); return; }
    slot.AssertValid();
    if (!(g_Recs[slot.v].id->b14 & 0x10) || tgt->m58 != g_mgr_402CB0->mcc->m20) {
        flag = 1;
        tgt->f0 = 0;
    }
    if (!flag) {
        slot.AssertValid();
        Ent_402CB0 *e = g_Recs[slot.v].id->GetActorControl();
        if (e && !e->me8->d9C()) return;
    }
    flag = 1;
    Tgt_402CB0 *t = tgt;
    if (t->f0 == 0) {
        if (t->m48 & 0x40000000) return;
        vf02C();
        return;
    }
    if (t->f0 >= 0) {
        t->f0 -= g_tick;
        if (tgt->f0 <= 0) { tgt->f0 = 0; tgt->f8 = 0; return; }
    }
    if (!(tgt->m48 & 0x40000000)) vf054(); else vf058();
}
