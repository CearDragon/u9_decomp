#include "magic/SpellLightHeal.h"

// 652030 SpellLightHeal::SpellLightHeal: Constructor: starts spell 8 for caster and target; the target is always the caster.
SpellLightHeal::SpellLightHeal(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(8, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x72;
    SetName(str_SLH);
    ElemSlot *p = &m_f4;
    p->Release(p->v);
    p->v = m_f0.v;
    p->AddReference(p->v);
}

// 6522E0 SpellLightHeal::Run: Slot 004: heals the caster by 30 at once and waits for the end of the effect.
void SpellLightHeal::Run()
{
    switch (m_e4) {
    case 1:
        if (!m_f8.live()) {
            NotifyCaster_5F2710();
            Finish();
            return;
        }
        break;
    case 0: {
        if (!(m_d8 & 1))
            PlayCastAnimation_5F3250();
        Obj_SLH *o = Effect_SpawnSpellObjectToObject(m_dc, 2, m_f0, m_f4, -1, -1, -1, -1);
        if (!o) {
            Finish();
            return;
        }
        ElemSlot *p = &m_f8;
        p->Release(p->v);
        p->v = o->m6c;
        p->AddReference(p->v);
        m_f0.touch();
        g_Recs[m_f0.v].id->GetNpcRecord()->AddHP(0x1e);
        m_e4 = 1;
        break;
    }
    }
}
