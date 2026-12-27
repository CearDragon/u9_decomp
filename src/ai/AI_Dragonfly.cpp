#include "ai/AI_Dragonfly.h"

/* AI_Dragonfly: fun_00451c50, fun_00451c80, fun_00451de0, fun_00451df0, fun_00452130 (Z16l_sonnet) */
// 451DE0 AI_Dragonfly::IsIdleActionDone: Returns 1 when it is in combat mode.
int AI_Dragonfly::IsIdleActionDone() { return m_40 == 1; }
// 452130 AI_Dragonfly::OnMoveEnded: Lets the next action start.
void AI_Dragonfly::OnMoveEnded(int, int, int) {
    b214 = 1;
    i218 = 0;
    i21c = 0;
}
// 451C50 AI_Dragonfly::Init: Base Init, then ready to fly on, and starts forward.
void AI_Dragonfly::Init_451C50() {
    Init_43CB00();
    b214 = 1;
    i218 = 0;
    i21c = 0;
    b215 = 0;
    m_14->vf060(-1, 0);
}
// 451DF0 AI_Dragonfly::OnDeath: Stops, plays the animation 0x444, fades the body and runs the base death.
void AI_Dragonfly::OnDeath_451DF0() {
    m_14->vf138(0);
    HEvReq req;
    req.f0 = 0x444;
    req.f1c = 3;
    req.f14 = 0;
    req.f18 = 0;
    req.f34 = 0;
    m_10->PlayAnimation(&req);
    m_18.touch();
    ((HRec_AC90 *)g_Recs[m_18.v].id)->MaskFlags(-3);
    FadeOutItem_Start(m_18, -1, 100, 5, 0, 0);
    OnDeath();
}
// 451C80 AI_Dragonfly::UpdateIdleAction: Flies away when the Avatar is within 64 units, else changes between flying on, turning and waiting 1-2.5 s.
void AI_Dragonfly::UpdateIdleAction() {
    int near_ = vf084(0, 0, 1) < 64.0f;
    if ((char)near_) {
        FlyToRandomPoint();
        b214 = 0;
        return;
    }
    if (b214) {
        if ((char)(m_14->fdc >> 1) & 1)
            return;
        if (b215) {
            float f = (float)Random_Range(0, 90);
            if (Random_Range(0, 1) == 0)
                f = f * -1.0f;
            float g = (m_14->vf0CC() + f) * 0.0174532924f;
            m_14->vf090(g, -1, 0);
            b215 = 0;
        } else {
            b215 = 1;
        }
        b214 = 0;
        i21c = g_GetTickCount();
        i218 = Random_Range(1000, 2500);
        return;
    }
    if (g_GetTickCount() - i21c > (unsigned)i218) {
        if (Random_Range(0, 2) != 0) {
            FlyToRandomPoint();
            i21c = 0;
            i218 = 0;
            return;
        }
        b214 = 1;
        i21c = 0;
        i218 = 0;
        return;
    }
}
#define max(a, b) (((a) > (b)) ? (a) : (b))

#define max(a, b) (((a) > (b)) ? (a) : (b))
// 451E90 AI_Dragonfly::FlyToRandomPoint: Flies 100-200 units in a random direction, up to 64 units higher or lower, if near home.
void AI_Dragonfly::FlyToRandomPoint() {
    Mat_AI_Dragonfly m;
    float r = m_14->e0B8();
    float dist = Random_Range(100, 200) * r;
    m.SetIdentity();
    float ang = (float)Random_Range(0, 180);
    if (Random_Range(0, 1) == 0)
        ang *= -1.0f;
    float rad = (m_14->vf0CC() + ang) * 0.0174532924f;
    m.Rotate('z', rad);
    Hv3_AI_Dragonfly dir(m.m[0][1], m.m[1][1], m.m[2][1]);
    dir.Scale(dist);
    Hv3_AI_Dragonfly pos(*m_14->e0D4());
    pos.Add(dir);
    int dz = Random_Range(0, 64);
    if (Random_Range(0, 1))
        dz = -dz;
    float h = max(m_14->fe0, m_14->f0f4);
    float z = (float)dz + pos.z;
    if (z > h && z < h + g_zrange_451E90)
        pos.z = z;
    if (s0FC(g_range_451E90)) {
        float a = (float)Random_Range(0, 45);
        if (Random_Range(0, 1) == 0)
            a *= -1.0f;
        float rad2 = (m_14->vf0CC() + a) * 0.0174532924f;
        m_14->vf090(rad2, -1, 0);
        m_14->e070(&pos, -1, 1, 0);
        b214 = 0;
    }
}
