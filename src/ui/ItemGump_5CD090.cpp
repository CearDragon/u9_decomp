// vc5flags: /Oa
#include "ui/ItemGump_7536A0.h"

/* Pk_O1j: fun_005cd090 (O1j_sonnet) */
static inline unsigned nextid_5CD090() { unsigned i = (g_ctr_01325A70 & 0xffff) | 0xd0000; ((unsigned short *)&g_ctr_01325A70)[0]++; return i; }
struct IdV_5CD090 { int a, b; char c; };
inline Id_007536A0 mkid_5CD090() { unsigned id = nextid_5CD090(); IdV_5CD090 r; r.a = id; r.b = ~id; r.c = 0; return *(Id_007536A0 *)&r; }
// 5CD090 ItemGump::ItemGump: Constructor: picture of one item in a container window.
ItemGump::ItemGump(Obj90_007536A0 *p1, ElemSlot p2, int p3, int p4, int p5, int p6, char p7)
    : DraggableGump(mkid_5CD090(), p1)
{
    f94 = p5;
    f98 = p6;
    f90 = p1;
    f84 = 0;
    f8d = 0;
    SetItem(p2, p3, p4, p7);
}

/* Pk_S9e: fun_005cd180, fun_005cd200, fun_005ce410 (S9e_sonnet) */
/* ItemGump: fun_005cd200 (Z11c_sonnet) */
// 5CD200 ItemGump::SetItem: Sets object, picture and 32 x 32 rectangle; when it is made by a drag it takes the mouse.
void ItemGump::SetItem(ElemSlot a, int x, int y, char c) {
    s80.Release(s80.v);
    s80.v = a.v;
    s80.AddReference(a.v);
    if (c) {
        f34 = x + 0x10;
        f30 = y - 0x10;
        f2c = x - 0x10;
        f38 = y + 0x10;
    } else {
        f34 = x + 0x20;
        f30 = y;
        f2c = x;
        f38 = y + 0x20;
    }
    if (c) {
        CaptureMouse();
        if (!f4d) {
            f4d = 1;
            f78 = x - f2c;
            f7c = y - f30;
        }
    }
    f8c = c;
    f88 = g_ActiveBitmapFlx_0084F7F4->LoadFrame(ItemGump_GetPicture(s80) & 0xffff, 0);
}

// 5CD180 ItemGump::~ItemGump: Destructor: frees the picture and the handle.
ItemGump::~ItemGump() {
    delete (char *)f88;
}

// 5CE410 ItemGump::ReturnToSource: Puts an item whose drop failed back: into its window, on the body or into its equipment slot.
void ItemGump::ReturnToSource() {
    X_36A0 x;
    Mg_36A0 *m = g_Mgr_36A0->GetRoot();
    if (m->m0) {
        char c;
        int i;
        m->m0->s7c(&s80, &c, &i, m->m4, m->m8, 1);
    } else if (m->m4d) {
        ElemSlot a;
        Lst_36A0 l;
        a.set((int)g_Av_36A0->Avatar_GetObject());
        Avatar_PutOnArmor(a, &s80, &l);
    } else if (m->m4e) {
        ElemSlot a;
        ElemSlot b;
        a.set((int)g_Av_36A0->Avatar_GetObject());
        a.touch();
        Holder_36A0 *h = g_Recs_36A0[a.v].id->GetNpcRecord();
        h->Equip(m->m50, &s80, &b);
    }
    f24->f64 = 1;
    s4c();
}
