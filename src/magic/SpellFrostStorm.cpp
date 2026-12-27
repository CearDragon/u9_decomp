#include "magic/SpellFrostStorm.h"

// 64A340 SpellFrostStorm::OnCastAnimEvent: Slot 054: starts the running phase and tells the caster.
void SpellFrostStorm::OnCastAnimEvent(int, int)
{
    m_e8 = 2;
    m_e4 = 1;
    NotifyCaster_5F2710();
}

// 64A360 SpellFrostStorm::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellFrostStorm::OnCastAnimEnd(int *)
{
    if (m_104) {
        m_e8 = 2;
        m_e4 = 1;
        NotifyCaster_5F2710();
    }
}

// 64A390 SpellFrostStorm::Run: Slot 004: starts the storm effect, which gets the rolled damage and a radius of 300, and waits for its end.
void SpellFrostStorm::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 3:
            if (m_f8.v == 0 || g_Recs[m_f8.v].id == 0)
                Finish();
            break;
        case 2:
            ReleaseCastAnimation();
            m_e8 = 3;
            break;
        }
        break;
    case 0:
        switch (m_e8) {
        case 2: {
#if U9_VER >= 107
            if (PlayCastAnimation_5F3250()) {
                m_e8 = 3;
            } else {
                m_e8 = 2;
                m_e4 = 1;
                NotifyCaster_5F2710();
            }
#else    // 1.05 does not look whether the casting animation could be played
            PlayCastAnimation_5F3250();
#endif
            Obj_SpellFrostStorm *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, RollDamage(), 300, -1, -1);
            if (o == 0) {
                Finish();
                return;
            }
            m_f8.Release(m_f8.v);
            m_f8.v = o->m6c;
            m_f8.AddReference(m_f8.v);
#if U9_VER < 107
            m_e8 = 3;
#endif
        }
        }
        break;
    }
}
