// vc5flags: /Oa
#include "ui/ContainerGump_753448.h"

/* fun_005c9120 (promote_one) */
// 5C9120 ContainerGump::ContainerGump: Constructor of the window that shows the items in a container.
ContainerGump::ContainerGump(int arg) : Base753(mkH(), arg) {
    f28 |= 1;
    fbc = 1;
    fc0 = 0;
    fb8 = 0;
    f80 = 0;
}

/* Pk_O1j: fun_005c95a0 (O1j_sonnet) */
bool __fastcall ContainerGump_FindLayout_5C9050(ElemSlot, int, int *);
// 5C95A0 ContainerGump::Open: Shows a container at the place saved in its property 0xA0 or at the default place.
void ContainerGump::Open(ElemSlot s) {
    m84 = s;
    unsigned r = m84.getprop(0xa0);
    int hx, hy;
    if (r) {
        hx = (r >> 16) & 0x7fff;
        if (hx & 0x80000000)
            hx = -hx;
        hy = r & 0x7fff;
        if (r & 0x8000)
            hy = -hy;
    } else {
        ContainerGump_FindLayout_5C9050(m84, f80, &f88);
        hx = f90;
        hy = f94;
    }
    LoadPicture(hx, hy);
    BuildCells();
    CreateItems();
    Rr *q = g_ObjMgr->GetRoot();
#if U9_VER >= 107
    if (q)
#endif
        q->UpdateHandMode();
}

/* Pk_O1j: fun_005c9850 (O1j_sonnet) */
bool __fastcall ContainerGump_FindLayout(ElemSlot, unsigned, int *);
inline Hdr *hd_5C9850(Obj5E *o) { return o == 0 ? 0 : (Hdr *)(o->off + (char *)o); }
// 5C9850 ContainerGump::LoadPicture: Loads the background for the kind of container and sets the rectangle.
void ContainerGump::LoadPicture(int a, int b) {
    ContainerGump_FindLayout(m84, (unsigned)f80, &f88);
    delete fc0;
    fc0 = g_ActiveBitmapFlx_0084F7F4->LoadBitmap(f8c); fc4 = hd_5C9850(fc0);
    f34 = a + fc4->x; f30 = b; f2c = a; f38 = b + fc4->y;
}
