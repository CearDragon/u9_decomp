#include "ofc/OFC_5DB1D0.h"
#pragma optimize("a", on)
// 5DB660 OFC_FreeBindings: Gives all links of a dialog back to the free list.
void __fastcall OFC_FreeBindings(int *p)
{
    if (*p >= 0) {
        int head = g_free_5DB1D0;
        while (*p >= 0) {
            int n = g_next_5DB1D0[*p];
            g_next_5DB1D0[*p] = head;
            head = *p;
            *p = n;
        }
        g_free_5DB1D0 = head;
    }
}
#pragma optimize("", on)
