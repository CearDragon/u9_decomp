#include "ui/ClickPicture_5D3620.h"
#include "ui/ClickPicture_753DC0.h"

/* twin of 004263B0 (auto_twin.py) */
// 5D3620 ClickPicture::~ClickPicture: Destructor: frees the picture.
K5D3620::~K5D3620() { FUN_007108e0((void *)At_(f24, 76)); }

// 5D3680 ClickPicture::Draw: Draws the picture if there is one.
void ClickPicture::Draw_5D3680(int a, int b, int c) {
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    if (f6d != -1)
        g_objG->DrawSprite(f70, b, c);
}

// 5D36F0 ClickPicture::OnIdle: Reports again while the left button is held on it.
int ClickPicture::OnIdle(Msg_00753E20 *m) {
    if (m->flags & 1) {
        if (v40(m) != 0) {
            Ev_00753EE0 ev;
            PostEvent(ev.Init(0x100000, 0, 0, f0c, this, (int)f24, 0));
        }
    }
    return 1;
}

// 5D3740 ClickPicture::OnMouse: Reports 0 for a click and 1 for a double click to the parent.
int ClickPicture::OnMouse(Msg_00753E20 *m) {
    Ev_00753EE0 ev1, ev2;
    switch (m->code) {
    case 0x10:
        if (v40(m)) {
            PostEvent(ev1.Init(0x100000, 1, 0, f0c, this, (int)f24, 0));
        }
        return 1;
    case 8:
        if (v40(m)) {
            PostEvent(ev2.Init(0x100000, 0, 0, f0c, this, (int)f24, 0));
        }
        return 1;
    }
    return m->code == 0x20;
}
