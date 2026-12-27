#include "ui/PictureButton_753E20.h"
#include "ui/PictureButton_5D3870.h"

// 5D39A0 PictureButton::OnFocusLost: Releases the button; returns 1.
int PictureButton::OnFocusLost(int *) {
    f74 = 0;
    v38(&r2c.x0);
    return 1;
}
// 5D3950 PictureButton::OnIdle: Reports again while the button is pressed.
int PictureButton::OnIdle_5D3950(Msg_00753E20 *m) {
    if (f74 != 0 && v40(m) != 0) {
        Ev_00753EE0 ev;
        PostEvent(ev.Init(0x100000, 0, 0, f0c, this, (int)f24, 0));
    }
    return 1;
}
// 5D38D0 PictureButton::Draw: Draws the picture of the present state.
void PictureButton::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = r2c.x1 - r2c.x0 + b;
    r.y0 = c;
    r.y1 = r2c.y1 - r2c.y0 + c;
    r.x0 = b;
    r.ClipTo(a);
    int base = (int)f78;
    int p;
    if (!base) p = 0;
    else p = *(int *)(base + 0x10 + ((unsigned char)f6c + f74) * 8) + base;
    g_objG->DrawSprite(p, b, c);
}
// 5D39C0 PictureButton::OnMouse: Presses and releases the button and reports a press to the parent.
int PictureButton::OnMouse_5D39C0(Msg_00753E20 *m) {
    switch (m->code) {
    case 4:
        if (g_7A1FE8) f24->SetCapture((int)this);
        f74 = 1;
        v38(&r2c.x0);
        return 1;
    case 2:
        if (f74) {
            f74 = 0;
            v38(&r2c.x0);
            if (v40(m)) {
                Ev_00753EE0 ev;
                PostEvent(ev.Init(0x100000, 0, 0, f0c, this, (int)f24, 0));
            }
        }
        if (g_7A1FE8) f24->SetCapture(-1);
        return 1;
    case 0x10:
    case 0x20:
        return 1;
    case 0x10000:
        if (m->flags & 1) {
            f74 = 1;
            v38(&r2c.x0);
        }
        return 0;
    }
    return 0;
}
#pragma optimize("a", on)
// 5D37D0 PictureButton::PictureButton: Constructor: button with pictures for the released and the pressed state.
PictureButton::PictureButton(T3_00753E20 t, int a, int b, int c, char d, char e)
    : ClickPicture(t, a, b, c, d, e, 0, 0) {
    f78 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x222);
    f74 = 0;
}
#pragma optimize("", on)

/* twin of 004263B0 (auto_twin.py) */
// 5D3870 PictureButton::~PictureButton: Destructor: frees the pictures.
K5D3870::~K5D3870() { FUN_007108e0((void *)At_(f24, 84)); }
