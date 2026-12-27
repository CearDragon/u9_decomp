#include "ai/AI_Flying_492350.h"

static __inline int Full745(Ev14 *e) { return e->m_640 >= e->m_63e; }
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
// 492350 AI_Flying::Update: Brain of one frame: bite, collision, state change by time and the action of the state.
void AI_Flying::Update_492350_2()
{
    if ((char)(m_228 >> 1) & 1) {
        v170();
        m_228 &= ~2;
    }
    if (v11c()) {
        if (--m_244 < 0) m_244 = 10;
        if ((m_228 & 1) && m_104 != -1 && v88(m_104)) {
            StartAttack_43DC80();
            g_Npc->NaturalAttackHit(this, m_248);
            m_228 &= ~1;
        }
        if ((char)(m_228 >> 4) & 1) return;
        if ((char)(m_228 >> 2) & 1) {
            m_228 &= ~0x44;
            m_238->v138(0);
            if (m_224 & 1) {
                StartAttack_43DC80();
                int r = g_Npc->TestNaturalAttackReach(this, 4);
                if (r) {
                    if (v1a0(m_25c, 0x96, 0, m_260, -1)) {
                        PlaySound_43FD30_2(0);
                        m_238->v100();
                        m_228 |= 0x10;
                    } else {
                        PlaySound_43FD30_2(7);
                        m_238->s118();
                        v178(1);
                        m_228 |= 8;
                    }
                    return;
                }
                PlaySound_43FD30_2(7);
                m_238->s118();
                v178(1);
                m_228 |= 8;
            } else {
                PlaySound_43FD30_2(7);
                m_238->s118();
                v178(1);
                m_228 |= 8;
            }
            if (Full745(m_238)) {
                m_238->v138(0);
                m_238->s6(0x14);
            }
            return;
        }
        if ((char)(m_228 >> 3) & 1) {
            if ((char)(m_238->m_dc >> 1) & 1) return;
            m_228 &= ~8;
            m_238->s119();
        }
        if (((char)(m_228 >> 5) & 1) && m_238->s59() != 7) {
            m_228 &= ~0x20;
            if (m_214 == 4) {
                v18c();
                return;
            }
        }
        if (m_214 == 1 && (m_228 & 0x200)) {
            Obj_C43 *rec = ((AvMgr *)g_Ev850228)->Avatar_GetObject();
            if (rec) {
                Vec3 a(&rec->GetPosition());
                Vec3 b(*m_238->s53());
                a.Subtract(b);
                if (a.len() < m_29c) m_228 |= 0x800; else m_228 &= ~0x800;
                if ((m_228 & 0x800) && !(m_228 & 0x1000)) {
                    v198(m_24c);
                    m_22c = Random_Range((int)((float)m_280 * m_288), (int)((float)m_284 * m_288)) + GetTickCount();
                    PlaySound_43FD30_2(7);
                    m_230 = 0;
                }
            }
        }
        m_228 = (m_228 & ~0x1000) | ((m_228 & 0x800) << 1);
        if (GetTickCount() > m_22c) {
            v198(v194());
            m_22c = Random_Range((int)((float)m_280 * m_288), (int)((float)m_284 * m_288)) + GetTickCount();
        }
        switch (m_214) {
        case 0: v174(); break;
        case 1:
            if (!m_23c.live()) v198(v194());
            else if (!(m_228 & 0x200)) v180();
            else v184();
            break;
        case 2: v4(); break;
        case 5: v188(); break;
        }
    }
}
