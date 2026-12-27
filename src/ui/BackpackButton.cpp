// vc5flags: /Oa
#include "ui/BackpackButton_753640.h"
#include "ui/BackpackButton_5CCA90.h"

/* BackpackButton: fun_005cc520 (Z27e_sonnet) */
// 5CC520 BackpackButton::BackpackButton: Constructor: backpack button with three flash animations and the digits for the gold.
BackpackButton::BackpackButton(int a, int b, int c) : Base_3640(a, 6)
{
    g_Av850228->Avatar_GetObject();
    f80 = Gold_GetAvatarAmount();
    Obj5E *p = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x20c);
    f6c = p;
    f74 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x264);
    f78 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x265);
    f7c = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(0x266);
    Hdr_3640 *h;
    if (!p) h = 0;
    else h = (Hdr_3640 *)((char *)p + p->e[0].off);
    int hw = h->w;
    int hh = h->h;
    f34 = hw + b;
    f30 = c;
    f2c = b;
    f38 = hh + c;
    f84 = 0;
}

/* Pk_S9e: fun_005cc610, fun_005cc9a0, fun_005cca30, fun_005ccf50 (S9e_sonnet) */
/* BackpackButton: fun_005cc9a0 (Z27e_sonnet) */
// 5CC9A0 BackpackButton::OnMouse: A click opens or closes the backpack while the Avatar lives.
int BackpackButton::OnMouse(int *a)
{
    if (f84 == 0) {
        switch (a[0]) {
        case 2: {
            Rec_3640 *r = g_Npc_3640->GetAI_4F7260(0);
            if (r && r->s->w34) {
                if (!vf044(a[1] - f2c, a[2] - f30, f6c->n - 1)) {
                    if (FindOpenBackpack()) CloseBackpack();
                    else OpenBackpack();
                    return 1;
                }
#if U9_VER < 105   // a click beside the visible part was swallowed too
                return 1;
#endif
            }
        }
        }
    }
    return 0;
}

// 5CC610 BackpackButton::~BackpackButton: Destructor: frees three pictures.
BackpackButton::~BackpackButton() {
    delete f74;
    delete f78;
    delete f7c;
}

// 5CCA30 BackpackButton::FindOpenBackpack: Returns the open backpack window or null.
int BackpackButton::FindOpenBackpack() {
    Ob_3640 *p = 0;
    Win_3640 *w = g_Mgr_3640->GetRoot();
    Sub18_3640 *s = &w->s18;
    while (s->FindNextOfKind(0xe, &p)) {
        if (p->v8c() == 1) return (int)p;
    }
    return 0;
}

// 5CCF50 BackpackButton::Flash: Starts one of the three flash animations and raises the button.
void BackpackButton::Flash(int a, int b) {
    if (b3c & 1) {
        f84 = b;
        unsigned t = g_GetTickCount();
        f88 = a;
        f8c = t;
        f24->RaiseChild(this);
    }
}

