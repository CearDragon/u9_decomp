#define SL_BASE SpellX
#include "magic/SpellLevitate.h"
extern "C" const char str_SpellLevitate[] = "";
// 64ADF0 SpellLevitate::SpellLevitate: Constructor: starts spell 22 for caster and target.
SpellLevitate::SpellLevitate(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x16, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x80;
    SetName(str_SpellLevitate);
}
