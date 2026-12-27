#include "usecode/LeverAnimationProcess.h"

// 632670 LeverAnimationProcess::LeverAnimationProcess: Constructor: starts the turn of a lever.
LeverAnimationProcess::LeverAnimationProcess(int *s) : Base_LeverAnimationProcess(s)
{
    SetName(str_LeverAnimationProcess);
    m18 = 0xe;
    SetRunMask(0x3f);
    Init();
}

// 6326E0 LeverAnimationProcess::Save: Slot 008: writes the state of the process to the save game; returns 1.
int LeverAnimationProcess::Save(int *s)
{
    Base_LeverAnimationProcess::Save(s);
    int one = 1;
    g_saver_LeverAnimationProcess->Write(&one, 4, 1, 0);
    g_saver_LeverAnimationProcess->Write(&m170, 4, 1, 0);
    g_saver_LeverAnimationProcess->Write(&m174, 4, 1, 0);
    s = 0;
    g_saver_LeverAnimationProcess->Write(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Write(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Write(&s, 4, 1, 0);
    g_saver_LeverAnimationProcess->Write(&s, 4, 1, 0);
    return 1;
}