/* Pk_O1j: fun_005cc6c0 (O1j_sonnet) */
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
inline Hdr_3640 *fr_3640(Obj5E *p, int i) { return p == 0 ? 0 : (Hdr_3640 *)((char *)p + p->e[i].off); }
struct Gf_5CC6C0 { void DrawSprite(Hdr_3640 *, int, int); };
extern Gf_5CC6C0 *g_Gf_5CC6C0;
// 5CC6C0 BackpackButton::Draw: Draws the button or its flash and the amount of gold in up to four digits.
void BackpackButton::Draw_5CC6C0(int a, int b, int c) {
    Rect4 rc;
    rc.x1 = f34 - f2c + b;
    rc.y1 = f38 - f30 + c;
    rc.y0 = c;
    rc.x0 = b;
    rc.ClipTo(a);
    Hdr_3640 *h;
    if (f84 != 0) {
        int fr = (int)((GetTickCount() - f8c) * f88 * 0.001f);
        int n;
        switch (f84) {
        case 3: n = f78->n; if (fr >= n - 1) fr = n - 1; h = fr_3640(f78, fr); break;
        case 2: n = f74->n; if (fr >= n - 1) fr = n - 1; h = fr_3640(f74, fr); break;
        case 1: n = f6c->n; if (fr >= n - 1) fr = n - 1; h = fr_3640(f6c, fr); break;
        }
        if (fr == n - 1) f84 = 0;
        f64 = 1;
    } else {
        int i = f6c->n - 1; h = fr_3640(f6c, i);
    }
    g_Gf_5CC6C0->DrawSprite(h, b, c);
    if (f84 == 0) {
int v = f80; int d0 = v / 1000, d1 = v / 100 % 10, d2 = v / 10 % 10, d3 = v % 10; int w0 = fr_3640(f7c, d0)->w; int w1 = fr_3640(f7c, d1)->w; int w2 = fr_3640(f7c, d2)->w; int w3 = fr_3640(f7c, d3)->w; int tot = 0; bool z = true; if (d0) { tot = w0; z = false; } if (d1 || !z) { tot += w1; z = false; } if (d2 || !z) tot += w2; z = true; int x = (h->w - w3 - tot) / 2; if (d0) { g_Gf_5CC6C0->DrawSprite(fr_3640(f7c, d0), x, 0x43); x += w0; z = false; } if (d1 || !z) { g_Gf_5CC6C0->DrawSprite(fr_3640(f7c, d1), x, 0x43); x += w1; z = false; } if (d2 || !z) { g_Gf_5CC6C0->DrawSprite(fr_3640(f7c, d2), x, 0x43); x += w2; } g_Gf_5CC6C0->DrawSprite(fr_3640(f7c, d3), x, 0x43); }
    vf034(&rc, b, c);
}

/* Area_5CCA90: fun_005cca90, fun_005ccb90, fun_005cf850, fun_005d2720, fun_005d2790 (S4a_sonnet) */
// 5CCB90 BackpackButton::CloseBackpack: Closes the backpack window if it is open.
void Cls_5CCA90::CloseBackpack()
{
    Wnd_5CCA90 *w = FindOpenBackpack();
    if (w) w->v4c();
}
// 5CCA90 BackpackButton::OpenBackpack: Opens the backpack window with the Avatar's items.
void Cls_5CCA90::OpenBackpack()
{
    ElemSlot_5CCA90 s;
    CloseBackpack();
    s.set((int)g_Av_5CCA90->Avatar_GetObject());
    Rr_5CCA90 *r = g_ObjMgr_5CCA90->GetRoot();
    s.AssertValid();
    g_Recs_5CCA90[s.v].id->AddFlags(0x800);
    Wnd_5CCA90 *w = new Wnd_5CCA90(r);
    w->v64(s);
}
// 5CF850 Panel_DrawPressed: Draws a filled rectangle with dark upper and left edges, so that it looks pressed.
void Tag_5CF850::Panel_DrawPressed(Rect_5CF850 r, unsigned char c)
{
    g_Gfx_5CF850->v20(r, 0);
    int a = r.x0 + 1, d = r.x1 - 1, b = r.y0 + 1, e = r.y1 - 1;
    Rect_5CF850 q;
    q.x0 = a; q.y0 = b; q.x1 = d; q.y1 = e;
    g_Gfx_5CF850->v24(q, c);
    unsigned short c2 = c + 2;
    g_Gfx_5CF850->v04(a, b, a, e, c2);
    g_Gfx_5CF850->v04(r.x0 + 2, b, d, b, c2);
}
// 5D2790 SpellbookButton::CloseSpellbook: Closes the spellbook if it is open.
void Cls_5D2720::CloseSpellbook()
{
    Wnd_5D2720 *w = FindOpenSpellbook();
    if (w) w->v4c();
}
// 5D2720 SpellbookButton::OpenSpellbook: Closes an open spellbook and opens a new one.
void Cls_5D2720::OpenSpellbook()
{
    CloseSpellbook();
    Rr_5D2720 *r = g_ObjMgr_5D2720->GetRoot();
    g_Big_5D2720 = new Big_5D2720(r, 1, 0);
}
