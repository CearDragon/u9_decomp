/* Pk_S9d: fun_004a30d0, fun_004a32d0, fun_004a3b60, fun_004a3b80, fun_004a3bb0, fun_004a3bd0, fun_004a3cf0 (S9d_sonnet) */
#include "ai/AI_WingedGargoyle_7462B0.h"
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A3A20 AI_WingedGargoyle::Wander: State 0: one time in four moves 100-300 units, else waits 0.3-1.2 s.
void AI_WingedGargoyle::Wander() {
    if (Random_Range(0, 3) == 0) {
        int a = Random_Range(100, 300);
        int b = Random_Range(100, 300);
        int c = Random_Range(0, 100);
        if (Random_Range(0, 1)) a = -a;
        if (Random_Range(0, 1)) b = -b;
        if (Random_Range(0, 1)) c = -c;
        V3_4A3A20 q;
        P3_4A3A20 p(q.Vector3(a, b, c));
        m_18.touch();
        P3_4A3A20 s = ((Obj_4A3A20 *)g_Recs[m_18.v].id)->GetPosition() + p;
        V3_4A3A20 v(s);
        ((Ev14_4A3A20 *)m_14)->v70(&v, -1, 0, 1);
        m_215 = 0;
    } else {
        m_228 = g_GetTickCount();
        m_224 = Random_Range(300, 1200);
        m_216 = 0;
    }
}

// 4A3B60 AI_WingedGargoyle::MoveForward: State 1: moves forward.
void AI_WingedGargoyle::MoveForward() { m_14->s24(-1, 0); m_215 = 0; }
// 4A3BB0 AI_WingedGargoyle::BackOff: State 4: moves back from the target.
void AI_WingedGargoyle::BackOff() { m_14->s25(-1, 0); m_215 = 0; }
// 4A3B80 AI_WingedGargoyle::Approach: State 2: moves to the target.
void AI_WingedGargoyle::Approach() {
    if (m_104 >= 0) {
        vd4(m_104, 0, 0, 0, 0);
        m_215 = 0;
    }
}
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
// 4A32D0 AI_WingedGargoyle::UpdateIdleAction: Outside combat: goes on wandering when the last action is done.
void AI_WingedGargoyle::UpdateIdleAction() {
    if (m_214 && m_215 && m_216) {
        v174();
        return;
    }
    if (g_GetTickCount() - m_228 > m_224) {
        m_216 = 1;
        m_224 = 0;
    }
}
// 4A3CF0 not named: Plays the animation 0x389; its meaning is not known.
void AI_WingedGargoyle::vf188_004A3CF0() {
    EvReq r;
    if (g_Recs[m_18.v].id) {
        m_18.touch();
        if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10) {
            r.id = 0x389;
            r.a4 = 0;
            r.f10 = 1.0f;
            r.info.flags = 3;
            r.a14 = 150; r.a18 = 150;
            r.info.m_18 = 15;
            r.info.m_c = 13;
            m_10->TransitionToAnimation(&r);
        }
    }
    m_214 = 0;
}
// 4A3BD0 AI_WingedGargoyle::StartAttack: State 3: attack animation, 0x384 in the air (fire ball) or 0x379 on the ground.
void AI_WingedGargoyle::StartAttack() {
    StartAttack_43DC80();
    if (!((char)(m_14->m_dc >> 1) & 1)) {
        if (!v74c(m_104, 0.34906587f)) {
            char tmp[12];
            m_14->s35(vs61(tmp), -1);
            return;
        }
        int id = (m_238 == 1) ? 0x384 : 0x379;
        EvReq r;
        if (g_Recs[m_18.v].id) {
            m_18.touch();
            if ((g_Recs[m_18.v].id->f14 & 0x10) && m_10 && id != -1) {
                r.id = id;
                r.a4 = 0;
                r.f10 = 1.0f;
                r.info.flags = 3;
                r.a14 = 150; r.a18 = 150;
                r.info.m_18 = 15;
                r.info.m_c = 13;
                m_10->TransitionToAnimation(&r);
            }
        }
        m_214 = 0;
    }
}
// 4A30D0 AI_WingedGargoyle::~AI_WingedGargoyle: Destructor, only the base class and the lists.
AI_WingedGargoyle::~AI_WingedGargoyle() {
    if (m_23c) {
        m_23c->RemoveFromChain();
        m_23c->s5();
        m_23c = 0;
    }
}
