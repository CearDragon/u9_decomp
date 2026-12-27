#include "ai/AI_GoblinGrunt.h"
#include "physics/PhysicsManager_4AB330.h"

// 4ABA90 AI_GoblinGrunt::OnMoveEnded: Notes the end of the movement and its kind and result for the state machine and forgets the callback.
void AI_GoblinGrunt::OnMoveEnded(int, int a, int b)
{
    m_23d = 1;
    m_254 = a;
    m_258 = b;
    m_14->v120();
}

// 4ABAC0 AI_GoblinGrunt::OnAnimEvent: At the hit event of the attack animation 0xCD strikes with natural attack 21.
void AI_GoblinGrunt::OnAnimEvent(int a, int b)
{
    if (a == 0xcd && b != 999)
        g_Npc_AI_GoblinGrunt->NaturalAttackHit(this, 0x15);
}

// 4ABAF0 AI_GoblinGrunt::OnAnimEnd: Lets the movement controller animate again and sets the flag "animation finished".
void AI_GoblinGrunt::OnAnimEnd(int)
{
    if (m_14)
        m_14->v104();
    m_23c = 1;
}

// 4ABB10 AI_GoblinGrunt::Init: Clears the state machine and takes the notice range from the record (640 if it is 0).
void AI_GoblinGrunt::Init_4ABB10()
{
    m_40 = 1;
    m_15c = V3_AI_GoblinGrunt(0, 0, 0);
    m_248 = 0;
    m_244 = 0;
    m_240 = 0;
    m_23c = 1;
    m_23d = 1;
    m_23e = 1;
    m_24c = 0;
    m_264 = 0;
    m_268 = 0;
    m_26c = 0;
    m_270 = 0;
    m_250 = 1;
    m_254 = 0;
    m_258 = 0;
    float f = m_0c->w54 > 0 ? (float)m_0c->w54 : 640.0f;
    m_45 = 1;
    m_274 = f;
    m_278 = m_14;
}

// 4ABBD0 AI_GoblinGrunt::Update: Brain of one frame: when animation, movement and timer are finished picks the next state and starts its action.
void Goblin_4AB330::Update_4ABBD0()
{
    int hi, lo;
    if (!v11c())
        return;
    if (v128(1, 1) == 0) {
        int s = m_244;
        if (s == 0 || s == 1 || s == 2) {
            v134();
            return;
        }
    }
    EvReq_4AB330 S;
    if (m_23c && m_23d && m_23e && m_258 == 0) {
        int ns = ChooseState();
        m_248 = ns;
        m_240 = m_244;
        m_244 = ns;
        switch (ns) {
        case 0:
            Goblin_UseNormalIdle(m_14);
            if (Random_Range_4AB330(0, 1)) {
                m_23c = 0;
                int v = Random_Range_4AB330(0, 4) ? 0x108 : 0x13d;
                S.f34 = 0xf;
                S.f1c = 3;
                S.f00 = v;
                m_0c->Find()->GetAppearance()->m28->TransitionToAnimation(&S);
            }
            hi = 800;
            lo = 500;
            goto rnd;
        case 1:
            v064(200.0f, 200.0f, 0, 1);
            return;
        case 2:
            Goblin_UseCombatIdle(m_14);
            if (Random_Range_4AB330(0, 1)) {
                m_23c = 0;
                m_14->v100();
                S.f00 = 0xcd;
                S.f28 = 0;
                S.f34 = 0xf;
                S.f1c = 3;
                S.f20 = 1;
                m_0c->Find()->GetAppearance()->m28->TransitionToAnimation(&S);
                return;
            }
            hi = 400;
            lo = 200;
            goto rnd;
        case 3:
            m_23c = 0;
            S.f00 = Random_Range_4AB330(0, 1) ? 0x105 : 0x10c;
            S.f34 = 0xf;
            S.f1c = 3;
            m_0c->Find()->GetAppearance()->m28->TransitionToAnimation(&S);
            PlaySound_43FD30(6);
            return;
        case 4:
            m_23d = 0;
            m_14->v11c(10, 0, 0);
            m_14->v08c(v0f4(-1));
            { Anim_4AB330 *a = m_14; int z = (a->v060(-1, 1), (int)a); if (z) return; }
            return;
        case 5:
            m_14->v08c(v0f4(-1));
            if (m_268) {
                m_14->v11c(10, 0, 0);
                m_23d = 0;
                { Anim_4AB330 *a = m_14; int z = (a->v064(-1, 1), (int)a); if (z) return; }
                return;
            }
            if (m_264) {
                if (!m_24c)
                    Goblin_UseCombatIdle(m_14);
                if (m_250) {
                    m_23d = 0;
                    m_14->v11c(10, 0, 0);
                    m_14->v068(-1, 0);
                } else {
                    m_23d = 0;
                    m_14->v11c(10, 0, 0);
                    m_14->v06c(-1, 0);
                }
            }
            return;
        case 6:
            m_23c = 0;
            m_14->v100();
            m_14->v08c(v0f4(-1));
            v004();
            hi = 1200;
            lo = 1000;
        rnd:
            m_25c = Random_Range_4AB330(lo, hi);
            m_260 = GetTickCount();
            m_23e = 0;
            return;
        case 7:
            m_23d = 0;
            m_14->v11c(10, 0, 0);
            m_14->v064(0xd0, 0);
            return;
        case 9:
            m_14->v120();
            m_23d = 0;
            return;
        }
    } else {
        if (m_244 == 4)
            m_14->v060(-1, 1);
        if (m_258) {
            int k = m_254;
            m_258 = 0;
            switch (k) {
            default:
                m_244 = 1;
                break;
            case 2:
                m_244 = 5;
                m_268 = 0;
                m_264 = 2;
                break;
            case 1:
                m_244 = 5;
                m_268 = 2;
                m_264 = 2;
                break;
            }
        }
        if (GetTickCount() - m_260 > m_25c) {
            m_23e = 1;
            m_25c = 0;
        }
    }
}

