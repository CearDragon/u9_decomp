/* D1e: unused helpers next to known classes: 44A000 450100 4514D0 4520A0 452100 */
#include "world/ItemDrag_44A000.h"
// 44A000 CombatMult_GetKindProduct: Returns the product of a creature kind's multipliers for a mask of damage kinds. Unused.
float __fastcall CombatMult_GetKindProduct(int row, int mask)
{
    float r = 1.0f;
    for (int i = 0; i < 11; i++)
        if (mask & (1 << i))
            r *= ((float *)g_mult_D1e)[row * 11 + i];
    return r;
}
// 450100 ItemDrag::UpdateCursor: Chooses the mouse pointer for the drag: over the ground, over a fitting container, reach or too far. Unused.
void M_D1e::cursor()
{
    if (b4b == 0) {
        if (g_av_D1e->mc0->m2c == 0) {
            if (b49) {
                Obj_D1e *o = g_recs_D1e[m10.v].o;
                char c;
                m14.AssertValid();
                if (g_recs_D1e[m14.v].o->CanTakeItem(o, &c)) {
                    g_av_D1e->md4->SetShape(2);
                    return;
                }
            }
            g_av_D1e->md4->SetShape(1);
        } else if (g_av_D1e->mc0->m2c == 1)
            g_av_D1e->md4->SetShape(3);
        else
            g_av_D1e->md4->SetShape(4);
    }
}
// 4514D0 AI_Dragon::SpawnSmoke: Creates the smoke at the mouth for 75-200 ms and ends the old one; unused copy, OnAnimEvent has it inline.
void Boss_D1e::spawnBreath()
{
    Fx_D1e *fx = Effect_SpawnOnObject(0x3e9, 0, m_2a4, 0.0f, (float)g_ispell_D1e, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f, -1.0f);
    if (m_2c8)
        Effect_StopByKey_50BEE0_3(m_2c8, 0);
    m_2c8 = fx->chain();
    m_2cc = GetTickCount() + Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13(0x4b, 200);
}
// 4520A0 AI_Dragonfly::GetRandomHeading: Returns the own heading plus or minus a random angle up to the limit. Unused.
float Fly_D1e::randomAngle(int range)
{
    float f = (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13(0, range);
    if (Random_Range_5E88A0_10_5E88A0_11_5E88A0_12_5E88A0_13(0, 1) == 0)
        f = f * -1.0f;
    return (m_14->angle() + f) * 0.0174532924f;
}
// 452100 AI_Dragonfly::IsAvatarNear: Returns 1 if the Avatar is within 64 units. Unused, inline in UpdateIdleAction.
int Fly_D1e::isNear()
{
    if (dist(0, 0, 1) < 64.0f)
        return 1;
    return 0;
}
