#include "combat/ContinuousBloodSpurt.h"

// 4409F0 ContinuousBloodSpurt::ContinuousBloodSpurt: Starts a process that makes a number of blood sprays with falling size; ends at once if the creature has no object.
ContinuousBloodSpurt::ContinuousBloodSpurt(Act_CBS *a, float f, int n) {
    SetName(g_strCBS);
    m18 = 0;
    SetRunMask(0x3f);
    ElemSlot *s = &a->s18;
    if (s->v != 0 && g_Recs[s->v].id != 0) {
        m_d8 = a;
        s->touch();
        m_dc = ((Q14_CBS *)g_Recs[s->v].id)->w0a;
        AddObject(g_Recs[m_d8->s18.v].id);
        m_e0 = f;
        m_ec = n;
        m_e8 = 0;
        m_e4 = f / (float)n;
    } else
        Finish();
}

// 440B00 ContinuousBloodSpurt::Run: Every 250 ms makes a blood spray on the creature and reduces its size; ends when the count is used up.
void ContinuousBloodSpurt::Run() {
    if (m_ec-- != 0) {
        unsigned t = g_GetTickCount();
        if (t - m_e8 > 0xfa) {
            m_d8 = g_Npc_CBS->GetAI_4F7260(m_dc);
            if (m_d8) {
                ElemSlot *s = &m_d8->s18;
                if (s->v != 0 && g_Recs[s->v].id != 0) {
                    s->touch();
                    if (((F14_CBS *)g_Recs[s->v].id)->f14 & 0x10) {
                        P3_CBS p(m_d8->m14->v35());
                        m_d8->v41(&p, m_e0);
                    }
                }
            }
            m_e0 -= m_e4;
            m_e8 = t;
        }
    } else
        Finish();
}
