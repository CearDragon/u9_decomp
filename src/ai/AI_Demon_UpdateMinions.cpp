/* Area_4475A0: fun_00448d20 (A9i_sonnet) */
#include "ai/AI_Demon_4475A0.h"
#define REL { m_28c++; s->Release(s->v); s->v = 0; }
// 448D20 AI_Demon::UpdateMinions: Counts living and lost helpers and ends the invulnerability when none is left and 8 s have passed.
void Npc_447EF0::v190()
{
    unsigned long t = g_GetTickCount();
    m_284 = 0;
    for (int i = 0; i < 2; i++) {
        ElemSlot_4475A0 *s = &m_27c[i];
        unsigned short w;
        if (s->live()) {
            m_284++;
            s->AssertValid();
            w = g_Recs[s->v].id->GetNpcRecord_4BF6A0()->gw();
            m_290[i] = w;
            int ww = w;
            if (ww > 0) continue;
            if (m_298[i] > 0) REL
        } else {
            m_288 = i;
            m_290[i] = 0;
            if (m_298[i] > 0) REL
        }
    }
    if (m_284 != 0 || t <= m_26c) {
        m_18.AssertValid();
        if (!(g_Recs[m_18.v].id->f14 & 0x8000)) return;
    }
#if U9_VER >= 107
    m_18.AssertValid();
    if (g_Recs16[g_Recs[m_18.v].id->w0a].id != 0x6b)     // 1.05 does not test the object type
#endif
        m_0c->m_48 &= ~1;
}
