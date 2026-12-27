#include "ofc/OFC_5DB1D0.h"
// 5DB510 OFC_CenterWindow: Puts a window in the middle of its parent or the screen.
void __fastcall OFC_CenterWindow(int a, int b)
{
    Rc_5DB1D0 ra, rb;
    GetWindowRect(a, &ra);
    int w = ra.right - ra.left;
    int h = ra.bottom - ra.top;
    GetWindowRect(b, &rb);
    int wb = rb.right - rb.left;
    int hb = rb.bottom - rb.top;
    int dc = GetDC(a);
    int sw = GetDeviceCaps(dc, 8);
    int sh = GetDeviceCaps(dc, 10);
    ReleaseDC(a, dc);
    int x = (wb - w) / 2 + rb.left;
    if (x < 0) x = 0;
    else if (x + w > sw) x = sw - w;
    int y = (hb - h) / 2 + rb.top;
    if (y < 0) y = 0;
    else if (y + h > sh) y = sh - h;
    SetWindowPos(a, 0, x, y, 0, 0, 5);
}
