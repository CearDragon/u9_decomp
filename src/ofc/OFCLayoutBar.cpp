#include "ofc/OFC_5DB1D0.h"
// 5DB1D0 OFC_LayoutBar: Places a bar at its side of the window.
int __fastcall OFC_LayoutBar(Bar_5DC130 *b)
{
    int type;
    if (b == 0 || (type = b->type) == 0x20) return 0;
    int h = b->hwnd;
    Wnd_5DB1D0 *w = b->parent;
    Rc_5DB1D0 r;
    int y;
    int par = GetParent(h);
    GetClientRect(par, &r);
    int width = r.right - r.left;
    if (type == 1) {
        y = r.bottom - b->m4c;
    } else if (type == 2) {
        y = r.top;
    } else {
        if (type == 4) {
            int x = r.right - b->m4c;
            int top = r.top;
            int ht = r.bottom - top;
            if (w->e60) x -= w->e60->m4c;
            if (w->e54) { int t = w->e54->m4c; top += t; ht -= t; }
            if (w->e50) ht -= w->e50->m4c;
            if (w->e5c) ht -= w->e5c->m4c;
            return MoveWindow(h, x, top, b->m4c, ht, 1);
        }
        if (type == 0x10) {
            return MoveWindow(h, r.right - b->m4c, r.top, b->m4c, r.bottom - r.top, 1);
        }
        if (type == 8) {
            int ht = r.bottom - b->m4c;
            if (w->e50) ht -= w->e50->m4c;
            if (w->e58) width -= w->e58->m4c;
            if (w->e60) width -= w->e60->m4c;
            return MoveWindow(h, r.left, ht, width, b->m4c, 1);
        }
    }
    if (w->e60) width -= w->e60->m4c;
    return MoveWindow(h, r.left, y, width, b->m4c, 1);
}
