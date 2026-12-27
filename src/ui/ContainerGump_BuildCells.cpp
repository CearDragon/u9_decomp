// vc5flags: /Oa
/* Pk_O12f: fun_005c98e0 (O12f_sonnet) */
#include "ui/TextLayout_5C7840.h"
inline void alloc_O12f_5C98E0(ContainerGump *t, int a, int b) {
    int n = a * b;
#if U9_VER >= 118   // 1.07 never freed the grid before
    if (t->fb8) delete t->fb8;
#endif
    t->fb8 = new Cell_5C98E0[n];
}
// 5C98E0 ContainerGump::BuildCells: Makes the grid: cells of 32 x 32 pixels with gaps.
void ContainerGump::BuildCells() {
#if U9_VER >= 119 || U9_VER < 107
    alloc_O12f_5C98E0(this, f9c, f98);
#else
    alloc_O12f_5C98E0(this, f98, f9c);
#endif
    for (int r = 0; r < f98; r++) {
        for (int c = 0; c < f9c; c++) {
            int n = r * f9c + c;
            int x = fa8 + (fa0 + 0x20) * c;
            if (fb0 != 0) x += (c / fb0) * fb4;
            int y = fac + (fa4 + 0x20) * r;
            fb8[n].x0 = x;
            fb8[n].y0 = y;
            fb8[n].x1 = x + 0x1f;
            fb8[n].y1 = y + 0x1f;
            fb8[n].col = c + 1;
            fb8[n].row = r + 1;
            fb8[n].flag = 0;
        }
    }
}
