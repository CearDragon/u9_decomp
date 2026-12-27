/* fun_00632880 (promote_one) */
#include "usecode/LeverAnimationProcess.h"
// 632880 LeverAnimationProcess::Init: Slot 054: works out from the order and the state flag to which side the lever turns.
void LeverAnimationProcess::Init()
{
    m_e4 = m_e0;
    if (m_e0 & 2) {
        m_d8.AssertValid();
        m_e4 = (g_Rec_LeverAnimationProcess[m_d8.v].p->flags >> 14) & 1;
    }
    if (m_e4 & 1) {
        m_d8.AssertValid();
        if (g_Rec_LeverAnimationProcess[m_d8.v].p->flags & 0x4000) {
            m174 = 0;
        }
    } else {
        m_d8.AssertValid();
        if (!(g_Rec_LeverAnimationProcess[m_d8.v].p->flags & 0x4000))
            m174 = 0x3c;
    }
    Run();
}
