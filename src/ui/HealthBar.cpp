#include "ui/HealthBar.h"

// 5D0C80 HealthBar::~HealthBar: Destructor: frees the pictures.
HealthBar_753A40::~HealthBar_753A40() {
    operator delete(f74);
    operator delete(f78);
    operator delete(f7c);
    operator delete(f80);
    operator delete(f84);
    delete f88;
}

// 5D0D20 HealthBar::NeedsRedraw: Returns 1 while it flashes or when the hit points have changed.
int HealthBar_753A40::NeedsRedraw()
{
    int ch = 0;
    Rec_3A40 *r = (Rec_3A40 *)g_Av850228->Avatar_GetObject();
    HNpc_3A40 l = *r->GetNpcRecord();
    NpcO_3A40 *n = g_Npc_3A40->GetAI_4F7260(r->w0a);
    unsigned short v = n ? n->m70 : 0;
    unsigned short c34 = l.i34;
    unsigned short c38 = l.w38;
    if (c34 != f8c || c38 != f8e || v != f90) {
        f8c = c34;
        f8e = c38;
        f90 = v;
        ch = 1;
    }
    return f92 | ch;
}

// 5D1100 HealthBar::OnMouse: Ignores the mouse; returns 0.
int HealthBar_753A40::OnMouse(int *) { return 0; }
