#include "conversation/MessageGump.h"

/* fun_0041ead0 (promote_one) */
// 41EAD0 MessageGump::MessageGump: Constructor: message box with a text and an OK button, a Cancel button or both; a numbered callback gets the answer.
MessageGump::MessageGump(Obj90_007536A0 *o, const char *name, int a3, int a4, int a5)
    : DraggableGump(0, o), f84(a3)
{
    f64 = 1;
    fb8 = a4;
    fbc = a5;
    f8c = 0;
    f88 = 0;
    fb4 = 0;
    fb0 = 0;
    fc0 = 0;
    f80 = (char *)operator new(strlen(name) + 1);
    strcpy(f80, name);
    S_Z27b s(0xd, 0, 0);
    fc4 = (Bmp_Z27b *)g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x204, 0);
    fc8 = 0;
    f2c = o->f2c;
    f30 = o->f30;
    f34 = fc4->f4 + f2c;
    f38 = fc4->f8 + f30;
    MoveBy(0xe6, 0x64);
    if (fb8) {
        if (fbc) {
            AddWantedKeys(this, 0x1b, 0xd, 0);
            f90 = 0x23; f94 = 0x4b; f98 = 0x5b; f9c = 0x60;
            fa0 = 0x64; fa4 = 0x4b; fa8 = 0x92; fac = 0x60;
        } else {
            AddWantedKeys(this, 0x1b, 0);
            fac = 0; fa8 = 0; fa4 = 0; fa0 = 0;
            f90 = 0x44; f94 = 0x4b; f98 = 0x2e; f9c = 0x15;
        }
    } else {
        f9c = 0; f98 = 0; f94 = 0; f90 = 0;
        if (fbc) {
            AddWantedKeys(this, 0xd, 0);
            fa0 = 0x44; fa4 = 0x4b; fa8 = 0x72; fac = 0x60;
        } else {
            fac = 0; fa8 = 0; fa4 = 0; fa0 = 0;
        }
    }
}

/* MessageGump: fun_0041f1b0, fun_0041f210 (Z27b_sonnet) */
// 41F1B0 MessageGump::OnKey: Enter is OK, Esc is Cancel; other keys are swallowed.
int MessageGump::OnKey(Ev14_Z27b *e) {
    if ((e->flags & 0x20) && !(e->flags & 0x10000)) {
        if (e->key != 0xd) {
            if (e->key == 0x1b) {
                fc0 = 0;
                Close();
            }
        } else {
            fc0 = 1;
            Close();
        }
        return 1;
    }
    return 0;
}
// 41F210 MessageGump::Draw: Draws the box, the text and the buttons in the language of the game.
void MessageGump::Draw(int, int, int) {
    g_objG->DrawSprite((int)fc4, f2c, f30);
    if (fc8 == 0) {
        int n = f60->f20 * f60->f14 * f60->f18;
        fc8 = operator new(n);
        memcpy(fc8, f60->f43c, n);
    }
    R_00742CF8 r;
    r.l = 0x1c; r.t = 0x26; r.r = 0x9c; r.b = 0x50;
    r.c0 = 0; r.c1 = -1; r.c2 = 1;
    P_00742CF8 p(&r, 1);
    Strm_00742C30 s;
    s.f0 = 0xc;
    int v = (int)f80;
    s.Paginate(&p, &v, 1, 0);
    s.Rewind();
    s.DrawPage(0);
    if (fb8) {
        int id;
        if (f88 == 0)
            id = g_tab_Z27b_0[g_Lang_00742C10];
        else if (f88 == 1)
            id = g_tab_Z27b_1[g_Lang_00742C10];
        else
            id = g_tab_Z27b_2[g_Lang_00742C10];
        int b = g_ActiveBitmapFlx_0084F7F4->LoadFrame(id, 0);
        g_objG->DrawSprite(b, f90 + f2c, f94 + f30);
        operator delete((void *)b);
    }
    if (fbc) {
        int id;
        if (f8c == 0)
            id = g_tab_Z27b_3[g_Lang_00742C10];
        else if (f8c == 1)
            id = g_tab_Z27b_4[g_Lang_00742C10];
        else
            id = g_tab_Z27b_5[g_Lang_00742C10];
        int b = g_ActiveBitmapFlx_0084F7F4->LoadFrame(id, 0);
        g_objG->DrawSprite(b, fa0 + f2c, fa4 + f30);
        operator delete((void *)b);
    }
}
// 5C5130 Gump::MoveBy: Moves the gump and its picture by an offset.
void MessageGump::MoveBy(int a, int b) { ((Rect5D *)&f2c)->Offset(a, b); if (s50.f4) s50.MoveToGump(this); }
// 5C77D0 TextPaginator::Rewind: Goes back to the first step.
void Strm_00742C30::Rewind() { f24 = 0; f28 = 0; f1c = 0; f20 = 0; f2c = 0; f30 = 0; f4 = 0; f8 = 0; }
struct Win_4D4050 { char _[0x1b0]; int f1b0; };
extern Win_4D4050 *g_Win_4D4050;
extern void (__fastcall *g_FnTab_S10e[])(int);
// 41ED80 MessageGump::~MessageGump: Destructor: calls the callback with 1 (OK) or 0 and frees text and pictures.
MessageGump::~MessageGump() {
    if (fc4) { delete fc4; fc4 = 0; }
    if (g_Win_4D4050) g_Win_4D4050->f1b0 = 0;
    if (f84) g_FnTab_S10e[f84](fc0);
#if U9_VER >= 118              // 1.07 forgot this text
    if (fc8) delete fc8;
#endif
    delete f80;
}

