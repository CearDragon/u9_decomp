#include "process/WaitProcess.h"

WaitProcess::~WaitProcess() {}
// 5F1D60 WaitProcess::WaitProcess: Constructor: a process that waits a number of updates before the stored spells come back.
WaitProcess::WaitProcess(int n)
{
    m_d8 = n;
    m_dc = 0;
    SetName(g_strWaitProcess);
    SetRunMask(-1);
    m18 = 0;
}

// 5F1DE0 WaitProcess::Run: Counts updates; when the count is reached it restores the Avatar's spells and ends.
void WaitProcess::Run()
{
    if (m_dc >= m_d8) {
        g_Mgr_WaitProcess->RestoreAvatarSpells(0);
        vf02C();
        return;
    }
    m_dc++;
}
