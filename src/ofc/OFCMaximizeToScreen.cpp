#include "ofc/OFC_5DB1D0.h"
// 5DB330 OFC_MaximizeToScreen: Gives a window the size of the screen.
void __fastcall OFC_MaximizeToScreen(int h)
{
    int dc = GetDC(h);
    int w = GetDeviceCaps(dc, 8);
    int ht = GetDeviceCaps(dc, 10);
    ReleaseDC(h, dc);
    SetWindowPos(h, 0, 0, 0, w, ht, 4);
}