extern "C" __declspec(dllimport) unsigned char __stdcall PtInRect(const void *, Pt_Z27b);
// 41EED0 MessageGump::OnMouse: Highlights and presses the buttons; a click on one closes the box, on the picture it can be dragged.
int MessageGump::vf008(Msg_DraggableGump *m) {
    if (m->code == 4) {
        if (Bitmap_IsTransparentAt(m->x - f2c, m->y - f30))
            return 0;
        if (fb0 != 0) {
            fb4 = fb0;
            f64 = 1;
            if (fb0 == 1) {
                if (fbc)
                    f8c = 2;
                return 1;
            }
            if (fb8)
                f88 = 2;
            return 1;
        }
    } else if (m->code == 2) {
        if (fb4 != 0) {
            int a = fb0;
            int h1 = (a == 1);
            int h2 = (a == 2);
            f64 = 1;
            f8c = h1;
            f88 = h2;
            fb4 = 0;
            if (h1)
                fc0 = 1;
            Close();
            return 1;
        }
    } else if (m->code == 0x10000) {
        if (fb4 != 0) {
            f8c = 0;
            f88 = 0;
            if (fb4 == 1 && PtInRect(&fa0, Pt_Z27b(m->x - f2c, m->y - f30))) {
                f64 |= (fb0 != 1);
                fb0 = 1;
                f8c = 2;
            } else if (fb4 == 2 && PtInRect(&f90, Pt_Z27b(m->x - f2c, m->y - f30))) {
                f64 |= (fb0 != 2);
                fb0 = 2;
                f88 = 2;
            } else {
                f64 |= (fb0 != 0);
                fb0 = 0;
            }
        } else {
            f8c = 0;
            f88 = 0;
            if (fbc && PtInRect(&fa0, Pt_Z27b(m->x - f2c, m->y - f30))) {
                f64 |= (fb0 != 1);
                fb0 = 1;
                f8c = 1;
            } else if (fb8 && PtInRect(&f90, Pt_Z27b(m->x - f2c, m->y - f30))) {
                f64 |= (fb0 != 2);
                fb0 = 2;
                f88 = 1;
            } else {
                f64 |= (fb0 != 0);
                fb0 = 0;
            }
        }
    }
    return DraggableGump::vf008(m);
}
