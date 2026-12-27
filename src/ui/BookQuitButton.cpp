#include "ui/BookQuitButton.h"

/* fun_004211c0 (promote_one) */
void zpad_4211C0(){}
#include "ui/BookQuitButton.h"
struct Pt_00742E10 { long x, y; Pt_00742E10(long a, long b) { x = a; y = b; } };
#define PTIN(r, x, y) ((unsigned char (__stdcall *)(const void *, Pt_00742E10))g_PtInRect)(r, Pt_00742E10(x, y))
// 4211C0 BookQuitButton::OnMouse: A click asks "Are you sure you want to quit?".
int BookQuitButton::vf004(Ev_00742BC8 *e, int x, int y) {
    if (e->type == 2 && PTIN(&rc, x, y)) {
        Obj615c00 *t = MiscText_Get(0x103, g_strQuit_00742E10);
        char *s = t->GetText();
        ((Par_00742E10 *)f0c)->f1b0 = new Dlg_00742E10(g_Mgr_007532C8->GetRoot(), s, 0x22, 1, 1);
        delete t;
        ((Par_00742E10 *)f0c)->f1b0->f4c = 1;
        return 1;
    }
    return 0;
}

// 42BE20 BookQuitButton::GetType: Returns 13.
int BookQuitButton::GetType() { return 0xd; }
