#include "magic/SpellRingOfFire.h"
// 63FB00 SpellRingOfFire::Run: Makes the ring effect around the caster, starts its watcher and ends with it.
void SpellRingOfFire::Run()
{
    if (m_e4 == 0) {
        switch (m_e8) {
        case 5:
            if (!m_f8.live())
                Finish();
            break;
        case 3: {
            Obj_SpellRingOfFire *o = Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
            if (!o) {
                Finish();
                return;
            }
            ElemSlot l(o->m6c);
            new BigObj_RoF(l, m_f0, m_dc);
            NotifyCaster_5F2710();
            m_e8 = 5;
            Finish();
            break;
        }
        case 2:
            PlayCastAnimation_5F3250();
            Effect_SpawnSpellOnObject(m_dc, m_e8, m_f0, -1, -1, -1, -1);
            m_e8 = 3;
            break;
        }
    }
}
