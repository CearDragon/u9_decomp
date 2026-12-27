#include "usecode/AnimateClockProcess_654990.h"
#include "usecode/AnimateClockProcess_654A20.h"

// 654990 AnimateClockProcess::AnimateClockProcess: Constructor: starts the pendulum at a random place and sets the hands.
AnimateClockProcess::AnimateClockProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strACK_name);
    m18 = 0x39;
    m170 = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13(1000);
    ((VObj_ACK *)this)->vf004();
}

/* twin of 00655E70 (auto_twin.py) */
// 654A20 AnimateClockProcess::Save: Slot 008: writes base state, version 0 and the phase of the pendulum; returns 1.
int K654A20::Save(int *s)
{
    Base_AnimateBellowsProcess::Save(s);
    s = 0;
    g_saver_AnimateBellowsProcess->Write(&s, 4, 1, 0);
    g_saver_AnimateBellowsProcess->Write(&m170, 0x4, 1, 0);
    return 1;
}
