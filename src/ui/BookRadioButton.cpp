#include "ui/BookRadioButton.h"

/* BookRadioButton: fun_004214b0 (Z19s_sonnet, lead fix) */
struct Pt_00742DD0 { long x, y; Pt_00742DD0(long a, long b) { x = a; y = b; } };
#define PTIN(r, x, y) ((unsigned char (__stdcall *)(const void *, Pt_00742DD0))g_PtInRect)(r, Pt_00742DD0(x, y))
static inline BookRadioButton *Adv_00742DD0(List_00742DD0 *l, BookRadioButton *p, BookRadioButton *z)
{
    return p == z ? l->first : p->nx;
}
static inline char Ne_00742DD0(BookRadioButton *a, BookRadioButton *b) { return a != b; }
// 4214B0 BookRadioButton::OnMouse: A click selects this choice and clears the other buttons of the same value.
int BookRadioButton::OnMouse(Ev_00742DD0 *e, int x, int y)
{
    if (e->type == 2 && PTIN(rc, x, y)) {
        f2c = 1;
        *f24 = f28;
        BookRadioButton *z = 0;
        BookRadioButton *p = 0;
        for (;;) {
            List_00742DD0 *l = &f0c->lst;
            p = Adv_00742DD0(l, p, z);
            if (!Ne_00742DD0(p, z)) break;
            if (p == this) continue;
            if (p->GetType() == 4 && p->f24 == f24)
                p->f2c = (int)z;
        }
        return 1;
    }
    return 0;
}

// 421540 BookRadioButton::Draw: Draws the button on or off.
void BookRadioButton::Draw()
{
    int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame((f2c != 0) + 0x299, 0);
    g_objG->DrawSprite(t, rc[0], rc[1]);
    operator delete((void *)t);
}

// 42A560 BookRadioButton::GetType: Returns 4.
int BookRadioButton::GetType() { return 4; }
