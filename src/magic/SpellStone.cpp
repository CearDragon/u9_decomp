#include "magic/SpellStone_643010.h"
extern "C" const char str_SpellStone[];
// 643010 SpellStone::SpellStone: Constructor: creates the Stone spell.
// 643120 SpellStone::SpellStone: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellStone::SpellStone(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(1, a, b, x, y, z)
{
    *(int *)&_body[0x14] = 0x6b;
    SetName(str_SpellStone);
    m_f4.touch();
    m_120.AssignFromPoint(g_Recs[m_f4.v].id->GetPosition());
    m_12c = 0;
}
SpellStone::SpellStone()
{
    *(int *)&_body[0x14] = 0x6b;
    SetName(str_SpellStone);
}
