#include "magic/SpellCure.h"

// 642CD0 SpellCure::OnCastAnimEvent: Slot 054: at the event of the cast animation lets the cure work.
void SpellCure::OnCastAnimEvent(int a, int)
{
    if (a == m_e0) {
        NotifyCaster_5F2710();
        m_e8 = 3;
    }
}

// 642D00 SpellCure::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellCure::OnCastAnimEnd(int a)
{
    if (m_e8 == 2 && a == m_e0) {
        NotifyCaster_5F2710();
        m_e8 = 3;
    }
}

// 642D30 SpellCure::Run: Plays the cast animation and ends poison and charm of the caster.
void SpellCure::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 2:
            break;
        case 3:
            m_f0.touch();
            g_Npc_SpellFog->CurePoison(g_Npc_SpellFog->GetAI(g_Recs[m_f0.v].id->w0a));
            g_Npc_SpellFog->EndCharm(g_Recs[m_f0.v].id);
            Finish();
            break;
        }
        break;
    case 0:
        if (m_d8 & 1) {
            m_e4 = 1;
            m_e8 = 3;
        } else {
            PlayCastAnimation_5F3250();
            m_e4 = 1;
            m_e8 = 2;
        }
        Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
        break;
    }
}
