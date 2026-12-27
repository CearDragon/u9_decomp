#include "movement/HeadTurnProcess_4AF2F0.h"
// 4AFE40 AI_Hellhound::StartAttack: Faces the target, bites within 15 units, else casts spell 15 at the best enemy; the next reach is random, 768 or 15.
void AI_Hellhound_4AFE40::StartAttack()
{
    StartAttack_43DC80();
    if (!v128(1, 1)) {
        v134();
        return;
    }
    if (!(m_14->b_dc & 1)) {
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        if (m_104 >= 0 && !v74c(m_104, 0.34906587f)) {
            V3_4AF2F0 t;
            m_234.Assign(vf4(&t));
            m_14->s35(&m_234, v19c(m_234));
            return;
        }
        if (v84(m_104, 1, 1) < 15.0f) {
            AI_Dog_4AFE40::StartAttack();
            m_26c = 0x300;
            return;
        }
        {
        int out;
        if (g_Npc->GetEnemyObjects((int)m_20, &out, 1) && !m_294) {
            m_14->v100();
            unsigned short *p = &m_0c->s3a.b; unsigned short *q = &m_0c->s3a.b; unsigned short r = *p; if (*q < r) r = *q; m_0c->s3a.a = r;
            int fl = (g_7886f8 << 16) | 4;
            ElemSlot_4AFE40 sl;
            sl.set(out);
            g_Spell->CastSpell(m_18, 0xf, sl, fl, 0x3bb, 0x10);
            m_220 = 0;
            if (m_0c->GetObject_4F1D90()->m_14 & 0x4000) {
                m_294 = 1;
            } else {
                m_222 = 0;
                m_248 = 4000;
                m_24c = g_GetTickCount();
            }
        }
        }
        m_26c = Random_Range(0, 1) ? 0x300 : 0xf;
    }
    }
}
