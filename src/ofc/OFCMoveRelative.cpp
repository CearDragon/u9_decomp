#include "ofc/OFC_5DB1D0.h"
// 5DB440 OFC_MoveRelative: Moves a window relative to another one.
void __fastcall OFC_MoveRelative(int a, int b, int c, int d)
{
    int x, y;
    Rc_5DB1D0 ra, rb;
    GetWindowRect(a, &ra);
    int w = ra.right - ra.left;
    int h = ra.bottom - ra.top;
    if (b != 0) GetWindowRect(b, &rb);
    else rb.left = rb.top = 0;
    int dc = GetDC(a);
    int sw = GetDeviceCaps(dc, 8);
    int sh = GetDeviceCaps(dc, 10);
    ReleaseDC(a, dc);
    x = c + rb.left;
    if (x < 0) x = 0;
    else if (w + x > sw) x = sw - w;
    y = d + rb.top;
    if (y < 0) y = 0;
    else if (h + y > sh) y = sh - h;
    SetWindowPos(a, 0, x, y, 0, 0, 5);
}
