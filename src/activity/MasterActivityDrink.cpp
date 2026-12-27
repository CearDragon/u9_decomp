#include "activity/MasterActivityDrink.h"
void *operator new(unsigned);
// 40F1C0 MasterActivityDrink::MasterActivityDrink: Constructor for an NPC; starts the process with type number 0xBD.
MasterActivityDrink::MasterActivityDrink(int a) : Base_MAD(a) {
    SetName(str_MAD);
    mf0 = 1;
    me8 = 1;
    m18 = 0xbd;
}
// 40F230 MasterActivityDrink::StartActivity: Alternates between drinking for 3-20 s and random gestures for 2-7 s.
void MasterActivityDrink::StartActivity() {
    vf068(2);
    switch (me8) {
    case 0:
        vf064(3000, 20000);
        new Drink_MAD(md8);
        break;
    case 1:
        vf064(2000, 7000);
        new Gest_MAD(md8);
        break;
    }
}
