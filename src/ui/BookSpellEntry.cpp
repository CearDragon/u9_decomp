#include "ui/BookSpellEntry.h"
struct Q_D70 { long x, y; operator Pt_D70 &() { return *(Pt_D70 *)this; } };
// 427E00 BookSpellEntry::GetType: Returns 7.
int BookSpellEntry::GetType() { return 7; }
// 421590 BookSpellEntry::OnMouse: A click casts a known spell; dragging it to the toolbelt makes a spell shortcut there.
int BookSpellEntry::vf004(Ev_00742BC8 *e, int x, int y) {
    int *a = (int *)e;
    int r;
    if (((Own_D70 *)f0c)->f174 == this && (*a == 2 || *a == 0x10000)) {
        UpdateDrag(a[1], a[2]);
        if (*a == 2) {
            if (f30) {
                unsigned char ox; int oy;
                Point3i pt((const float *)(g_Av_D70->fbc + 0xe0));
                ElemSlot s = Object_CreateAt(g_7a7770_D70, &pt, 0);
                s.touch();
                g_recs_D70[s.v].id->AddFlags(2);
                s.snd(0x14, (f24 << 16) + 0xffff);
                Rr_D70 *b = g_Mgr_D70->GetRoot(); Obj2_D70 *o = b->sub->GetElement(9);
                o->vf07C(&s, (int *)&ox, (int *)&oy, a[1] - o->f2c, a[2] - o->f30, 0);
                g_Av_D70->fd4->SetShape(0);
                f30 = 0;
            }
            ((Own_D70 *)f0c)->f174 = 0;
        }
        r = *a != 0x10000;
    } else {
    Q_D70 pt0; pt0.y = y; pt0.x = x;
    if (*a == 0x20 && f34 && g_PtInRect(&rc, pt0)) {
        UpdateDrag(a[1], a[2]);
        ((Own_D70 *)f0c)->f174 = this;
        r = 1;
    } else if (*a == 2 && f34 && g_PtInRect(&rc, pt0)) {
        ((Own_D70 *)f0c)->f178 = f24;
        r = 1;
    } else r = 0;
    }
    return r;
}
