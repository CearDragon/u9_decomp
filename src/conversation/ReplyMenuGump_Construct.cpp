#include "conversation/ReplyMenuGump_41C6A0.h"
// 41C6A0 ReplyMenuGump::ReplyMenuGump: Second constructor without a heading. Unused.
ReplyMenuGump::ReplyMenuGump(int a0, int a1, int a2, int a3, int *a4, int a5, int a6)
    : Mid_007424F8(g_ObjMgr->GetRoot(), Rect_007424F8(0, 0, 0, 0), a0, a5, a6)
{
    m_b4 = 0;
    m_ac.AssertValid();
    int k = g_Recs[m_ac.v].id->w0a % 7 + 1;
    Box_007424F8 b(0, 0, 0x258, 0xc8);
    m_e4 = new Child_007424F8(Tmp12_007424F8(1), this, k, g_7815d0_007424F8, 0, a2, a3, &b, 1, 0, 0, 1);
    m_e0 = a3;
    m_b0 = -1;
    Layout();
    m_28 |= 0x10003;
    AddWantedKeys(this, -1);
    m_f4.p = a4;
    m_f0 = 0;
    m_5c = 1;
}
