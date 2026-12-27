#include "ui/BookPageLink.h"
// 42BE10 BookPageLink::GetType: Returns 2.
int BookPageLink::GetType() { return 2; }
// 421170 BookPageLink::OnMouse: A click goes to a section and page.
int BookPageLink::vf004(Ev_00742BC8 *e, int x, int y)
{
    if (e->type == 2) {
        if (g_PtInRect(&rc, Pt_00742E30(x, y))) {
            f0c->GoToPage(f24, f28);
            return 1;
        }
    }
    return 0;
}
