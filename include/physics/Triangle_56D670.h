#pragma once
#include "physics/Triangle_564690.h"
extern int g_ae90f8_56D670;
struct Cur_56D670 {
    Lnk_564690 *a, *b; int on; int _pad;
    Lnk_564690 *ha, *ta, *hb, *tb;
    void SortIfNeeded();
    void Sort_56D680();
};
