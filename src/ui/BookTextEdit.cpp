#include "ui/BookTextEdit.h"

/* BookTextEdit: fun_004207c0 (Z12f_sonnet) */
// 4207C0 BookTextEdit::IsOnPage: Returns 1 if the page is one of the pages of the text and remembers which one.
int BookTextEdit::vf018(int x)
{
    if (x < f20 || x >= f54 + f20)
        return 0;
    f58 = x - f20;
    return 1;
}

/* BookTextEdit: fun_004207f0 (Z12f_sonnet) */
// 4207F0 BookTextEdit::Draw: Prints the page and the cursor line.
void BookTextEdit::vf010()
{
    char buf[8];
    SetupPageAreas(buf);
    Strm_00742C30 s;
    int v = f3c;
    s.f0 = 0xc;
    s.Paginate(buf, &v, 1, 0);
    if (f58 <= s.f1c) {
        s.Rewind();
        s.DrawPage(f58);
    } else {
        f54 += s.f1c - f58;
        f0c->f13c += s.f1c - f58;
    }
    if (f34) {
        int x, y, z;
        s.GetCharPosition(f44, &x, &z, &y);
        if (x == f58)
            g_gfx5D->line(z, y - 13, z, y, 0);
    }
}
