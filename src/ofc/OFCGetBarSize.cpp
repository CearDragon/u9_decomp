#include "ofc/OFC_5DB1D0.h"
// 5DC0F0 OFC_GetBarSize: Returns the height that the bars given by flags take together: status bar, tool bar and scroll bar.
int __fastcall OFC_GetBarSize(int fl)
{
    int g = g_ctl_5DB1D0;
    int r = 0;
    if (fl & 1) r = (g ? 9 : 0) + 0x17;
    if (fl & 2) { if (g) r += 0x2a; else r += 0x20; }
    if (fl & 8) r += GetSystemMetrics(3);
    return r;
}
