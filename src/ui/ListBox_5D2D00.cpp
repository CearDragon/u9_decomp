// vc5flags: /Oa
#include "ui/ListBox_5CFE40.h"

/* Pk_O5b: fun_005d2d00 (O5b_sonnet) */
#define CLS753D60_FULL
#include "ui/ListBox_753D60.h"
inline Cfg_00753EE0 mk5D2D00(unsigned v) { Cfg_00753EE0 t; t.a = v; t.b = ~v; t.c = 0; return t; }
struct P2_5D2D00 { int x, y; P2_5D2D00(){} P2_5D2D00(int a,int b){x=a;y=b;} }; struct R4_5D2D00 { P2_5D2D00 a, b; void Set(P2_5D2D00 p, P2_5D2D00 q){a=p;b=q;} };
// 5D2D00 ListBox::ListBox: Constructor: list of texts with scroll bar in a rectangle.
ListBox::ListBox(int id, int par, Rc_753D60 rc, int list, unsigned char f, int n, int sel)
    : Base_00753EE0(mk5D2D00(id | 0x50000), par, 0x100006)
{
    f88 = 0; r2c = rc; f6c = -1; m8c.a = 0;
    f84 = (char **)list; f7c = f; f78 = n; f80 = sel;
    new P_753D60(0, this, r2c.H() - 1, 0, r2c.W() - 0xb, 0, 1, 0xb);
    UpdateMetrics();
    AddWantedKeys(this, 0x26, 0x28, 0x21, 0x22, 0);
}

/* Pk_O5b: fun_005d2e70 (O5b_sonnet) */
#define CLS753D60_FULL
#include "ui/ListBox_753D60.h"
struct Rk_5D2E70 : Rc_753D60 { Rk_5D2E70(int a, int b, int c, int d) { x1 = c; y0 = b; y1 = d; x0 = a; }
  void Free_4E36D0(int a, int b, int c, int d) { x1 = c; y0 = b; y1 = d; x0 = a; } };
struct Lv_5D2E70 { virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void v34(int, int, int); };
// 5D2E70 ListBox::Draw: Draws frame, selected line and the visible texts.
void ListBox::Draw_5D2E70(int a, int x, int y) {
    g_objG_753D60->v20(Rc_753D60(x, y, r2c.W() + x - 1, r2c.H() + y - 1), g_pcol_753D60[0]);
    Rk_5D2E70 r(x + 1, y + 1, r2c.W() + x - 2, r2c.H() + y - 2);
    g_objG_753D60->v24(r, g_pcol_753D60[5]);
    int p = f1c->v60();
    if (p <= f6c && f6c <= f74 + p - 1) {
        int d = (f6c - p) * f70;
        r.Free_4E36D0(x + 1, y + d + 1, r2c.W() + x - 9, y + d + f70 + 1);
        g_objG_753D60->v24(r, g_pcol_753D60[8]);
    }
    int ly = y + f70 + 1;
    for (int n = 0; f84 && n < f74 && p + n < f78; n++) {
        S_753D60 *s = &m8c; s->b = x + 3; s->c = ly; Printf(s, GetItem(p + n));
        ly += f70;
    }
    ((Lv_5D2E70 *)this)->v34(a, x, y);
}

// 5D3260 ListBox::OnIdle: Goes on selecting or scrolling while the mouse rests; returns 0.
int C_5D2D00::OnIdle(M_5D2D00 *m) { SelectAtMouse(m); return 0; }

// 5D32C0 ListBox::SetSelection: Selects a line and scrolls to it if asked.
void C_5D2D00::SetSelection(int a, int b)
{
    if (!GetItem(a)) f6c = -1;
    f6c = a;
    if (b) f1c->v5c(a);
    Refresh();
}

// 5D3300 ListBox::SetItems: Sets the list of texts, their number and the length of a record.
void C_5D2D00::SetItems(int a, int b, int c, int d)
{
    f84 = a;
    f7c = b;
    f6c = -1;
    f78 = c;
    f80 = d;
    UpdateMetrics();
}
