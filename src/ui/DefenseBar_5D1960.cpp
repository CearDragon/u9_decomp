// vc5flags: /Oa
#include "ui/DefenseBar_753B60.h"
#include "ui/ListBox_5CFE40.h"

/* fun_005d1960 (promote_one) */
// 5D1960 DefenseBar::DefenseBar: Constructor: bar for the defense of armor and shield, full at the best armor + 10.
DefenseBar::DefenseBar(int a, int x, int y)
    : Base_00753B60(a, 3)
{
    f7c = 0;
    f7d = Armor_GetMaxDefense_413D70() + 10;
    Obj5E_00753B60 *o = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x21e);
    f6c = o;
    Tex_00753B60 *t = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x267, 0);
    f74 = t;
    Hdr_00753B60 *h;
    if (!o)
        h = 0;
    else
        h = (Hdr_00753B60 *)((char *)o + o->e[0].off);
    f34 = h->w + x;
    f30 = y;
    f2c = x;
    f38 = h->h + y;
    f78 = new Surf_00753B60;
    if (g_G4970_00753B60->f8 == 0)
        f78->vf008(t->w + 1, t->h + 1, 8, 0, 1);
    else
        f78->vf008(t->w + 1, t->h + 1, 0x10, 0, 0);
    f7e = 0;
    f80 = 0;
    f84 = 0;
}

// 5D1B30 DefenseBar::Flash: Starts the flash animation and raises the bar.
void C_5D1B30::Flash(int a) { if (f3c & 1) { f7e = 1; f84 = g_GetTickCount_5CFE40(); f80 = a; f24->RaiseChild(this); } }

/* Pk_O4d: fun_005d1b60 (O4d_sonnet) */
// 5D1B60 DefenseBar::Draw: Draws the bar filled by the defense.
void DefenseBar::Draw(int a, int b, int c)
{
    Rect4 r;
    r.x1 = f34 - f2c + b;
    r.y1 = f38 - f30 + c;
    r.y0 = c;
    r.x0 = b;
    r.ClipTo(a);
    int last = f6c->n - 1;
    int k = last;
    if (f7e) {
        unsigned t = (g_GetTickCount() - f84) * f80;
        k = (int)(t * 0.001f);
        if (k >= last) k = last;
        if (k == last) f7e = 0;
        f64 = 1;
    }
    int p = !f6c ? 0 : (int)f6c + f6c->e[k].off;
    g_objG->DrawSprite(p, b, c);
    Tex_00753B60 *t = f74;
    Rect4 s;
    float q = (float)f7c; q /= f7d; int h = t->h;
    s.x1 = (int)((float)((double)(q * t->w)));
    s.y0 = 0;
    s.y1 = h;
    s.x0 = 0;
    f78->DrawSprite((int)t, 0, 0);
    f78->Blit(g_objG, b + 0x24, c + 6, &s);
    vf034(&r, b, c);
}
