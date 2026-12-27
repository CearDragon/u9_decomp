#include "ui/TextInputGump.h"
// 41CA30 TextInputGump::TextInputGump: Constructor: window above an object with a question and a line to type an answer into a buffer.
TextInputGump::TextInputGump(int a1, int a2, int a3, int a4, int a5, int a6)
    : C742240(2, g_Mgr_007532C8->GetRoot(), S16_00742560(0, 0, 0, 0), a1, a6, 0, 0, 100000)
{
    m_b8 = 0;
    if (a2) {
        R16_00742560 r;
        r.w = 600; r.y = 0; r.x = 0; r.h = 200;
        Wid_00742560 *w = new Wid_00742560(1, this, 0, &a2, 1, &r, 1, 0, 0, 1);
        m_b8 = w;
        int n = (*w->v78->e - *w->v78->b) / 20;
        w->f7c = 0;
        w->f80 = n;
        ((WidV_00742560 *)w)->vf05C();
    }
    ((Slot_00742560 *)((char *)this + 0xac))->AssertValid();
    m_b4 = (Child_00742560 *)new Obj2_00742560(1, this, a3, a4, a5, 0, 0, 1, 1);
    m_b0 = -1;
    Layout();
    m_28 |= 2;
    AddWantedKeys(this, -1);
    m_5c = 1;
}
