#include "usecode/AnimateBellowsProcess.h"

// 655E00 AnimateBellowsProcess::AnimateBellowsProcess: Constructor: starts the process of a pair of bellows.
AnimateBellowsProcess::AnimateBellowsProcess(int *s) : Base_AnimateBellowsProcess(s)
{
    SetName(str_AnimateBellowsProcess);
    m18 = 0x38;
    m170 = 1;
}

// 655E70 AnimateBellowsProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int AnimateBellowsProcess::Save(int *s)
{
    Base_AnimateBellowsProcess::Save(s);
    s = 0;
    g_saver_AnimateBellowsProcess->Write(&s, 4, 1, 0);
    g_saver_AnimateBellowsProcess->Write(&m170, 1, 1, 0);
    return 1;
}

// 655EC0 AnimateBellowsProcess::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int AnimateBellowsProcess::Load(int *s)
{
    Base_AnimateBellowsProcess::Load(s);
    g_saver_AnimateBellowsProcess->Read(&s, 4, 1, 0);
    if (s != 0)
        return 0;
    g_saver_AnimateBellowsProcess->Read(&m170, 1, 1, 0);
    return 1;
}

// 655F20 AnimateBellowsProcess::Init: Slot 054: sets the only field, a byte, to 1.
void AnimateBellowsProcess::Init() { m170 = 1; }

// 655F30 AnimateBellowsProcess::Run: Slot 004: ends the process at once; the animation is missing.
int AnimateBellowsProcess::Run() { return vf02C(); }
