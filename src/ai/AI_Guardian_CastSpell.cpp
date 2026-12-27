#include "ai/AI_Guardian.h"
// 4AE3B0 AI_Guardian::CastSpell: Casts the given spell; against the Avatar aims at a marker up to 192 units beside them unless the own object has flag 0x4000; remembers the spell per category.
void AI_Guardian::CastSpell(SpRef_747E28 *s)
{
    Slot_747E28 it(0);
    m_18.AssertValid();
    char big = (g_recs_747E28[m_18.v].def->flags >> 14) & 1;
    if (s) {
        m_29c[s->p->kind] = m_284[s->p->kind];
        m_284[s->p->kind] = s;
        m_2b4 = 0;
        int fl = s->p->flags;
        Npc_747E28 *n = g_npc_747E28->GetAI(m_104);
        int t = 0;
        V3_747E28 p;
        if (fl & 0x10) {
            if (n->m0c->m44 == 0 && !big) {
                Slot_747E28 e(0);
                p = n->m14->v0d8();
                p.x += Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(-0xc0, 0xc0);
                p.y += Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(-0xc0, 0xc0);
                Pt_747E28 q(p);
                e.put(Object_CreateAt(0x6f6, &q, 0x400));
                m_2b4 = g_spl_747E28->CastSpell(m_18, s->p->id, e, 0, -1, 0x10);
            } else {
                m_2b4 = g_spl_747E28->CastSpell(m_18, s->p->id, n->m18, 0, -1, 0x10);
            }
        } else if (fl & 4) {
            if (s->p->kind == 3) {
                p = v1e4();
                t = Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(0xf, 0x19);
            } else if (n->m0c->m44 == 0 && !big) {
                p = n->m14->v0d8();
                p.x += Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(-0xc0, 0xc0);
                p.y += Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13_5E88A0_14_5E88A0_15_5E88A0_16_5E88A0_17_5E88A0_18_5E88A0_19(-0xc0, 0xc0);
            } else {
                p = n->m14->v0d8();
            }
            { Pt_747E28 q(p);
            it.put(Object_CreateAt(0x6f6, &q, 0x400)); }
            m_2b4 = g_spl_747E28->CastSpell(m_18, s->p->id, it, t, -1, 0x10);
        } else if (fl & 2) {
            m_2b4 = g_spl_747E28->CastSpell(m_18, s->p->id, Slot_747E28(), 0, -1, 0x10);
        }
        if (m_2b4) {
            m_220 = 0xb;
            m_224 = 0;
        }
    }
}
