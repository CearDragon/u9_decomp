#include "magic/SpellCreateReagents.h"

extern "C" const char str_SCR[];
// 650100 SpellCreateReagents::SpellCreateReagents: Constructor: starts spell 5 for caster and target.
SpellCreateReagents::SpellCreateReagents(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(5, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x6f;
    SetName(str_SCR);
}

extern "C" const char str_SCR[];
// 6501E0 SpellCreateReagents::SpellCreateReagents: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellCreateReagents::SpellCreateReagents()
{
    *(int *)((char *)this + 0x18) = 0x6f;
    SetName(str_SCR);
}
