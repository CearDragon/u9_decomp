#include "magic/SpellFailure.h"

// 6484D0 SpellFailure::SpellFailure: Constructor without arguments; reads the empty caster reference, so it cannot be used; no caller.
// 648570 SpellFailure::SpellFailure: Constructor: starts the failure effect for the element of the failed spell (number modulo 4); ends at once if the caster is no creature.
SpellFailure::SpellFailure()
{
    m_18 = 0;
    SetName(str_SpellFailure);
    m_e8 = 2;
    m_f0.touch();
    if (((Obj_SpellFailure *)g_Recs[m_f0.v].id)->w0a >= 0x200)
        ((VT_SpellFailure *)this)->vf02C();
}
SpellFailure::SpellFailure(ElemSlot a, ElemSlot b, int x, int y, int z, int w)
    : SpellX_SF(0x2e, a, b, x, y, z)
{
    m_110 = w % 4;
    if (m_110 == 0)
        m_110 = 4;
    m_18 = 0;
    SetName(str_SpellFailure);
    m_e8 = 2;
    m_f0.touch();
    if (((Obj_SpellFailure *)g_Recs[m_f0.v].id)->w0a >= 0x200)
        ((VT_SpellFailure *)this)->vf02C();
}

// 6486F0 SpellFailure::Run: Slot 004: plays the cast animation and the failure effect, tells the caster and ends.
void SpellFailure::Run()
{
    switch (m_e8) {
    case 3:
        NotifyCaster_5F2710();
        Finish();
        break;
    case 2: {
        PlayCastAnimation_5F3250();
        Obj_SpellFailure *o = Effect_SpawnSpellOnObject(m_dc, 2, m_f0, m_110, -1, -1, -1);
        if (o == 0) {
            Finish();
            return;
        }
        m_f8.Release(m_f8.v);
        int id = o->m6c;
        m_f8.v = id;
        m_f8.AddReference(id);
        m_e8 = 3;
    }
    }
}
