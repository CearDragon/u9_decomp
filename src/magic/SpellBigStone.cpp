

#define SBS_DTOR
#include "magic/SpellBigStone.h"
extern "C" const char str_SBS[] = "SpellBigStone";
SpellBigStone::~SpellBigStone() {}
// 6454C0 SpellBigStone::SpellBigStone: Constructor: starts spell 47 for caster and target; stores the place of the target and the parameter of the effect.
SpellBigStone::SpellBigStone(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x2f, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0xa9;
    SetName(str_SBS);
    m_f4.touch();
    m_120.AssignFromPoint(g_Recs[m_f4.v].id->GetPosition());
    m_fc = m_d8 >> 16;
    if (m_fc <= 0)
        m_fc = -1;
}

#define SBS_DTOR
#include "magic/SpellBigStone.h"
extern "C" const char str_SBS[];
// 6455E0 SpellBigStone::SpellBigStone: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellBigStone::SpellBigStone()
{
    *(int *)((char *)this + 0x18) = 0xa9;
    SetName(str_SBS);
}
