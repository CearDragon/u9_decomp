#include "usecode/FlipItemProcess.h"
// 61B760 FlipItemProcess::FlipItemProcess: Constructor: turns a card over within a time, with an animation of the NPC and a sound.
FlipItemProcess::FlipItemProcess(int id, int a, unsigned b, int c, int d, int e)
{
    SetName(str_Z28v);
    m18 = 0;
    SetRunMask(0x3f);
    m_e0.set(id);
    m_d8.i = a;
    m_dc = (float)b;
    m_f4 = c;
    m_ec = 1;
    m_e4 = 0.0f;
    m_f0 = d;
    m_f8 = e;
}
extern "C" double cos(double);
#pragma intrinsic(cos)
extern float g_754A78_61B160, kneg1_MCP, khalf_MCP;
// 61B840 FlipItemProcess::Run: Rotates the item smoothly around its axis; at the start the NPC looks at it, plays a hand animation and the sounds start.
void FlipItemProcess::Run()
{

    if (m_ec != 0) {
        m_ec = 0;
        m_e0.touch();
        Pos_Z28v p = g_Recs_Z28v[m_e0.v].id->GetPosition();
        int d = (int)m_dc;
        HeadTurn_LookAtPointFor(((Idx_Z28v *)m_f4)->GetObject_4F1D90(), d, p);
        ((Idx_Z28v *)m_f4)->GetObject_4F1D90()->HeadTurn_SetSpeed(1.0471976f);
        m_e0.touch();
        Q_Z28v q;
        g_Recs_Z28v[m_e0.v].id->GetRotation(&q);
        unsigned a, b, c0;
        q.GetEulerDegrees(&a, &b, &c0);
        m_e8 = (float)(int)a * g_754A78_61B160;
        if (m_f4) {
            Ctl_Z28v *c = ((Idx_Z28v *)m_f4)->GetObject_4F1D90()->GetAnimCon();
            if (c) {
                An_Z28v an;
                an.f557b70();
                an.fl = 1;
                if (m_f0 == 0x260) {
                    switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49(3)) {
                    case 2: an.id = 0x452; break;
                    case 1: an.id = 0x451; break;
                    case 0: an.id = 0x260; break;
                    }
                } else if (m_f0 == 0x25f) {
                    switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48_5DDDC0_49(3)) {
                    case 2: an.id = 0x450; break;
                    case 1: an.id = 0x44f; break;
                    case 0: an.id = 0x25f; break;
                    }
                }
                c->TransitionToAnimation(&an);
                if (m_f0 == 0x260)
                    Sound_PlayByName(g_a1, g_a0, 0);
                else if (m_f0 == 0x25f)
                    Sound_PlayByName(g_a3, g_a2, 0);
            }
        }
        switch (m_f8) {
        case 2: Sound_PlayByName(g_a7, g_a6, 0); break;
        case 1: Sound_PlayByName(g_a5, g_a4, 0); break;
        }
    }
    int done = 0;
    float t = (float)g_tick_Z28v + m_e4;
    float r = t / m_dc;
    m_e4 = t;
    if (r >= 1.0f) {
        r = 1.0f;
        done = 1;
    }
    float x = ((float)cos(r * 3.1415927f) - kneg1_MCP) * khalf_MCP;
    x = 1.0f - x;
    Q_Z28v q2;
    q2.SetAxisAngle(g_axis_Z28v, m_d8.f * x + m_e8);
    m_e0.touch();
    Sub_Z28v *s = g_Recs_Z28v[m_e0.v].id->GetAppearance();
    W_Z28v w(s->GetPosition());
    m_e0.RotateTo(&q2, 0);
    s->SetPosition(w);
    if (done) vf02C();
}
