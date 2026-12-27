/* BookSaveButton: fun_0041fcc0 (Z19q_sonnet, lead fix) */
#include "ui/BookSaveButton_742C10.h"
struct Pt_00742C10 { long x, y; Pt_00742C10(long a, long b) { x = a; y = b; } };
#define PTIN(r, x, y) ((unsigned char (__stdcall *)(const void *, Pt_00742C10))g_PtInRect)(r, Pt_00742C10(x, y))
// 41FCC0 BookSaveButton::OnMouse: A click loads the game (closes the book first) or calls SaveGame.
int BookSaveButton::vf004(int *a, long x, long y)
{
    if (*a == 2 && PTIN(rc, x, y) && f0c->f134 == 0) {
        g_saver_00742C10->f10 = g_sav_00742C10;
        if (f28)
            return SaveGame(1);
        f0c->f190 = 1;
        f0c->f17c = f30;
        if (f0c->f184) {
            f0c->f134 = 1;
            g_a838fb0_00742C10 = 0x1f5;
            g_f838fc0_00742C10 = 1.0f;
            Par_00742C10 *p = f0c;
            if (p->f184) {
                if (p->f1c4 != 0xffff)
                    g_Snd_00742C10->PlayInterfaceTemplate(p->f1c4, p->f1c9, 0, (int *)&a);
                p->f184->PlayAnimation(&g_a838fb0_00742C10);
                return 1;
            }
        } else {
            f0c->f80 = 1;
        }
        return 1;
    }
    return 0;
}
