#define STUBS_ONLY
#include "magic/SpellLight_7569C8.h"
// 6512A0 SpellLight::SpellLight: Constructor: starts spell 7 for caster and target; the rest is done by Init.
SpellLight::SpellLight(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(7, a, b, x, y, z)
{
    kind = 0x71;
    Init_6513A0();
}
