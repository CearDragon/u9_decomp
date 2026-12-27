#include "ui/OverheadGump_742240.h"
#include "ui/OverheadGump_417150.h"
#include "ui/OverheadGump_41AA20.h"

/* OverheadGump: fun_0041c640 (Z24n_sonnet) */
// 41C640 OverheadGump::OverheadGump: Constructor that only passes its arguments to ObjectGump.
OverheadGump::OverheadGump(int a, void *b, S16_00742560 c, int d, int e, int f, int g, int h)
    : ObjectGump(a, b, c, d, e, f, g, h) {}
// 41A8A0 OverheadGump::~OverheadGump: Destructor: takes the window out of the table of placed windows and runs the base destructor.
OverheadGump::~OverheadGump()
{
    if (m_b0 != -1) {
        g_nMenus_742240--;
        g_menus_742240[m_b0] = g_menus_742240[g_nMenus_742240];
        g_menus_742240[m_b0]->m_b0 = m_b0;
        m_b0 = -1;
    }
}

// 41A930 OverheadGump::PlaceAboveObject: Moves the window so that it is centered on the screen position of its object, kept inside 630 x 470.
void Class_742::PlaceAboveObject()
{
    int x, y;
    m58 = 1;
    V3_41A930 p = mac.obj()->GetPosition();
    Vf_41A930 q;
    g_Mgr_41A930->mbc->WorldToScreen(q.Vector3(p), &x, &y);
    x -= r2c.w() >> 1;
    y -= r2c.h() >> 1;
    if (x < 0) x = 0;
    if (y < 0) y = 0;
    if (x > 630 - r2c.w()) x = 630 - r2c.w();
    if (y > 470 - r2c.h()) y = 430 - r2c.h();
    r2c.MoveTo(x, y);
}
// 41DF90 BitmapFlx::ReleaseFreedBitmaps: Makes the freed numbers usable again and clears their header records.
void BMgr::ReleaseFreedBitmaps()
{
    for (int i = 0; i < m6af6c; i++) {
        m63270[m69f6c[i]] = 0;
        memset(&m36c[m69f6c[i]], 0, sizeof(Ent_41DF90));
        g_cnt_41DF90--;
    }
    m6af6c = 0;
}

/* D1a: fun_0041aa20, fun_0041aa80, fun_0041ba50, fun_0041be60 */
// 41AA20 OverheadGump::RemoveFromPlacedList: Takes the window out of the table of placed windows. Unused copy.
void Menu_41AA20::unlist() {
    if (b0 != -1) {
        g_nMenus_41AA20--;
        g_menus_41AA20[b0] = g_menus_41AA20[g_nMenus_41AA20];
        g_menus_41AA20[b0]->b0 = b0;
        b0 = -1;
    }
}
// 41AA80 LabelGump::LabelGump: Constructor without a text. Unused.
Text_41AA80::Text_41AA80(Cfg_41AA80 cfg, int p) : Base_41AA80(cfg, p, -2) { f6c = 0; }
// 41BA50 not named: Empty function with one argument. Unused.
void E_41BA50::f41ba50(int) {}
// 41BE60 SubtitleGump::Advance: Goes to the next page or closes after the last one. Unused.
void Gump_41BE60::Advance() {
    int n = ++page;
    List_41BE60 *l = &e4->w6c;
    if (n >= l->count() - 1) { vf04C(); return; }
    nextPage();
}
