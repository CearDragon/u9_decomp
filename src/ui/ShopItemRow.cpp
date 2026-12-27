#include "ui/ShopItemRow_742E60.h"

// 421E00 ShopItemRow::OnMouse: A click on + or - changes the amount within 0 and the maximum.
int ShopItemRow::vf004(Ev_00742BC8 *e, int x, int y)
{
    if (e->type == 2 && g_PtInRect(&rc, Pt_00742E60(x, y))) {
if (x > 0xf5 && x < 0x100 && f30 < f34) f30++; else if (x > 0xd5 && x < 0xe2 && f30 > 0) f30--;
f0c->f6c = 0;
    }
    return 0;
}

// 42D270 ShopItemRow::GetType: Returns 11.
int ShopItemRow::GetType() { return 0xb; }
// 421E80 ShopItemRow::Draw: Draws picture, name, price, amount and the + and - signs, if the row is in view.
void ShopItemRow::vf010()
{
    if (rc.t >= 0x10 && rc.t <= 0xb5) {
        int t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(f28, 0);
        g_objG->DrawSprite(t, rc.l, rc.t);
        operator delete((void *)t);
        S_00742E60 s(0xc);
        s.b = rc.l + 0x22;
        s.c = rc.t + 0x16;
        s.DrawText_5C5C00(f38, -1);
        char buf[12];
        sprintf(buf, g_s0_00742E60, f2c);
        Font_00742E60 *fp = s.a < g_nfonts_00742E60 ? g_fonts_00742E60 + s.a : g_fonts_00742E60;
        s.b = rc.l - fp->GetTextWidth(buf) + 200;
        s.c = rc.t + 0x16;
        s.DrawText_5C5C00(buf, -1);
        sprintf(buf, g_s1_00742E60, f30);
        fp = s.a < g_nfonts_00742E60 ? g_fonts_00742E60 + s.a : g_fonts_00742E60;
        s.b = rc.l - fp->GetTextWidth(buf) + 0xf0;
        s.c = rc.t + 0x16;
        s.DrawText_5C5C00(buf, -1);
        if (f30 > 0) {
            s.b = rc.l + 0xd7;
            s.c = rc.t + 0x16;
            s.DrawText_5C5C00(g_s2_00742E60, -1);
        }
        if (f30 < f34) {
            s.b = rc.l + 0xf7;
            s.c = rc.t + 0x16;
            s.DrawText_5C5C00(g_s3_00742E60, -1);
        }
    }
}
