/* twin of 005857B0 (auto_twin.py) */
#include "combat/WeaponTrail_4E7BF0.h"
// 4E7BF0 WeaponTrail::SetStretchMode: Selects which end of the ribbon is made longer (1 both ends, 2 or 3 one end).
void K4E7BF0::SetStretchMode(int param_1)
{
    *(int *)((char *)this + 0xd4) = param_1;
}
