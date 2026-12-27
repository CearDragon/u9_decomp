#include "magic/SpellTelekinesis.h"
// 651180 SpellTelekinesis::Run: Slot 004: plays effect 3 and in the next step uses the target object for the caster.
void SpellTelekinesis::Run()
{
    if (m_e4 == 0) {
        switch (m_e8) {
        case 3: {
            ElemSlot *f = &m_f4;
            f->touch();
            if (g_Recs[f->v].id->w >= 0x200) {
                Obj_STK *b = g_Recs[m_f0.v].id;
                f->touch();
                g_Recs[f->v].id->Use(b);
            }
            NotifyCaster_5F2710();
            Finish();
            return;
        }
        case 2:
            m_e8 = 3;
            PlayCastAnimation_5F3250();
            m_ec = 0;
            Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, -1, -1, -1, -1);
            break;
        }
    }
}
