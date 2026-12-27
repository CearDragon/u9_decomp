#include "magic/SpellManaBreath.h"

// 63FF50 SpellManaBreath::Run: Fills the mana while the Avatar stands in the right state, and ends after the time of an item.
void SpellManaBreath::Run()
{
    switch (m_e4) {
    case 1:
        switch (m_e8) {
        case 3: {
            if (g_Av_SMB->Avatar_GetObject()->GetActorControl()->me8->vfEC() == 3) {
                ElemSlot *p = &m_f8;
                if (p->v == 0 || g_Recs_SMB[p->v].id == 0) {
                    Obj_SpellManaBreath *o = Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
                    if (!o) {
                        Finish();
                        return;
                    }
                    p->Release(p->v);
                    p->v = o->m6c;
                    p->AddReference(p->v);
                }
                m_ec += g_tick_SMB;
                if (m_d8 & 1) {
                    if (m_ec >=
#if U9_VER >= 105
                        60000
#else
                        10000
#endif
                        ) {
                        Finish();
                        return;
                    }
                } else {
                    if (!DrainMana()) {
                        Finish();
                        return;
                    }
                }
            } else if (m_f8.v != 0 && g_Recs_SMB[m_f8.v].id != 0) {
                m_f8.Destroy();
            }
            break;
        }
        case 2:
            if (m_f8.v == 0 || g_Recs_SMB[m_f8.v].id == 0)
                m_e8 = 3;
            break;
        }
        break;
    case 0: {
        m_ec = 0;
        Obj_SpellManaBreath *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, -1, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *p = &m_f8;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        NotifyCaster();
        m_e4 = 1;
        m_e8 = 2;
        break;
    }
    }
}

// 640160 SpellManaBreath::SaveForMapChange: Slot 05C: keeps the state of the spell for the new map.
void SpellManaBreath::vf05C(int a)
{
    Mid_SpellManaBreath::vf05C(a);
}

// 640170 SpellManaBreath::RestoreAfterMapChange: Slot 060: takes the kept state back on the new map.
void SpellManaBreath::vf060(int a)
{
    Mid_SpellManaBreath::vf060(a);
    m_18 = 0x86;
    SetName(str_SpellManaBreath);
    m_e4 = 1;
    m_e8 = 3;
}