// 4AC060 AI_GoblinGrunt::ChooseState: Picks the next state (idle, wander, prance, taunt, charge, circle, attack, step back, dead) from distance, sight and chance; returns it.
int Goblin_4AB330::ChooseState()
{
    char c = v088(m_104);
    int s = m_244;
    if (s == 0 || s == 1) {
        if (AIBase_4AB330::v0f8(m_274) && c) {
            m_248 = 4;
        } else if (Random_Range_4AB330(0, 14)) {
            return m_248 = Random_Range_4AB330(0, 1) == 0;
        } else {
            m_248 = 2;
            m_270 = Random_Range_4AB330(2, 5);
        }
    } else if (s == 2) {
        if (--m_270 != 0) {
            m_248 = 2;
            return 2;
        }
        return m_248 = Random_Range_4AB330(0, 2) ? 1 : 7;
        return m_248;
    } else if (s == 3) {
        if (v0f8(70.0f) && c)
            m_248 = 6;
        else if (v0f8(m_274) && c)
            m_248 = 4;
        else
            m_248 = 1;
        return m_248;
    } else if (s == 4) {
        m_14->v138(0);
        if (v0f8(70.0f) && c) {
            m_248 = 6;
        } else if (v0f8(m_274) && c) {
            m_248 = 4;
            return 4;
        } else {
            m_248 = 1;
        }
        return m_248;
    } else if (s == 6) {
        if (m_240 == 0 || m_240 == 1) {
            m_248 = 1;
            m_26c = 0;
        } else if (v0f8(70.0f) && c) {
            if (m_240 == 6) {
                if (++m_26c > 3) {
                    m_248 = 7;
                    m_26c = 0;
                } else if (Random_Range_4AB330(0, 2)) {
                    m_248 = 6;
                    return 6;
                } else {
                    m_248 = 7;
                }
            } else {
                m_26c = 0;
                if (Random_Range_4AB330(0, 2))
                    m_248 = 6;
                else
                    m_248 = 5;
                if (m_248 == 5) {
                    m_264 = Random_Range_4AB330(3, 7);
                    m_268 = Random_Range_4AB330(1, 2);
                    m_24c = 0;
                    m_250 = Random_Range_4AB330(0, 1);
                }
                return m_248;
            }
        } else {
            m_26c = 0;
            m_248 = 4;
            return 4;
        }
        return m_248;
    } else if (s == 5) {
        if (v0f8(70.0f) && c) {
            m_248 = 6;
            m_268 = 0;
            m_264 = 0;
        } else if (v0f8(256.0f)) {
            if (m_268) {
                m_268--;
                m_248 = 5;
                return 5;
            }
            if (m_264) {
                m_264--;
                m_248 = 5;
                return 5;
            }
            m_248 = 4;
            m_268 = 0;
            m_264 = 0;
        } else if (v0f8(70.0f) && c) {
            m_248 = 6;
            m_14->v120();
        } else {
            m_248 = 4;
            m_14->v120();
        }
        return m_248;
    } else if (s == 7) {
        if (!v0f8(m_274)) {
            m_248 = 1;
        } else if (v0f8(70.0f) && c) {
            m_248 = 6;
        } else if (Random_Range_4AB330(0, 1)) {
            m_248 = 5;
            m_264 = Random_Range_4AB330(2, 5);
            m_268 = 0;
            m_24c = 0;
            m_250 = Random_Range_4AB330(0, 1);
        } else {
            m_248 = 3;
        }
        return m_248;
    } else if (s == 8) {
        m_248 = 0;
        Goblin_UseNormalIdle(m_14);
        return m_248;
    } else if (s == 9) {
        m_248 = 9;
        return 9;
    }
    return m_248;
}

// 4AC5C0 AI_GoblinGrunt::Save: Saves the humanoid part, three state numbers and the notice range (version 1).
int AI_GoblinGrunt::Save_4AC5C0(int s)
{
    int v = 1;
    if (Save_4B7A30(s)) {
        g_saver_AI_GoblinGrunt->Write(&v, 4, 1, s);
        g_saver_AI_GoblinGrunt->Write(&m_240, 4, 1, s);
        g_saver_AI_GoblinGrunt->Write(&m_244, 4, 1, s);
        g_saver_AI_GoblinGrunt->Write(&m_248, 4, 1, s);
        g_saver_AI_GoblinGrunt->Write(&m_274, 4, 1, s);
        return v;
    }
    return 0;
}

// 4AC660 AI_GoblinGrunt::Load: Loads the same fields; returns 0 on a bad version.
int AI_GoblinGrunt::Load_4AC660(int s)
{
    int v;
    if (Load_4B7B00(s)) {
        g_saver_AI_GoblinGrunt->Read(&v, 4, 1, s);
        if (v > 1)
            return 0;
        g_saver_AI_GoblinGrunt->Read(&m_240, 4, 1, s);
        g_saver_AI_GoblinGrunt->Read(&m_244, 4, 1, s);
        g_saver_AI_GoblinGrunt->Read(&m_248, 4, 1, s);
        g_saver_AI_GoblinGrunt->Read(&m_274, 4, 1, s);
        return v;
    }
    return 0;
}
