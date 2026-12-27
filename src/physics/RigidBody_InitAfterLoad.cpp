/* fun_004ecac0 (promote_one) */
#include "physics/RigidBody_4ECAC0.h"
// 4ECAC0 RigidBody::InitAfterLoad: Computes the values that are not saved, such as the inverse inertia.
void Mat_4ECAC0::InitAfterLoad()
{
    float k = 1.0f;
    int i, j;
    f54 = g_One_4EBE90 / f50;
    Obj_4ECAC0 *o;
    if (s4.live())
        o = s4.obj();
    else
        o = 0;
    if (o) {
        Hold_4ECAC0 *h = g_Reg_4EBE90->FindSlot(o);
        if (h && h->GetAppearance(o))
            k = h->ent->f114 * f54;
    }
    float *p = f58;
    float *q = p;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            *q = k * *q;
            q++;
        }
    }
    *(F10_4ECAC0 *)f80 = *(F10_4ECAC0 *)p;
}
