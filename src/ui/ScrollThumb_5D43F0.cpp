// vc5flags: /Oa
/* Pk_O12f: fun_005d43f0, fun_005d4830 (O12f_sonnet) */
#include "ui/ScrollThumb_5D43F0.h"
// 5D43F0 ScrollThumb::ScrollThumb: Constructor: the part of a scroll bar with the movable block.
Thumb_O12f_5D43F0::Thumb_O12f_5D43F0(int a1, Rect_O12f_5D43F0 rc, int v, int n) : Base_O12f_5D43F0(mkid_O12f_5D43F0(3), a1, 0x3e) {
    m88 = 0;
    r2c = rc;
    m74 = 0;
    m70 = v;
    int len = v ? r2c.w() : r2c.h();
    len--;
    r78 = mkrect_O12f_5D43F0(0, 0, len, len);
    SetRange(n);
}
// 5D4830 ScrollThumb::SetValue: Sets the value within its limits and moves the block.
void Thumb_O12f_5D43F0::SetValue(int n) {
    if (n == m88) return;
    if (m8c == 0) { m88 = 0; return; }
    int a = m70 ? r2c.b - r2c.t : r2c.r - r2c.l;
    Rect_O12f_5D43F0 *q = &r78;
    a -= m70 ? q->b - q->t : q->r - q->l;
    if (n > m6c) n = m6c; else if (n < 0) n = 0;
    int p = (n * m8c) >> 16;
    if (p < 0) p = 0;
    if (p > a) p = a;
    m88 = n;
    if (m70) r78.MoveTo_5E1120(r2c.l, p);
    else r78.MoveTo_5E1120(p, r2c.t);
}
