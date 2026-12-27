#include "ui/ObjectGump_7488B0_2.h"
#include "ui/ObjectGump_4BDDC0.h"

// 4BE590 ObjectGump::Draw: Draws the window; here only its children.
void ObjectGump::Draw(int a, int b, int c) { vf034(a, b, c); }
// 4BDD20 ObjectGump::OnMouse: Passes three kinds of mouse events (2, 0x40, 0x800) on to the parent and handles none itself.
int ObjectGump::vf008(int *p) {
    int t = *p;
    if (t == 2 || t == 0x40 || t == 0x800) m_24->vf008(p);
    return 0;
}
// 4BDB40 ObjectGump::Close: Ends the notifier process (+A0) and then closes the window as the base class does.
void ObjectGump::Close_4BDB40() {
    if (m_a0 != -1) {
        Proc_007488B0 *p = (Proc_007488B0 *)ProcessTable_Get(m_a0);
        if (!(p->f1c & 1)) {
            p->f163 = 0;
            p->vf02C();
        }
        m_a0 = -1;
    }
    Close_5C5080();
}
// 4BDCD0 ObjectGump::SetShown: Hides the window with 0; with 1 takes one hiding back, but only if its placement mode (+9C) is not 0.
void ObjectGump::SetShown(int a) {
    if (a == 0) {
        PushVisibility(0);
        vf038(&m_2c);
        return;
    }
    if (m_9c != 0) {
        PopVisibility();
        vf038(&m_2c);
    }
}

inline int mx_BDDC0(int a, int b) { return a > b ? a : b; }
inline int hit2(Item_4BDDC0 *o) { Rect_BDDC0 *p = g_rects_BDDC0; for (int i = 0; i < g_nrects_BDDC0; i++, p++) if (o->rc.ov(p)) return 1; return 0; }
// 4BDDC0 ObjectGump::UpdatePosition: Places the window: above its object, above the Avatar, at the top or at the bottom center, keeps it in the 630 x 470 area and moves it until it covers no other placed gump.
void Item_4BDDC0::UpdatePosition()
{
    P3_BDDC0 pos;
    switch (f9c) {
    case 0:
        break;
    case 1: {
        Slot_BDDC0 &s = sl;
        pos = s.ent()->GetPosition();
        if (s.ent()->flags14 & 0x10) {
            Inner_BDDC0 *in = s.ent()->GetAppearance();
            V3_BDDC0 v(*s.ent()->GetScale());
            if (s.ent()->w0a < 0x200) {
                pos.z += (short)in->fc8;
            } else {
                V3_BDDC0 a = in->hi - in->lo;
                a.div(2.0f);
                a.Subtract(in->lo);
                in->UpdateRootMatrix();
                V3_BDDC0 b;
                in->mx.TransformPointTo(&a, &b);
                pos.SetFromFloats(&b.x);
                pos.z += (short)(((in->hi.z - in->lo.z) * 0.5f - -16.0f) * v.z);
            }
        }
        break;
    }
    case 2:
        pos = g_Av_BDDC0->Avatar_GetObject()->GetPosition();
        break;
    case 3:
    case 5: {
        int x = 320 - (rc.w() >> 1);
        if (x < 10) x = 10;
        if (x > 630 - rc.w()) x = 630 - rc.w();
        rc.MoveTo(x, 8);
        break;
    }
    case 4: {
        int x = 320 - (rc.w() >> 1);
        int y = 470 - rc.h();
        if (x < 0) x = 0;
        if (y < 10) y = 10;
        if (x > 630 - rc.w()) x = 630 - rc.w();
        if (y > 462 - rc.h()) y = 462 - rc.h();
        rc.MoveTo(x, y);
        break;
    }
    }
    if (f9c == 1 || f9c == 2) {
        int x, y;
        g_Av_BDDC0->cam->WorldToScreen(V3_BDDC0(pos), &x, &y);
        x -= rc.w() >> 1;
        y -= rc.h();
        if (x < 8) x = 8;
        if (y < 10) y = 10;
        if (x > 630 - rc.w()) x = 630 - rc.w();
        if (y > 400 - rc.h()) y = 400 - rc.h();
        rc.MoveTo(x, y);
    }
    if (hit2(this)) {
        {
            int w = rc.w();
            int h = rc.h();
            int m = mx_BDDC0(w, h) / 2;
            int ox = rc.x1;
            int oy = rc.y1;
            int done = 0;
            int d;
            for (d = m; d < m * 4; d += m) {
                if (done)
                    break;
                for (int k = 0; k < 5; k++) {
                    int nx = g_dx_BDDC0[k] * d + ox;
                    int ny = g_dy_BDDC0[k] * d + oy;
                    if (nx < 0) nx = 0;
                    if (ny < 0) ny = 0;
                    if (nx > 630 - w) nx = 630 - w;
                    if (ny > 470 - h) ny = 470 - h;
                    rc.MoveTo(nx, ny);
                    if (!hit2(this)) {
                        done = 1;
                        break;
                    }
                }
            }
            if (!done) {
                m *= 2;
                for (d = m; d < m * 4; d += m) {
                if (done)
                    break;
                    for (int k = 0; k < 5; k++) {
                        int nx = g_dx_BDDC0[k] * d + ox;
                        int ny = g_dy_BDDC0[k] * d + oy;
                        if (nx < 0) nx = 0;
                        if (ny < 0) ny = 0;
                        if (nx > 630 - w) nx = 630 - w;
                        if (ny > 470 - h) ny = 470 - h;
                        rc.MoveTo(nx, ny);
                        if (!hit2(this)) {
                            done = 1;
                            break;
                        }
                    }
                }
            }
            if (!done)
                rc.MoveTo(ox, oy);
        }
    }
    if (f54)
        s50.MoveToGump(this);
    g_rects_BDDC0[g_nrects_BDDC0++] = rc;
}
