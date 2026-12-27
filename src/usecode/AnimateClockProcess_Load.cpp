/* twin of 00655EC0 (auto_twin.py) */
#include "usecode/AnimateClockProcess_654A70.h"
// 654A70 AnimateClockProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version is not 0.
int K654A70::Load(int *s)
{
    Base_AnimateBellowsProcess::Load(s);
    g_saver_AnimateBellowsProcess->Read(&s, 4, 1, 0);
    if (s != 0)
        return 0;
    g_saver_AnimateBellowsProcess->Read(&m170, 0x4, 1, 0);
    return 1;
}
