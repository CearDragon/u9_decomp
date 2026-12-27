#include "movement/AvatarProximityProcess_636000.h"
#include "movement/AvatarProximityProcess_6365E0.h"

/* twin of 00632670 (auto_twin.py) */
extern "C" const char str_LeverAnimationProcess_636000[4] = {0};
// 636000 AvatarProximityProcess::AvatarProximityProcess: Constructor: starts a sensor that watches the distance of the Avatar.
K636000::K636000(int *s) : Base_LeverAnimationProcess(s)
{
    SetName(str_LeverAnimationProcess_636000);
    m18 = 0x50;
    SetRunMask(0x3f);
    Init_636330();
}

/* twin of 00405840 (auto_twin.py) */
// 6365E0 AvatarProximityProcess::Terminate: Slot 014: clears the state of the sensor object and ends the process.
void K6365E0::Terminate() {
    if (At_(slot, -92).v != 0 && g_Recs[At_(slot, -92).v].id != 0) {
        At_(slot, -92).AssertValid();
        g_Recs[At_(slot, -92).v].id->MaskFlags(0xfffc3fff);
    }
    Base_LeanOnWall::Terminate();
}
