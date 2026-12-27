#include "ofc/OFC_5DB1D0.h"
// 5DB380 OFC_CascadeWindow: Places a window one title bar height beside the window that lies in front.
int __fastcall OFC_CascadeWindow(Dlg_5DB380 *d)
{
    int w;
    if (d->m40 & 0x10)
        w = GetWindow(d->m94, 5);
    else
        w = GetTopWindow(d->m94);
    if (w) {
        int me = d->hwnd;
        if (w != me) {
            Rc_5DB1D0 a, b;
            GetWindowRect(w, &a);
            GetWindowRect(me, &b);
            b.bottom -= b.top;
            b.right -= b.left;
            int m = GetSystemMetrics(15);
            b.top = a.top - m;
            if (b.top < 0) b.top = 0;
            b.left = m + a.left;
            return SetWindowPos(me, 0, b.left, b.top, b.right, b.bottom, 4);
        }
    }
    return 0;
}
