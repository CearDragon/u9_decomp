#include "activity/ActivityLeanOnWall_405450.h"
// 405840 ActivityLeanOnWall::Terminate: Gives the leaning marker free and ends the activity.
void ActivityLeanOnWall::Terminate() {
    if (slot.v != 0 && g_Recs[slot.v].id != 0) {
        slot.AssertValid();
        g_Recs[slot.v].id->MaskFlags(0xffffbfff);
    }
    vf014base();
}
