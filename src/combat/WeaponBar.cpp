// vc5flags: /Oa
#include "combat/WeaponBar.h"
#include "ui/ListBox_5CFE40.h"

/* Pk_N3e: fun_005d1cb0, fun_005d1e70, fun_005d2350 (N3e_sonnet) */
/* WeaponBar: fun_005d1cb0, fun_005d2350 (Z28o_sonnet) */
// 5D2350 WeaponBar::OnMouse: Ignores the mouse; returns 0.
int WeaponBar::OnMouse(int *) { return 0; }
// 5D1CB0 WeaponBar::WeaponBar: Constructor: bar for the damage of the weapon in use, with six pictures for special damage.
WeaponBar::WeaponBar(int a, int b, int c) : Base_BC(a, 2)
{
    g_Av_BC->Avatar_GetObject()->GetNpcRecord();
    m94 = 0;
    m98 = 0;
    m9c = WeaponTable_GetBestMeanDamage();
    Obj5E_BC *p = g_BMgr_BC->LoadBitmap(0x270);
    f6c = p;
    Tex_BC *t = g_BMgr_BC->LoadFrame(0x26e, 0);
    f74 = t;
    f78 = g_BMgr_BC->LoadFrame(0x288, 0);
    f7c = g_BMgr_BC->LoadFrame(0x274, 0);
    f80 = g_BMgr_BC->LoadFrame(0x27c, 0);
    f84 = g_BMgr_BC->LoadFrame(0x287, 0);
    f88 = g_BMgr_BC->LoadFrame(0x27a, 0);
    f8c = g_BMgr_BC->LoadFrame(0x27d, 0);
    Obj5E_BC *h;
    if (!p) h = 0;
    else h = (Obj5E_BC *)((char *)p + p->off);
    int hw = h->b;
    int hh = h->n;
    f34 = hw + b;
    f30 = c;
    f2c = b;
    f38 = hh + c;
    f90 = new Surf_BC;
    if (g_G4970_BC->f8 == 0) f90->vf008(t->w + 1, t->h + 1, 8, 0, 1);
    else f90->vf008(t->w + 1, t->h + 1, 0x10, 0, 0);
    ma0 = 0;
    ma4 = 0;
    ma8 = 0;
}

// 5D1E70 WeaponBar::~WeaponBar: Destructor: frees the pictures.
WeaponBar::~WeaponBar()
{
    delete f74;
    delete f78;
    delete f7c;
    delete f80;
    delete f84;
    delete f88;
    delete f8c;
    delete f90;
}

// 5D20F0 WeaponBar::Flash: Starts the flash animation and raises the bar.
void C_5D20F0::Flash(int a) { if (f3c & 1) { fa0 = 1; fa8 = g_GetTickCount_5CFE40(); fa4 = a; f24->RaiseChild(this); } }

/* fun_005d2130 (promote_one) */
// 5D2130 WeaponBar::Draw: Draws the bar and a picture for each special kind of damage.
void WeaponBar::Draw(int a, int b, int c)
{
    Rect4_BC r2;
    Rect4_BC r;
    r.x1 = f34 - f2c + b;
    r.y1 = f38 - f30 + c;
    r.y0 = c;
    r.x0 = b;
    r.ClipTo(a);
    int last = f6c->n - 1;
    int fr = last;
    if (ma0) {
        unsigned t = (g_GetTickCount_BC() - ma8) * ma4;
        fr = (int)(t * 0.001f);
        if (fr >= last) fr = last;
        if (fr == last) ma0 = 0;
        f64 = 1;
    }
    int ptr = !f6c ? 0 : (int)f6c + ((Ent_BC *)((char *)f6c + 0x10))[fr].off;
    g_objG_BC->DrawSprite(ptr, b, c);
    Tex_BC *t = f74;
    int th = t->h;
    r2.x1 = (int)(m98 / m9c * t->w);
    r2.y1 = th;
    r2.y0 = 0;
    r2.x0 = 0;
    ((ObjG_BC *)f90)->DrawSprite((int)t, 0, 0);
    ((ObjG_BC *)f90)->Blit(g_objG_BC, b + 0x24, c + 6, &r2);
    int off = 0xfd;
    if (m94 & 0x10) { g_objG_BC->DrawSprite((int)f78, b + 0xfd, c - 14); off = 0xe8; }
    if (m94 & 0x20) { g_objG_BC->DrawSprite((int)f7c, off + b, c - 14); off -= 0x15; }
    if (m94 & 0x40) { g_objG_BC->DrawSprite((int)f80, off + b, c - 14); off -= 0x15; }
    if (m94 & 0x80) { g_objG_BC->DrawSprite((int)f84, off + b, c - 14); off -= 0x15; }
    if (m94 & 0x400) { g_objG_BC->DrawSprite((int)f88, off + b, c - 14); off -= 0x15; }
    if (m94 & 0x100) g_objG_BC->DrawSprite((int)f8c, off + b, c - 14);
    vf034(&r, b, c);
}
