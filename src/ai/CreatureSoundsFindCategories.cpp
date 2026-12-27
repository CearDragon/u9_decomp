#include "ai/CreatureSounds.h"
// 43FCB0 CreatureSounds_FindCategories: Looks up the 12 creature sound categories by name and stores their numbers.
void __fastcall CreatureSounds_FindCategories() {
    Cat_43FCB0 cat;
    for (int i = 0; i < 12; i++) {
        g_cats_43FCB0->FindByName(g_names_43FCB0[i], &cat);
        g_idx_43FCB0[i] = cat.idx;
    }
}
