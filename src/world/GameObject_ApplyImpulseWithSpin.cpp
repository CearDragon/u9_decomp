#include "combat/WaitToHurl.h"
#include "world/GameObject_4BEB20.h"
struct V3f_W { float x, y, z; V3f_W(float, float, float); V3f_W(const V3f_W &); float GetLength(); void Scale(float); };
struct Cl_W { void ApplyImpulse(Obj_WTH *, V3f_W, V3f_W); };
extern Cl_W *g_Reg_W;
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24(int);
// 4BF900 GameObject::ApplyImpulseWithSpin: Pushes the object and adds a random spin: strength x 0.05 / weight.
void Obj_WTH::ApplyImpulseWithSpin(const Hv3_WTH &d)
{
    V3f_W v((float)(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24(0x200) - 0x100), (float)(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24(0x200) - 0x100), (float)(Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24(0x200) - 0x100));
    Node_4BEB20 *self = (Node_4BEB20 *)this;
    float e = (float)exp(g_Rec16_4BEB20[self->id].ba * 0.071955784);
    for (Node_4BEB20 *n = self->FirstChild(); n; n = n->nxt())
        e += n->GetWeight();
    V3f_W *p = (V3f_W *)&d;
    v.Scale(p->GetLength() * 0.05f / e);
    if (b14 & 0x10)
        g_Reg_W->ApplyImpulse(this, *p, v);
}
