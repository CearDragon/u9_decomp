#include "combat/Arrows_4AD970.h"
static inline unsigned short Pick(unsigned r) {
    for (int i = 0; i < 3; i++) {
        if (r <= g_Tab_4AD940[i].thr) return g_Tab_4AD940[i].key;
    }
    return 0x1614;
}
// 4AD970 Arrows_SplitForAvatar: Splits an arrow object so that the first part fits into the Avatar's quiver (limit 999); the rest is given back as a new object in the second argument.
void __fastcall Arrows_SplitForAvatar(ElemSlot_4AD860 *a, ElemSlot_4AD860 *b) {
    Npc_4AD860 *npc = g_Npc_4AD860;
    ElemSlot_4AD860 n;
    n.set(npc->GetObject_4F1D90());
    unsigned r = Arrows_GetBundleCount(*a);
    int d = 999 - Arrows_GetQuiverCount_4AD710_2();
    if (d == 0) {
        b->Release(b->v);
        b->v = a->v;
        b->AddReference(b->v);
        a->Release(a->v);
        a->v = 0;
    } else if (r > (unsigned)d) {
        a->snd(0x11, d);
        r -= d;
        unsigned short id = Pick(r);
        n.AssertValid();
        V3_4AD860 tmp;
        *b = Object_CreateAt(id, g_Recs_4AD860[n.v].o->GetPosition(&tmp), 0);
        b->AssertValid();
        g_Recs_4AD860[b->v].o->AddFlags(2);
        b->snd(0x11, r);
    } else {
        b->Release(b->v);
        b->v = 0;
    }
}
