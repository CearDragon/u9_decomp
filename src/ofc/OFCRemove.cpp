#include "ofc/OFC_5DB1D0.h"
#include "ui/OFCBar.h"

// 5DB7A0 OFC_RemoveDialog: Takes a dialog object out of the table.
void __fastcall OFC_RemoveDialog(int k)
{
    int n = g_nB_5DB750;
    int i;
    for (i = 0; i < n; i++) {
        if (g_keysB_5DB750[i] == k) {
            for (i++; i < n; i++) {
                g_valsB_5DB750[i - 1] = g_valsB_5DB750[i];
                g_keysB_5DB750[i - 1] = g_keysB_5DB750[i];
            }
            g_nB_5DB750 = n - 1;
            return;
        }
    }
}

// 5DB7F0 OFC_RemoveWindow: Takes a window object out of the table.
void __fastcall OFC_RemoveWindow(int k)
{
    int n = g_nA_5DB700;
    int i;
    for (i = 0; i < n; i++) {
        if (g_keysA_5DB700[i] == k) {
            for (i++; i < n; i++) {
                g_valsA_5DB700[i - 1] = g_valsA_5DB700[i];
                g_keysA_5DB700[i - 1] = g_keysA_5DB700[i];
            }
            g_nA_5DB700 = n - 1;
            return;
        }
    }
}

// identical instructions; only fails mcheck because symbol-4 (0x132984c/0x1327c8c) does not resolve
// 5DB910 OFC_RemoveBar: Takes a bar out of the table.
void __fastcall OFC_RemoveBar(int k)
{
    int i;
    for (i = 0; i < g_mapN_5DB8C0; i++) {
        if (g_keys_5DB8C0[i] == k) {
            for (i++; i < g_mapN_5DB8C0; i++) {
                g_vals_5DB8C0[i - 1] = g_vals_5DB8C0[i];
                g_keys_5DB8C0[i - 1] = g_keys_5DB8C0[i];
            }
            g_mapN_5DB8C0--;
            return;
        }
    }
}
