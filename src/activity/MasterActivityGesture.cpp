#include "activity/MasterActivityGesture.h"
void *operator new(unsigned);
// 40E3C0 MasterActivityGesture::MasterActivityGesture: Constructor for an NPC; starts the process with type number 0x63.
MasterActivityGesture::MasterActivityGesture(int a) : Base_MAG(a) {
    SetName(str_MAG);
    m18 = 0x63;
    mf4 = 0;
}
// 40E430 MasterActivityGesture::StartActivity: Starts the sub-activity of this coordinator for the NPC, for the whole remaining time.
void MasterActivityGesture::StartActivity() {
    if (mf4) {
        me0->f0 = 0;
    } else {
        Tgt_MAG *t = me0;
        t->f8 = t->f0;
        new Gest_MAG(md8);
        mf4 = 1;
    }
}
