#include "ui/ScrollThumb_753EE0.h"
#include "ofc/OFCWindow_5D4540.h"

/* ScrollThumb: fun_005d44d0, fun_005d4790, fun_005d4cf0, fun_005d4d10 (Z03a_sonnet) */
ScrollThumb::~ScrollThumb() {}
// 5D44D0 ScrollThumb::SetRange: Sets the number of steps and the pixels for each step.
void ScrollThumb::SetRange(int n) {
    int a = f70 ? r2c.b - r2c.t : r2c.r - r2c.l;
    int b = f70 ? r78.b - r78.t : r78.r - r78.l;
    int d = a - b;
    if (n == 0 || (n -= 1) <= 0) { f8c = 0; f88 = 0; return; }
    f6c = n;
    f8c = (d << 16) / n;
}
void ScrollThumb::vf05C_005D4830(int n) {
    if (n == f88) return;
    int s = f8c;
    if (s == 0) { f88 = s; return; }
    int v = f70;
    int a = v ? r2c.b - r2c.t : r2c.r - r2c.l;
    Rect5D *q = &r78;
    int b = v ? q->b - q->t : q->r - q->l;
    a -= b;
    int mx = f6c;
    if (n > mx) n = mx; else if (n < 0) n = 0;
    int p = (n * s) >> 16;
    if (p < 0) p = 0;
    if (p > a) p = a;
    f88 = n;
    if (v) q->MoveTo(r2c.l, p);
    else q->MoveTo(p, r2c.t);
}
// 5D4790 ScrollThumb::OnMouse: Moves the block while the button is down and reports the end to the parent.
int ScrollThumb::OnMouse(Msg_00753EE0 *m) {
    switch (m->code) {
    case 0x10000:
        MoveToMouse(m);
        return 0;
    case 4:
        if (f74 == 0) {
            f28 |= 0x10000;
            f74 = 1;
            MoveToMouse(m);
        }
        return 0;
    case 2:
        if (f74 != 0) {
            f28 &= 0xfffeffff;
            Ev_00753EE0 ev;
            f74 = 0;
            PostEvent(ev.Init(0x100000, 0, 0, 1, this, f24, 0));
        }
        return 0;
    }
    return 0;
}
ScrollThumb::ScrollThumb(int a1, Rect5D rc, int v, int n) : Base_00753EE0(Cfg_00753EE0(3, -4, 0), a1, 0x3e) {
    f88 = 0;
    r2c = rc;
    f74 = 0;
    f70 = v;
    int len = v ? r2c.r - r2c.l : r2c.b - r2c.t;
    r78.l = 0;
    r78.t = 0;
    r78.r = len - 1;
    r78.b = len - 1;
    ScrollThumb::SetRange(n);
}
// 5D4CF0 ScrollThumb::Increase: Adds a number to the value.
void ScrollThumb::Increase(int n) { vf05C_005D4830(f88 + n); }
// 5D4D10 ScrollThumb::Decrease: Takes a number from the value.
void ScrollThumb::Decrease(int n) { vf05C_005D4830(f88 - n); }
// 5D4720 ScrollThumb::MoveToMouse: Sets the value from the place of the mouse and draws again.
int ScrollThumb::MoveToMouse(Msg_00753EE0 *m) {
    int v;
    if (f70) v = m->y - ((r78.b - r78.t) >> 1) - r2c.t;
    else v = m->x - ((r78.r - r78.l) >> 1) - r2c.l;
    if (v < 0) v = 0;
    if (f8c) {
        v = (v << 16) / f8c;
        vf05C_005D4830(v & 0xffff);
        return Refresh();
    }
    return v;
}

// 5D4540 ScrollThumb::Draw: Draws the track and the block.
void Bar_5D4540::Draw_5D4540(int a1, int a2, Tag_5D4540 a3) {
    int y = a3.v;
    int x = a2;
    Rc_5D4540 *q = &r2c;
    Rc_5D4540 r = *q;
    r.MoveTo(x, y);
    r.l++; r.r--; r.t++; r.b--;
    if (f70) {
        g_gfx_5D4540->line(x, y + 1, x, r2c.h() + y - 1, *g_pcol_5D4540);
        g_gfx_5D4540->line(r2c.w() + x - 1, y + 1, r2c.w() + x - 1, r2c.h() + y - 1, *g_pcol_5D4540);
    } else {
        g_gfx_5D4540->line(x, y, r2c.w() + x - 1, y, *g_pcol_5D4540);
        g_gfx_5D4540->line(x, r2c.h() + y - 1, r2c.w() + x - 1, r2c.h() + y - 1, *g_pcol_5D4540);
    }
    g_gfx_5D4540->fill(r, g_pcol_5D4540[2]);
    if (f8c) {
        Rc_5D4540 t = r78;
        if (f70) t.MoveTo(x, r78.t + y);
        else t.MoveTo(x + r78.l, y);
        a3.B(t, g_pcol_5D4540[5]);
    }
}
