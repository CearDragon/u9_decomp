#include "conversation/ReplyListGump_41B3D0.h"
#include "conversation/ReplyListGump_7423C8_2.h"

// 41B3D0 ReplyListGump::Layout: Computes the rectangle of each reply and of the whole list and marks the reply under the mouse.
void Cls_O17a_41B3D0::Layout()
{
    int i = 0;
    int w = 0;
    box.clear();
    if (f88) {
        Rc_O17a_41B3D0 r;
        font.a = f84;
        font.MeasureText(&r, f88, -1);
        w = r.r;
    }
    int n;
    for (n = 0; n < f90; n++) {
        font.MeasureLines(&f8c[n], font.d[n][0], font.d[n + 1][0]);
        f8c[n].r += w;
        box.b += f8c[n].b - f8c[n].t;
        if (box.r < f8c[n].r) box.r = f8c[n].r;
    }
    box.b += 6 - f90 * 4;
    f94 = -1;
    Pt_O17a_41B3D0 pt;
    if (GetCursorPos(&pt)) {
        int y = pt.y - box.t;
        if (y >= 0) {
            int cnt = f90;
            y -= 8;
            f94 = -1;
            for (i = 0; i < cnt; i++) {
                y += 4 + f8c[i].t - f8c[i].b;
                if (y < 0) { f94 = i; return; }
            }
        }
    }
}

// 41B510 ReplyListGump::Draw: Prints all replies with their prefix; the selected one in font 4.
void ReplyListGump::Draw_41B510(int, int x, int y) {
    for (int i = 0; i < count; i++) {
        Pos_007423C8 *p = &m.line(i)->p;
        m.at(p->b + x, p->c + y);
        if (f88) {
            m.a = f84;
            m.DrawText_5C5C00((const char *)f88, -1);
        }
        m.at(m.b, y);
        if (sel == i) {
            E14_00742368 *lo = m.line(i);
            int old = lo->style;
            E14_00742368 *hi = m.line(i + 1);
            E14_00742368 *e;
            for (e = lo; e < hi; e++) e->style = 4;
            m.DrawLines(lo, hi);
            for (e = lo; e < hi; e++) e->style = old;
        } else {
            m.DrawLines(m.line(i), m.line(i + 1));
        }
        Item_007423C8 *it = &items[i];
        y += it->d - it->b - 4;
    }
}
