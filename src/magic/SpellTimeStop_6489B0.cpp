#include "magic/SpellTimeStop.h"
extern "C" const char str_STS[] = "SpellTimeStop";
// 6489B0 SpellTimeStop::SpellTimeStop: Constructor: starts spell 29 for caster and target; 10000 ms from an item; keeps the run mask of the scheduler and runs in all game states itself.
// 648AD0 SpellTimeStop::SpellTimeStop: Constructor for loading a saved game: only sets the name, the type number and the run mask -1.
SpellTimeStop::SpellTimeStop()
{
    *(int *)((char *)this + 0x18) = 0x87;
    SetName(str_STS);
    SetRunMask(-1);
}
SpellTimeStop::SpellTimeStop(ElemSlot a, ElemSlot b, int x, int y, int z)
    : SpellX(0x1d, a, b, x, y, z)
{
    f_110 = ProcessTable_GetRunMask();
    *(int *)((char *)this + 0x18) = 0x87;
    SetName(str_STS);
    SetRunMask(-1);
    f_114 = 10000;
    SpellLight *o = g_MgrX->GetNextDuplicate(this);
    if (o) {
        f_e4 = o->f_e4;
        f_e8 = o->f_e8;
        f_110 = o->f_110;
    }
}
