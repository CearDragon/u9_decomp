#include "activity/MasterActivityBlacksmith.h"

// 40D910 MasterActivityBlacksmith::MasterActivityBlacksmith: Constructor for an NPC; starts the process with type number 0x24.
MasterActivityBlacksmith::MasterActivityBlacksmith(int a) : Base_MAB(a) {
    SetName(str_MAB);
    m18 = 0x24;
    mf0 = 1;
}

void *operator new(unsigned);
// 40D980 MasterActivityBlacksmith::StartActivity: Alternates between loitering for 5-15 s and hammering at the anvil for 10-30 s.
void MasterActivityBlacksmith::StartActivity() {
    vf068(2);
    switch (me8) {
    case 0:
        vf064(5000, 15000);
        new Loiter_MAB(md8);
        break;
    case 1:
        vf064(10000, 30000);
        new Hammer_MAB(md8);
        break;
    }
}
