/* AI_WrongGuard: fun_00549960, fun_00549ad0 (Z26i_sonnet) */
#include "ai/AI_WrongGuard.h"
// 549AD0 AI_WrongGuard::FightStep: As in AI_Guard, but runs script event 0 of the guard instead of an attack when he has reached the Avatar.
void AI_WrongGuard::vf1D0()
{
    if (!v1B4()) {
        v19C(1.0f);
        return;
    }
    float f = v084(m104, 1, 1);
    if (!v074(m104, 0.174532935f)) {
        v070(m104);
        return;
    }
    if (f <= m22c && v1B8()) {
        if (m104 == 0)
            g_wtc_0074E8B8->Trigger_RunScript(g_Recs[m18].id, 0, 0);
        else
            m224 = 3;
        return;
    }
    if (f > m22c) {
        if (f > m244)
            vD4(m104, m22c, 1, 0, 0);
        else
            vD4(m104, m22c, 0, 0, 0);
    }
}
// 549960 AI_WrongGuard::Update: Brain of one frame as in AI_Guard, but runs script event 1 of the guard when he notices the Avatar.
void AI_WrongGuard::Update()
{
    if (!v11C()) return;
    if (v098()) {
        m23c -= g_tick_0074E8B8;
        if (m23c <= 0) {
            v1A4();
            m240 = 1;
            m224 = 3;
        }
    }
    int s = m104;
    if (!v128(1, 1)) {
        if (m220 == 7) return;
        if (!v1B4()) {
            v134();
            vF0();
        } else {
            if (vA4()) v1A0(1.0f);
        }
        return;
    }
    if (m104 != s) {
        if (m104 == 0)
            g_wtc_0074E8B8->Trigger_RunScript(g_Recs[m18].id, 1, 0);
        else
            PlaySound_43FD30(6);
    }
    if (vA4() && m224 != 0) {
        switch (m224) {
        case 10: v1AC(); break;
        case 4: v008(); break;
        case 3: v004(); break;
        }
    } else if (m220 == 0 && vA4())
        vf1D0();
}
// 549950 AI_WrongGuard::~AI_WrongGuard: Destructor, only the AI_Guard part.
AI_WrongGuard::~AI_WrongGuard() {}
