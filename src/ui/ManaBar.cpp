// vc5flags: /Oa
#include "ui/ManaBar.h"
#include "ui/ListBox_5CFE40.h"

/* ManaBar_753AA0: fun_005d1150, fun_005d1360, fun_005d15d0 (Z28n_sonnet) */
// 5D15D0 ManaBar::OnMouse: Ignores the mouse; returns 0.
int ManaBar_753AA0::OnMouse(int *) { return 0; }
// 5D1150 ManaBar::ManaBar: Constructor: mana bar with its pictures.
ManaBar_753AA0::ManaBar_753AA0(int a, int b, int c) : Base_AA(a, 1)
{
    HNpc_AA l = *g_Av_AA->Avatar_GetObject()->GetNpcRecord();
    unsigned short c3a = l.i3a;
    unsigned short c3e = l.w3e;
    f84 = c3a;
    f86 = c3e;
    Obj5E_AA *p = g_BMgr_AA->LoadBitmap(0x210);
    f6c = p;
    Tex_AA *t = g_BMgr_AA->LoadFrame(0x23c, 0);
    f74 = t;
    f78 = g_BMgr_AA->LoadFrame(0x21c, 0);
    f7c = g_BMgr_AA->LoadFrame(0x21d, 0);
    Obj5E_AA *h;
    if (!p) h = 0;
    else h = (Obj5E_AA *)((char *)p + p->off);
    int hw = h->b;
    int hh = h->n;
    f34 = hw + b;
    f30 = c;
    f2c = b;
    f38 = hh + c;
    f80 = new Surf_AA;
    if (g_G4970_AA->f8 == 0) f80->vf008(t->w + 1, t->h + 1, 8, 0, 1);
    else f80->vf008(t->w + 1, t->h + 1, 0x10, 0, 0);
    f88 = 0;
    f8c = 0;
    f90 = 0;
}
// 5D1360 ManaBar::NeedsRedraw: Returns 1 while it flashes or when the mana has changed.
int ManaBar_753AA0::NeedsRedraw()
{
    int ch = 0;
    HNpc_AA l = *g_Av_AA->Avatar_GetObject()->GetNpcRecord();
    unsigned short c3a = l.i3a;
    unsigned short c3e = l.w3e;
    if (c3a != f84 || c3e != f86) {
        f84 = c3a;
        f86 = c3e;
        ch = 1;
    }
    return f88 | ch;
}

/* Pk_O3b: fun_005d13d0 (O3b_sonnet) */
// 5D13D0 ManaBar::Draw: Draws the bar: length by the largest mana, filled part by the present mana.
void ManaBar_753AA0::Draw(int a, int b, int c)
{
    Rect4_AA r;
    r.y0 = c; r.x1 = f34 - f2c + b; r.y1 = f38 - f30 + c; r.x0 = b;
    r.ClipTo(a);
    int last = f6c->n - 1;
    int fr = last;
    if (f88) {
        unsigned t = (g_GetTickCount_AA() - f90) * f8c;
        fr = (int)(t * 0.001f);
        if (fr >= last) fr = last;
        if (fr == last) f88 = 0;
        f64 = 1;
    }
    int ptr = !f6c ? 0 : (int)f6c + ((Ent_AA *)((char *)f6c + 0x10))[fr].off;
    g_objG_AA->DrawSprite(ptr, b, c);
    float fa = (float)f86;
    float k = fa / g_f200_AA;
    Tex_AA *t = f78;
    int th = t->h;
    float fw = (float)t->w;
    volatile float s1 = *(volatile float *)&k * fw;
    Rect4_AA r2;
    r2.x1 = (int)fw;
    r2.y0 = 0;
    int sw = (int)s1;
    r2.y1 = th;
    r2.x0 = sw;
    Surf_AA *sf = f80;
    sf->DrawSprite((int)t, 0, 0);
    int yy = c + 0x25;
    sf->Blit(g_objG_AA, b + *(volatile int *)&sw + 0x1a, yy, &r2);
    Tex_AA *t2 = f74;
    int n = f84;
    float q = n;
    q /= fa;
    int th2 = t2->h;
    r2.x1 = (int)(q * k * t2->w);
    r2.y0 = 0; r2.x0 = 0;
    r2.y1 = th2;
    sf->DrawSprite((int)t2, 0, 0);
    sf->Blit(g_objG_AA, b + 0x1a, yy, &r2);
    Tex_AA *t3 = f7c;
    g_objG_AA->DrawSprite((int)t3, (int)((float)t2->w * k) - t3->w / 2 + 0x1a, 0x20);
    vf034(&r, b, c);
}

// 5D15E0 ManaBar::Flash: Starts the flash animation and raises the bar.
void C_5D15E0::Flash(int a) { if (f3c & 1) { f88 = 1; f90 = g_GetTickCount_5CFE40(); f8c = a; f24->RaiseChild(this); } }
