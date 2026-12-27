/* twin of 00407290 (auto_twin.py) */
#include "activity/ActivityLeanOnWall_405830.h"
// 405830 ActivityLeanOnWall::WindDown: Ends the activity unless the NPC is in the leaning state.
void K405830::WindDown() {
    if (m108 != 0xffffffff)
        vf02C();
}
