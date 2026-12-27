// vc5flags: /Oa
/* Pk_O4d: fun_005d1860 (O4d_sonnet) */
#include "ui/AirBar.h"

// 5D1860 AirBar::Draw: Draws the bar filled by the first value / second value.
void AirBar::Draw(int a, int b, int c) {
    Rect4 r;
    r.x1 = f34 - f2c + b;
    r.y1 = f38 - f30 + c;
    r.y0 = c;
    r.x0 = b;
    r.ClipTo(a);
    g_objG->DrawSprite(!f6c ? 0 : f6c->off + (int)f6c, b, c);
    Tex_00753B00 *t = (Tex_00753B00 *)f74;
    Rect4 s;
    float q = (float)f7c; q /= f7e; int h = t->h;
    s.x1 = (int)((float)((double)(q * t->w)));
    s.y0 = 0;
    s.y1 = h;
    s.x0 = 0;
    ((ObjG *)f78)->DrawSprite(f74, 0, 0);
    ((ObjG *)f78)->Blit(g_objG, b + 0x35, c + 0x2d, &s);
    vf034(&r, b, c);
}
