#include "ai/AI_SeaMonster_74BE30.h"
// 522D10 AI_SeaMonster::OnAnimEnd: After the spit animation goes to state 7 and lets the controller play animations again.
void AI_SeaMonster::OnAnimEnd(int a) {
    if (a == 0xeb) m_214 = 7;
    m_228 &= ~0x10u;
    m_238->o104();
}
// 5229C0 AI_SeaMonster::ThreatenAvatar: Turns towards the Avatar and, once it faces, plays the notice sound.
void AI_SeaMonster::ThreatenAvatar() {
    if (!((char)(m_238->m_dc >> 1) & 1)) {
        if (!v74(0, 0.34906587f)) {
            m_238->o8c(&m_2ac, -1);
            return;
        }
        PlaySound_43FD30_2(6);
    }
}
// 522D50 AI_SeaMonster::OnEffectEvent: When the spit arrives deals area damage 20 to 35 around it.
void AI_SeaMonster::OnEffectEvent(int a, int b) {
    if (a == 0x3ec && m_2cc) {
        Damage_Area(0x32, m_2cc->v, Random_Range(0x14, 0x23), 0x280, m_18, 3, 0);
        m_2cc = 0;
    }
}
// 522E00 AI_SeaMonster::StartAttack: Starts the spit animation 0xEB when the pause is over, else moves to another place now and then.
void AI_SeaMonster::StartAttack() {
    StartAttack_43DC80();
    m_214 = 0;
    if (g_GetTickCount() < m_2c4) {
        if (Random_Range(0, 3) == 0)
            Reposition();
        return;
    }
    if (m_2a8)
        m_238->o8c(&m_2ac, -1);
    if (v128(1, 1)) {
        if (v19c(0xeb, 100, 0, 1.0f, -1)) {
            m_238->o100();
            m_228 |= 0x10;
        }
    }
}
// 522A40 AI_SeaMonster::PickMovePoint: Chooses a point 100 to 200 units away at a random angle, or the home point when it is more than 200 units from home.
void AI_SeaMonster::vf1A8() {
    if (vfc(200.0f)) {
        Mat_0074BE30 m;
        float a = (float)Random_Range(0, 180);
        if (Random_Range(0, 1) == 0)
            a *= -1.0f;
        float b = (float)Random_Range(100, 200);
        m.SetIdentity();
        m.Rotate(0x7a, m_238->occ() + a * g_rad1_BE);
        m_2b8.x = m.f[1];
        m_2b8.y = m.f[5];
        m_2b8.z = m.f[9];
        m_2b8.m3980(b);
        m_2b8.m38a0(m_238->od4());
    } else {
        m_2b8.m37f0(m_48);
    }
}
// 522EB0 AI_SeaMonster::RiseToSurface: Swims upwards with random turns until it is near the surface, then changes to the attack state.
void AI_SeaMonster::RiseToSurface() {
    float a = m_238->oc8();
    float e = m_238->m_e0;
    a *= g_deg_BE;
    float c = m_238->od4()->z;
    if (e > 0.0f) {
        if (a < 0.0f || a > 180.0f) {
            float r1 = (float)Random_Range(10, m_27c);
            float r2 = (float)Random_Range(-m_280, m_280);
            m_238->o88(r1 * g_rad2_BE);
            m_238->o90(r2 * g_rad2_BE, -1, 0);
        }
        float lim = m_238->m_f4 - m_2c8;
        if (c >= lim) {
            m_214 = 2;
            return;
        }
    }
    m_238->o60(-1, 0);
}
// 522A10 AI_SeaMonster::Reposition: Picks a new point near by and swims there.
void AI_SeaMonster::Reposition() {
    vf1A8();
    m_238->o70(&m_2b8, -1, 0, 1);
}
