#include "ai/AI_Peasant.h"

// 4EFF50 AI_Peasant::Init: Base set-up; the peasant avoids water, does not swim and steps down no more than 32 units.
void AI_Peasant::Init_4EFF50()
{
    Init_43CB00();
    m38 = 0;
    b240 = 0;
    m14->m_220 = 32.0f;
    m14->m_d8 |= 4;
    m14->m_d8 &= ~0x10;
    m14->m_d8 &= ~8;
}

// 4EFFC0 AI_Peasant::FightStep: Runs away when the enemy is within 500 units, else only turns to it.
void AI_Peasant::FightStep()
{
    float f = vf084(m104, 1, 1);
    if (vf0A8())
        b240 = 1;
    if (f < g_K_00749A20 && !b240 && !vf09C() && !vf0A0()) {
        vf1D4();
        return;
    }
    if (!vf074(m104, 0.0872664675f))
        vf070(m104);
}
