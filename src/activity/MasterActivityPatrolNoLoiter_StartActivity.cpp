/* twin of 0040CA10 (auto_twin.py) */
#include "activity/MasterActivityPatrolNoLoiter.h"
// 40F5F0 MasterActivityPatrolNoLoiter::StartActivity: Starts the sub-activity of this coordinator for the NPC, for the whole remaining time.
void K40F5F0::StartActivity() {
    me0->f8 = me0->f0;
    new Patrol_MAP(md8, 0x1);
}
