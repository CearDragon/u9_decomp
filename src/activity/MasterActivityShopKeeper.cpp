#include "activity/MasterActivityShopKeeper.h"

// 40E1A0 MasterActivityShopKeeper::MasterActivityShopKeeper: Constructor for an NPC; starts the process with type number 0x4E.
MasterActivityShopKeeper::MasterActivityShopKeeper(int a) : Base_MASK(a) {
    SetName(str_MASK);
    me8 = mf0 = 1;
    m18 = 0x4e;
}

void *operator new(unsigned);
// 40E210 MasterActivityShopKeeper::StartActivity: Alternates between loitering for 5-15 s and reading a book for 30-60 s.
void MasterActivityShopKeeper::StartActivity() {
    vf068(2);
    switch (me8) {
    case 1:
        vf064(5000, 15000);
        new Loiter_MASK(md8);
        break;
    case 0:
        vf064(30000, 60000);
        new Shop_MASK(md8);
        break;
    }
}
