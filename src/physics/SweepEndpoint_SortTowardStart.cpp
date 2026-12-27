#include "physics/Triangle_564690.h"
// 5645E0 SweepEndpoint::SortTowardStart: One pass of the sort toward the start of the list; returns 1 if nothing changed.
int Lnk_564690::SortTowardStart(int axis)
{
    int k = axis;
    int hit = 0;
    Lnk_564690 *hi = g_eng_564690->f8->hi[k];
    Lnk_564690 *lo = g_eng_564690->f8->lo[k];
    Lnk_564690 *n = this;
    int r = 1;
    while (n->prev) {
        if (n == hi) hit = 1;
        if (n->prev && n->key > n->prev->key) { hi = n->prev; n->SwapWithPrevious(k); r = 0; }
        else { n = n->prev; if (r) lo = n; if (hit) break; }
    }
    g_eng_564690->f8->hi[k] = hi;
    g_eng_564690->f8->lo[k] = lo;
    return r;
}
