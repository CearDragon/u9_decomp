#define SBS_054
#include "magic/SpellBigStone.h"
// 645810 SpellBigStone::OnCastAnimEvent: Slot 054: replaces the stone in the hand by the flying one (effect 3).
void SpellBigStone::OnCastAnimEvent(int a, int b)
{
    if (a == m_e0) {
        if (m_f8.live())
            m_f8.Destroy();
        Obj_SpellBigStone *p = Spell_5f59d0(m_dc, 3, m_f0, m_f4, m_fc, -1, -1, -1);
        if (!p) {
            Finish();
            return;
        }
        ElemSlot *q = &m_f8;
        q->Release(q->v);
        int n = p->f6c;
        q->v = n;
        q->AddReference(n);
        m_e4 = 1;
        m_e8 = 2;
    }
}
