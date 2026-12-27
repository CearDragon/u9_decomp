#define STUBS_ONLY
#include "magic/SpellCharm.h"
// 64C300 SpellCharm::SpellCharm: Constructor: starts spell 17 for caster and target; the rest is done by Init.
SpellCharm::SpellCharm(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x11, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x7b;
    Init_64C430();
}
