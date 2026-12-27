// vc5flags: /Od
/* Pk_S10b: fun_004ce780 (S10b_sonnet) */
#include "world/ObjectStore_4CBD80.h"
// 4CE780 ObjectSlot::GetAppearance: Returns the drawn model of the slot.
Ent_4CBD80 *Hold_4CBD80::GetAppearance(Obj_4CBD80 *o)
{
    if (e4 && e4->f14 == o)
        return e4;
    return CreateAppearance();
}
