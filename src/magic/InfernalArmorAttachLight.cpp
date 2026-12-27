#include "magic/InfernalArmor_641580.h"
// 641580 InfernalArmor_AttachLight: Attaches the orange light of radius 500 of the infernal armor to a creature.
void __fastcall InfernalArmor_AttachLight(ElemSlot_641450 s, int *a, int flag)
{
    Vec3_641450 t;
    if (flag) {
        *a = (int)new Col_641450(0xff, 200, 0x96, *s.Get()->GetPosition(&t), 10.0f, 500.0f, 0);
    } else {
        *a = (int)new Col_641450(0, 0, 0, *s.Get()->GetPosition(&t), 10.0f, 500.0f, 0);
    }
    ((Col_641450 *)*a)->setv18(Vec3_641450(0, 0, 350));
    if (*a)
        g_cat_641450.AttachLight((Col_641450 *)*a, s, 0);
}
