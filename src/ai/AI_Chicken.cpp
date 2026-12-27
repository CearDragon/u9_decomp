#include "ai/AI_Chicken_437CF0.h"
#include "ai/AI_Chicken_437DF0.h"

/* twin of 00451DE0 (auto_twin.py) */
// 437CF0 AI_Chicken::IsIdleActionDone: Returns 1 when the creature is in a fight.
int K437CF0::IsIdleActionDone() { return m_40 == 1; }

extern const float g_743b58_D1b;                // 0x743B58: 1000.0f
// 437DF0 AI_Chicken::Peck: Plays the pecking animation from a random start. Unused copy of inlined code.
void AI_D1b::Peck() { m218 = 0x447; play(m218, 300, Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(0, 300), 1.0f, 0); }
// 437EB0 AI_Chicken::LookAround: Plays the look-around animation. Unused copy of inlined code.
void AI_D1b::LookAround() { m218 = 0x449; play(0x449, 300, 0, 2.0f, 0); }
// 437F50 AI_Chicken::Wander: Walks a short random step if the chicken is near its home. Unused.
void AI_D1b::Wander()
{
    Hm_D1b hm;
    float f = m14->v0b8();
    float dist = (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(16, 30) * f;
    hm.SetIdentity();
    float a = (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(0, 45);
    if (!Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(0, 1)) a *= -1.0f;
    float ang = (m14->v0cc() + a) * 0.0174532924f;
    hm.Rotate('z', ang);
    V3_D1b v(hm.m[1], hm.m[5], hm.m[9]);
    v.Scale(dist);
    V3_D1b p(*m14->v0d4());
    p.Add(v);
    if (v0fc(g_743b58_D1b)) {
        m14->v070(&p, -1, 0, 1);
        b214 = 0;
    }
}
// 438080 AI_Chicken::GetRandomHeading: Returns a heading near the present one. Unused.
float AI_D1b::GetRandomHeading(int n)
{
    float a = (float)Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(0, n);
    if (!Random_Range_5E88A0_10_5E88A0_11_5E88A0_12(0, 1)) a *= -1.0f;
    return (m14->v0cc() + a) * 0.0174532924f;
}
// 4380E0 AI_Chicken::PlayAnimation: Starts a transition to an animation; returns 1 if started. Unused.
int AI_D1b::PlayAnimation(int id, int n, int t, float speed) { return play(id, n, t, speed, 0); }
// 438190 AI_Chicken::IsAvatarNear: Returns 1 if the Avatar is closer than 64 units. Unused copy of inlined code.
int AI_D1b::IsAvatarNear()
{
    if (v084(0, 0, 1) < 64.0f) return 1;
    return 0;
}
