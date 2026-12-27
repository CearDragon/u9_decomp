#include "magic/SpellLightningStorm_646750.h"

extern "C" const char str_SLS[];
// 646750 SpellLightningStorm::SpellLightningStorm: Constructor: starts spell 34 for caster and target.
SpellLightningStorm::SpellLightningStorm(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x22, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x8c;
    SetName(str_SLS);
}

extern "C" const char str_SLS[];
// 646830 SpellLightningStorm::SpellLightningStorm: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
SpellLightningStorm::SpellLightningStorm()
{
    *(int *)((char *)this + 0x18) = 0x8c;
    SetName(str_SLS);
}

// 6468D0 SpellLightningStorm::~SpellLightningStorm: Destructor: releases the object references and other members, then runs the base destructor.
SpellLightningStorm::~SpellLightningStorm() {}
