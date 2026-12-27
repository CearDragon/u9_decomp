#include "ai/AI_Pirate_74B420.h"

int __fastcall Random_Range(int a, int b);
extern int g_83d3a0;
// 506E90 AI_Pirate::TacticalMove: Carries out the chosen tactic: keep the distance or advance.
void AI_Pirate::TacticalMove()
{
    switch (ChooseTactic()) {
    case 1: KeepDistance(); break;
    case 0: Advance(); break;
    }
}
// 506EC0 AI_Pirate::ChooseTactic: Chooses in 41 percent of the cases to keep the distance, else to advance.
int AI_Pirate::ChooseTactic()
{
    if (m_240 <= 0) {
        m_23c = Random_Range(0, 100) <= 40;
        m_240 = Random_Range(2000, 4000);
    }
    return m_23c;
}
// 506DC0 AI_Pirate::StartAttack: Starts a weapon attack and sets the next pause of 1 to 4 seconds.
void AI_Pirate::StartAttack()
{
    if (Random_Range(0, 100) < 25) v1e4(1);
    else v1e4(0);
    StartAttack_4B89D0();
    m_228 = Random_Range(1000, 4000);
}
// 506C00 AI_Pirate::Load: Reads the humanoid data and the timers of the pirate.
int AI_Pirate::Load_506C00(int a)
{
    if (Load_4B7B00(a)) {
        int v;
        g_saver->Read(&v, 4, 1, a);
        if (v <= 1) {
            g_saver->Read(&m_23c, 4, 1, a);
            g_saver->Read(&m_240, 4, 1, a);
            return v;
        }
    }
    return 0;
}
// 506B90 AI_Pirate::Save: Writes the humanoid data and the timers of the pirate.
int AI_Pirate::Save_506B90(int a)
{
    if (Save_4B7A30(a)) {
        int v = 1;
        g_saver->Write(&v, 4, 1, a);
        g_saver->Write(&m_23c, 4, 1, a);
        g_saver->Write(&m_240, 4, 1, a);
        return v;
    }
    return 0;
}
// 506E10 AI_Pirate::FightStep: Fight step: turns if it does not face the target, attacks if ready and in weapon range, else makes a tactical move.
void AI_Pirate::FightStep()
{
    float f = v84(m_104, 1, 1);
    if (!v1b4()) { v19c(1.0f); return; }
    if (f <= m_22c && v1b8()) { m_224 = 3; return; }
    v1d4();
}
// 506C90 AI_Pirate::Update: Brain of one frame: target, timers, fight step or tactical move.
void AI_Pirate::Update_506C90()
{
    if (!v11c()) return;
    int e = m_104;
    if (!v128(1, 1)) {
        if (m_220 == 7) return;
        if (!v1b4()) {
            v134();
            vf0();
        } else if (va4()) {
            v1a0(1.0f);
        }
        return;
    }
    if (m_104 != e) PlaySound_43FD30_2(6);
    if (m_240 > 0) m_240 -= g_83d3a0;
    if (m_228 > 0) m_228 -= g_83d3a0;
    if (va4() && m_224) {
        switch (m_224) {
        case 3: v4(); return;
        case 10: v1ac(); return;
        }
    } else {
        switch (m_220) {
        case 2: v1d4(); return;
        case 0: if (va4()) v1d0(); return;
        }
    }
}

// 506C70 AI_Pirate::Init: Humanoid set-up and start values of the pirate.
void AI_Pirate::Init_506C70() { Init_43CB00(); v184(); m_240 = 0; }

// 506FF0 AI_Pirate::Advance: Walks towards the target.
void AI_Pirate::Advance()
{
    float f = v84(m_104, 1, 1);
    if (!v74c(m_104, 0.174532935f)) { v70(m_104); return; }
    if (f > m_22c) {
        m_14->v138(0);
        m_14->v11c(10, 0, 0);
        if (m_14->v60(-1, 0)) { m_220 = 2; m_224 = 0; }
    }
}
// 506F10 AI_Pirate::KeepDistance: Moves so that the target stays 150 to 250 units away.
void AI_Pirate::KeepDistance()
{
    float f = v84(m_104, 1, 1);
    if (!v74c(m_104, 0.174532935f)) { v70(m_104); return; }
    if (f > 250.0f) {
        m_14->v138(0);
        m_14->v11c(10, 0, 0);
        if (m_14->v60(-1, 0)) { m_220 = 2; m_224 = 0; }
    } else if (f < 150.0f) {
        m_14->v138(0);
        m_14->v11c(10, 0, 0);
        if (m_14->v64(-1, 0)) { m_220 = 2; m_224 = 0; }
    }
}
