#include "ui/ShopScrollArrow.h"

// 4222C0 ShopScrollArrow::Draw: Draws the arrow unless the list is at that end.
void ShopScrollArrow::vf010() {
    int hide = 0;
    int i = 0;
    while (items[i]->f14 < 16) i++;
    if (f1b8) {
        if (i + 6 >= f1b4) hide = 1;
    } else {
        if (i <= 0) hide = 1;
    }
    if (hide) return;
#if U9_VER >= 118   // 1.07 drew the arrow with lines one pixel wide
    g_gfx5D->line(rc.l + 4, rc.t + 1, rc.l + 4, rc.b, hide);
    g_gfx5D->line(rc.l + 5, rc.t + 1, rc.l + 5, rc.b, 0);
    if (f1b8) {
        g_gfx5D->line(rc.l, rc.b - 4, rc.l + 4, rc.b, 0);
        g_gfx5D->line(rc.l, rc.b - 5, rc.l + 4, rc.b - 1, 0);
        g_gfx5D->line(rc.l + 9, rc.b - 4, rc.l + 5, rc.b, 0);
        g_gfx5D->line(rc.l + 9, rc.b - 5, rc.l + 5, rc.b - 1, 0);
    } else {
        g_gfx5D->line(rc.l, rc.t + 5, rc.l + 4, rc.t + 1, 0);
        g_gfx5D->line(rc.l, rc.t + 6, rc.l + 4, rc.t + 2, 0);
        g_gfx5D->line(rc.l + 9, rc.t + 5, rc.l + 5, rc.t + 1, 0);
        g_gfx5D->line(rc.l + 9, rc.t + 6, rc.l + 5, rc.t + 2, 0);
    }
#else
    g_gfx5D->line(rc.l + 4, rc.t, rc.l + 4, rc.b, hide);
    if (f1b8) {
        g_gfx5D->line(rc.l, rc.b - 4, rc.l + 4, rc.b, 0);
        g_gfx5D->line(rc.l + 8, rc.b - 4, rc.l + 4, rc.b, 0);
    } else {
        g_gfx5D->line(rc.l, rc.t + 4, rc.l + 4, rc.t, 0);
        g_gfx5D->line(rc.l + 8, rc.t + 4, rc.l + 4, rc.t, 0);
    }
#endif
}
// 42D290 ShopScrollArrow::GetType: Returns 15.
int ShopScrollArrow::GetType() { return 0xf; }

struct Pt_00742E80 { long x, y; Pt_00742E80(long a, long b) { x = a; y = b; } };
#define PTIN(r, x, y) ((unsigned char (__stdcall *)(const void *, Pt_00742E80))g_PtInRect)(r, Pt_00742E80(x, y))
// 422470 ShopScrollArrow::OnMouse: A click moves the list by one row (33 pixels).
int ShopScrollArrow::vf004(Ev_00742BC8 *e, int x, int y) {
    int t = e->type;
    if (t == 2 && PTIN(&rc, x, y)) {
        int i = 0;
        while (items[i]->f14 < 16) i++;
        if (f1b8) {
            if (i + 6 < f1b4) {
                for (int j = 0; j < f1b4; j++) {
                    items[j]->f14 -= 33;
                    items[j]->f1c -= 33;
                }
                f0c->f6c = 0;
            }
        } else if (i > 0) {
            for (int j = 0; j < f1b4; j++) {
                items[j]->f14 += 33;
                items[j]->f1c += 33;
            }
            f0c->f6c = 0;
        }
        return 1;
    }
    return 0;
}
