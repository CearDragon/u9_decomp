#include "ui/BookCheckbox.h"

struct Pt_00742DB0 { long x, y; Pt_00742DB0(long a, long b) { x = a; y = b; } };
#define PTIN(r, x, y) ((unsigned char (__stdcall *)(const void *, Pt_00742DB0))g_PtInRect)(r, Pt_00742DB0(x, y))
// 41F680 BookCheckbox::OnMouse: A click switches the value between 0 and 1.
int BookCheckbox::vf004(Ev_00742DB0 *e, int x, int y) {
    if (e->type == 2 && PTIN(&rc, x, y)) {
        *f24 = (*f24 == 0);
        return 1;
    }
    return 0;
}

// 41F6C0 BookCheckbox::Draw: Draws the box empty or checked.
void BookCheckbox::vf010() {
    int b = g_ActiveBitmapFlx_0084F7F4->LoadFrame((*f24 != 0) + 0x297, 0);
    g_objG->DrawSprite(b, rc.l, rc.t);
    operator delete((void *)b);
}

// 42A3E0 BookCheckbox::GetType: Returns 3.
int BookCheckbox::GetType() { return 3; }
