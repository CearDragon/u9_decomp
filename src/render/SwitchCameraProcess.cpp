#include "render/SwitchCameraProcess.h"

SwitchCameraProcess::~SwitchCameraProcess() {}
// 5E9620 SwitchCameraProcess::SwitchCameraProcess: Constructor: gives the camera another view for 2000 ms.
SwitchCameraProcess::SwitchCameraProcess(int *s) : Base_SwitchCameraProcess(s)
{
    SetName(g_strSwitchCameraProcess);
    m18 = 0xca;
    SetRunMask(0x3f);
    m_e0 = 2000;
    SetCurrentMap();
    AddObject(g_Recs[*s].id);
}

// 5E96B0 SwitchCameraProcess::Run: Counts the time down; then sets the camera back to its normal mode 2 and ends.
void SwitchCameraProcess::Run()
{
    if (m_e0 < g_tick_SCP) {
        g_Av_SCP->m_bc->SetMode(2);
        vf02C();
        return;
    }
    m_e0 -= g_tick_SCP;
}
