#define SLOT_COPY_EXT
#include "ai/AI_Avatar_741CA8.h"
#include "ai/AI_Avatar_417150.h"
// 417150 AI_Avatar::Update: Frame update of the state machine: attack, hold, spell, queued damage and aim.
void AI_Avatar::Update_417150()
{
    if (m_254) {
        vf21C();
        return;
    }
    if (m_24 > 0) {
        m_24 -= g_tick_417150;
        if (m_24 <= 0)
            VW_417150->v010();
        return;
    }
    if (!VW_417150->v128(1, 1))
        VW_417150->v134();
    if (m_220 == 0xb)
        m_250 -= g_tick_417150;
    if (m_220 == 0 && m_224 != 0) {
        switch (m_224) {
        case 6: VW_417150->v19C(1.5f); break;
        case 7: VW_417150->v1A0(1.5f); break;
        case 3: VW_417150->v004(); break;
        case 4: VW_417150->v008(); break;
        case 2: m_220 = 2; m_224 = 0; break;
        case 10: VW_417150->v1AC(); break;
        case 14: m_220 = 0xe; m_224 = 0; break;
        }
    } else if (m_220 == 3 && m_224 == 0xb) {
        m_220 = 0xb;
        m_224 = 0;
    } else if (m_220 == 0xb && (m_224 == 0xc || m_250 <= 0)) {
        RetractAttack();
    } else if (m_220 == 0xe) {
        ElemSlot s;
        asg_417150(s, VW_417150->v224(m_240));
        int k = g_spm_417150->it[m_240 - 1]->m8;
        if (k == 2 || (s.v != 0 && g_Recs[s.v].id != 0)) {
            if (k != 2) {
                g_mgr_417150->c0->AvatarView_EndTargeting();
                g_Glob->flag = 1;
            }
#if U9_VER >= 107     // 1.05 does not turn the thing aimed at into object 0x6f6 for the spell of class 4
            if (k == 4) {
                ((Sl_417150 *)&s)->AssertValid();
                if (OB_417150(s)->w0a != 0x6f6) {
                    ((Sl_417150 *)&s)->AssertValid();
                    asg_417150(s, Object_CreateAt(0x6f6, OB_417150(s)->GetPosition(), 0x400));
                }
            }
#endif
            m_220 = 0xf;
            m_248 = g_spm_417150->CastSpell(m_18, m_240, s, m_244, -1, 0x10);
            if (!m_248) {
                m_220 = m_220 == 0xf ? 0 : m_220;
                g_Glob->flag = 0;
            }
        }
    }
    int n = g_npc_417150->m1008;
    if (n != -1)
        VW_417150->v070(n);
}
