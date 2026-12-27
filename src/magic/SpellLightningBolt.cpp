#include "magic/SpellLightningBolt.h"
// 641030 SpellLightningBolt::OnCastAnimEvent: Slot 054: at the event of the cast animation lets the bolt strike.
void SpellLightningBolt::OnCastAnimEvent(int a, int)
{
    if (a == m_e0) {
        int t = m_d8 >> 16;
        if (t <= 0)
            t = -1;
        Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, t, -1, -1, -1);
        m_e4 = 1;
    }
}
// 6410D0 SpellLightningBolt::OnCastAnimEnd: Slot 058: called at the end of the cast animation.
void SpellLightningBolt::OnCastAnimEnd(int a)
{
    if (m_e4 != 1 && a == m_e0) {
        int t = m_d8 >> 16;
        if (t <= 0)
            t = -1;
        Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, t, -1, -1, -1);
        m_e4 = 1;
    }
}
// 641180 SpellLightningBolt::Run: Aims, plays the cast animation, draws the bolt and damages the target or what is near the target item.
void SpellLightningBolt::Run()
{
    P3_SLB t, t2;
    switch (m_e4) {
    case 0:
        switch (m_e8) {
        case 2:
            if (!(b_d8 & 1)) {
                PlayCastAnimation_5F3250();
                Effect_SpawnSpellObjectToObject(m_dc, m_e8, m_f0, m_f4, -1, -1, -1, -1);
            }
            m_e8 = 3;
            break;
        case 3:
            if (b_d8 & 1) {
                Effect_SpawnSpellObjectToObject(m_dc, 3, m_f0, m_f4, -1, -1, -1, -1);
                m_e4 = 1;
            }
            break;
        }
        break;
    case 1:
        if (!m_f8.live()) {
            if (m_f4.live()) {
                m_f4.touch();
                if (g_Recs[m_f4.v].id->w0a < 0x200) {
                    m_f0.touch();
                    unsigned short w = g_Recs[m_f0.v].id->w0a;
                    m_f4.touch();
                    Obj_SpellLightningBolt *o1 = g_Recs[m_f4.v].id;
                    m_f4.touch();
                    Obj_SpellLightningBolt *o2 = g_Recs[m_f4.v].id;
                    o2->GetNpcRecord()->dmg(RollDamage(), o1->GetPosition(&t), 0, 0x410, w);
                } else {
                    Damage_Area(0x4b, V3_SLB(m_f4.get()->GetPosition(&t2)), RollDamage(), 0x410, m_f0, 3, 0);
                }
            }
            if (!(b_d8 & 1)) {
                ReleaseCastAnimation();
                NotifyCaster_5F2710();
            }
            Finish();
        }
        break;
    }
}
