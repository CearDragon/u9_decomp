#include "actor/NpcManager_4F7610.h"
// 4F7610 NpcManager::IsStandingOnNpc: Tests if an NPC touches another NPC; returns 0 if so and gives a height to stand on.
int NpcBase_4F72F0::IsStandingOnNpc(int idx, float *out) {
    int r = 1;
    float best = -1.0f;
    if (out) *out = -1.0f;
    if (!f1030) {
        if (out) *out = -1.0f;
        return 1;
    }
    if (idx < 0x200) {
        Obj_4F72F0 *o = slot[idx];
        if (!o) {
            if (out) *out = -1.0f;
            return 1;
        }
        for (Obj_4F72F0 *p = head; p; p = p->next) {
            if (p->f20 == idx) continue;
            if (!p->vf15c(o)) continue;
            Rec2_4F72F0 *rp = g_Recs_4F72F0[o->f08->sl.v].p;
            Hd_4F72F0 *h = rp ? g_Reg_4F72F0->GetSlot(rp) : 0;
            if (h && h->n) {
                Own_4F72F0 *w = p->f08;
                if (g_Recs_4F72F0[w->sl.v].p) {
                    int k = h->n->f84;
                    w->sl.AssertValid();
                    if (k == g_Recs_4F72F0[w->sl.v].p->id) h->n->flags |= 0x80000;
                }
            }
            float a, b;
            r = 0;
            o->f14->vfb0(&b, &a);
            float z = o->f14->vfd4()->z + a;
            if (z > best) best = z;
        }
    }
    if (out) *out = best;
    return r;
}
