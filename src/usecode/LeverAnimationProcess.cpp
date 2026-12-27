#define LAP_VOID004
/* LeverAnimationProcess: fun_006327b0 (Z10d_sonnet) */
#include "usecode/LeverAnimationProcess.h"
// 6327B0 LeverAnimationProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int LeverAnimationProcess::Load(int *s)
{
    Base_LeverAnimationProcess::Load(s);
    int t;
    g_saver_LeverAnimationProcess->Read(&t, 4, 1, 0);
    if (t != 1)
        return 0;
    g_saver_LeverAnimationProcess->Read(&m170, 4, 1, 0);
    g_saver_LeverAnimationProcess->Read(&m174, 4, 1, 0);
    g_saver_LeverAnimationProcess->Read(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Read(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Read(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Read(&s, 4, 1, 0);
    return 1;
}
extern "C" double acos(double);
#pragma intrinsic(acos)
// 632940 LeverAnimationProcess::Run: Turns the lever 60 degrees in about 300 ms, then changes its state and runs script 0 for on or 1 for off.
void LeverAnimationProcess::Run()
{
    m_d8.AssertValid();
    if (!(LVITEM->flags & 0x10))
    {
        vf02C();
        return;
    }
    int sect = g_reg_632940->FindId(g_strSect1_632940);
    if (!sect) {
        vf02C();
        return;
    }
    {
        m_d8.AssertValid();
        Skel_632940 *k = LVITEM->GetAppearance();
        Joint_632940 *n = k->FindElement(sect, 0, 0);
        if (!n) {
            vf02C();
            return;
        }
        {
            double d = acos(*n->GetRotation()) * 57.29577791868205;
            m170 = (int)(d + d);
            if (m170 > m174) {
                m170 -= (int)(g_tick_632940 * 0.2f);
                if (m170 < m174)
                    m170 = m174;
            }
            if (m170 < m174) {
                m170 -= (int)(g_tick_632940 * -0.2f);
                if (m170 > m174)
                    m170 = m174;
            }
            Q_632940 q;
            V3_632940 ax(1, 0, 0);
            q.SetAxisAngle(ax, m170 * 0.01745329238474369f);
            n->SetRotation(&q);
            if (m170 != m174)
                return;
            if (m170 == 0) {
                m_d8.AssertValid();
                LVITEM->MaskFlags(0xffffbfff);
            }
            if (m170 == 0x3c) {
                m_d8.AssertValid();
                LVITEM->AddFlags(0x4000);
            }
            if (m_e0 & 4) {
                if (m170 == 0)
                    g_trig_632940->Trigger_RunScript(LVITEM, 1, 0);
                if (m170 == 0x3c)
                    g_trig_632940->Trigger_RunScript(LVITEM, 0, 0);
            }
        }
    }
    vf02C();
}
