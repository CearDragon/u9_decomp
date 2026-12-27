// vc5flags: /Od /Ox /Gy
/* Pk_O2j: fun_00421840 (O2j_sonnet) */
#include "ui/BookSpellEntry.h"
// 421840 BookSpellEntry::Draw: Draws the icon (only if the spell is known), name, mantra and reagents.
void BookSpellEntry::vf010() {
    int t0 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(0x255, 0);
    g_objG->DrawSprite(t0, rc.l - 3, rc.t - 3);
    if (f34 != 0) {
        int t1 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(g_spm_D70->GetSpellIconShape(f24) & 0xffff, 0);
        g_objG->DrawSprite(t1, rc.l, rc.t);
        delete (void *)t1;
    }
    R_00742CF8 r;
    r.l = 0x46; r.t = rc.t + 8; r.r = 0xe6; r.b = rc.t + 0x51;
    r.c0 = 0; r.c1 = -1; r.c2 = 1;
    P_00742CF8 p(&r, 1);
    Strm_00742C30 s;
    s.f0 = 0xb;
    strcpy(g_txt_839050, "\f\n");
    int idx = f24 - 1;
    Obj615c00 *t = MiscText_Get(idx + 0x66, g_tbl_D70[idx][0]);
    strcat(g_txt_839050, t->GetText());
    if (t) delete t;
    strcat(g_txt_839050, "\n\f\f");
    t = MiscText_Get(idx + 0x114, g_tbl_D70[idx][1]);
    strcat(g_txt_839050, t->GetText());
    if (t) delete t;
    strcat(g_txt_839050, "\n\f\v");
    t = MiscText_Get(idx + 0x138, g_tbl_D70[idx][2]);
    strcat(g_txt_839050, t->GetText());
    if (t) delete t;
    int v = (int)g_txt_839050;
    s.Paginate(&p, &v, 1, 0);
    s.Rewind();
    s.DrawPage(0);
    delete (void *)t0;
}
