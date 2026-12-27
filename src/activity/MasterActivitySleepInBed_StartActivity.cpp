/* twin of 0040CA10 (auto_twin.py) */
#include "activity/MasterActivitySleepInBed.h"
// 40F070 MasterActivitySleepInBed::StartActivity: Starts the sub-activity of this coordinator for the NPC, for the whole remaining time.
void K40F070::StartActivity() {
    me0->f8 = me0->f0;
    new Patrol_MAP_40F070(md8, 0);
}
