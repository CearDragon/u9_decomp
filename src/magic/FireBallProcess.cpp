#include "magic/FireBallProcess.h"
// 634DA0 FireBallProcess::FireBallProcess: Constructor for loading a saved game: only sets the name and the type number; Load fills in the rest.
// 634E10 FireBallProcess::FireBallProcess: Constructor: starts a flying fireball trap at the object if its state flag is on; nothing makes one.
FireBallProcess::FireBallProcess() {
    SetName(str_FBP_a);
    m18 = 0x42;
    SetRunMask(0x3f);
}
FireBallProcess::FireBallProcess(int *a) : Base_FBP(a) {
    char tmp[0x10];
    SetName(str_FBP_b);
    m18 = 0x42;
    SetRunMask(0x3f);
    if (p0e0) {
        s.touch();
        if (g_Recs[s.v].id->fl14 & 0x4000) {
            m170 = 0;
            s.touch();
            e0 = *g_Recs[s.v].id->GetRotation(tmp);
            s.touch();
            v184 = *g_Recs[s.v].id->GetPosition(tmp);
            m168 = 0;
            ((VT_FBP *)this)->s1();
        } else {
            ((VT_FBP *)this)->s11();
        }
    }
}
