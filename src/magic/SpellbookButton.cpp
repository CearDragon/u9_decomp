// vc5flags: /Oa
#include "magic/SpellbookButton_753C20.h"
#include "ui/ListBox_5CFE40.h"

/* Pk_O2a: fun_005d2400, fun_005d2630, fun_005d26c0 (O2a_sonnet) */
/* fun_005d2400 (promote_one) */
// 5D2400 SpellbookButton::SpellbookButton: Constructor: spellbook button with its two flash animations.
SpellbookButton::SpellbookButton(int a, int x, int y) : Base_00753C20(a, 7) {
    Obj5E *p = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x20d);
    f6c = p;
    f74 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x215);
    int *e;
    if (!p)
        e = 0;
    else
        e = (int *)((char *)p + p->e[0].off);
    f34 = e[1] + x;
    f30 = y;
    f38 = e[2] + y;
    f2c = x;
    f78 = 0;
    f79 = 0;
}
// 5D2630 SpellbookButton::OnMouse: A click opens or closes the spellbook while the Avatar lives.
int SpellbookButton::OnMouse(int *a) {
    if (!f78) switch (a[0]) { case 2: {
        Rec_00753C20 *r = g_Npc_SpellFog->GetAI_4F7260(0);
        if (r && r->s->w34) {
            if (!vf044(a[1] - f2c, a[2] - f30, f6c->n - 1)) {
                if (FindOpenSpellbook())
                    CloseSpellbook();
                else
                    OpenSpellbook();
                return 1;
            }
        }
    } }
    return 0;
}
// 5D26C0 SpellbookButton::FindOpenSpellbook: Returns the open spellbook window or null.
int SpellbookButton::FindOpenSpellbook()
{
    Itm_5D26C0 *it = 0;
    Own_5D26C0 *o = g_Mgr_5D26C0->GetRoot();
    Lst_5D26C0 *l = &o->m18;
    while (l->FindNextOfKind(0x12, &it))
        if (it->m70 == 1) return (int)it;
    return 0;
}

// 5D27B0 SpellbookButton::Flash: Starts one of the two flash animations and raises the button.
void C_5D27B0::Flash(int a, char b) { if (f3c & 1) { f78 = 1; f79 = b; f80 = g_GetTickCount_5CFE40(); f7c = a; f24->RaiseChild(this); } }
