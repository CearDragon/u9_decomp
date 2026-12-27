#include "magic/SpellDay.h"

inline void asg_SD(ElemSlot &d, const ElemSlot &s) { d.Release(d.v); d.v = s.v; d.AddReference(d.v); }
// 64D4A0 SpellDay::SpellDay: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellDay::SpellDay()
{
    m_18 = 0x7d;
    SetName(str_SpellDay);
#if U9_VER >= 105
    m_110 = 120000;
#else
    m_110 = 10000;
#endif
    Mid_SpellDay *o = g_MgrX_SD->GetNextDuplicate(this);
    if (o) {
        m_e4 = o->m_e4;
        asg_SD(m_f8, o->GetEffect());
    }
}

// 64D630 SpellDay::Terminate: Slot 014: gives phase, stage and effect to an equal spell that goes on.
void SpellDay::vf014()
{
    Mid_SpellDay *o = g_MgrX_SD->GetNextDuplicate(this);
    if (o) {
        ElemSlot s = o->GetEffect();
        if (s.live()) {
            if (m_f8.v == s.v)
                m_f8.~ElemSlot();
        } else if (m_f8.live()) {
            o->SetEffect(*(ElemInl_SpellDay *)&m_f8);
            m_f8.~ElemSlot();
        }
        o->SetPhase(m_e4);
        o->SetStage(m_e8);
    }
    Terminate();
}

// 64D860 SpellDay::Run: Slot 004: makes the daylight effect and keeps it until mana, or 120000 ms for an item, is used up.
void SpellDay::Run()
{
    switch (m_e4) {
    case 1:
        m_ec += g_tick_SD;
        if (m_d8 & 1) {
            if (m_ec >= m_110)
                Finish();
        } else {
            if (!DrainMana())
                Finish();
        }
        break;
    case 0:
        PlayCastAnimation_5F3250();
        Obj_SpellDay *o = Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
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
        break;
    }
}

// 64D960 SpellDay::RestoreAfterMapChange: Slot 060: takes the base state back and makes the daylight effect without its start (stage 4).
void SpellDay::vf060(int a)
{
    Mid_SpellDay::vf060(a);
    Obj_SpellDay *o = Effect_SpawnSpellOnObject(m_dc, 4, m_f0, -1, -1, -1, -1);
    if (!o) {
        Finish();
        return;
    }
    ElemSlot *p = &m_f8;
    p->Release(p->v);
    p->v = o->m6c;
    p->AddReference(p->v);
    m_e4 = 1;
}
