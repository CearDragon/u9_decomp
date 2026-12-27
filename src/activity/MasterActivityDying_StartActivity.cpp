/* twin of 0040CA10 (auto_twin.py) */
#include "activity/MasterActivityDying.h"
// 40F7A0 MasterActivityDying::StartActivity: Starts the sub-activity of this coordinator for the NPC, for the whole remaining time.
void K40F7A0::StartActivity() {
    me0->f8 = me0->f0;
    new Patrol_MAP_40F7A0(md8, 0x1);
}
