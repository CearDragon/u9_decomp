#include "ofc/OFC_5DB1D0.h"

// 5DB700 OFC_AddWindow: Puts a window object in the table.
void __fastcall OFC_AddWindow(int k, int v)
{
    int i;
    for (i = 0; i < g_nA_5DB700; i++)
        if (g_keysA_5DB700[i] == k) { g_valsA_5DB700[i] = v; return; }
    g_keysA_5DB700[g_nA_5DB700] = k;
    g_valsA_5DB700[g_nA_5DB700] = v;
    g_nA_5DB700++;
}

// 5DB750 OFC_AddDialog: Puts a dialog object in the table.
void __fastcall OFC_AddDialog(int k, int v)
{
    int i;
    for (i = 0; i < g_nB_5DB750; i++)
        if (g_keysB_5DB750[i] == k) { g_valsB_5DB750[i] = v; return; }
    g_keysB_5DB750[g_nB_5DB750] = k;
    g_valsB_5DB750[g_nB_5DB750] = v;
    g_nB_5DB750++;
}
