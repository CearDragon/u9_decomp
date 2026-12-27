#include "conversation/LipMonitorProcess.h"
// 619330 LipMonitorProcess::LipMonitorProcess: Constructor: a process that watches the speech sound of an NPC.
LipMonitorProcess::LipMonitorProcess(int a) {
    SetName(str_LMP);
    m18 = 0;
    SetRunMask(0x3f);
    m.set(a);
}
