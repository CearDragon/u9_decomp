/* ActivityWander: fun_004077a0 (Z20n_sonnet) */
#include "activity/ActivityWander.h"
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
// 4077A0 ActivityWander::Perform: Starts the next walk when none is pending.
void ActivityWander::Perform() {
    PickDestination();
    WalkTo(m114, m118, 0.0f, 0x20);
}
// 407680 ActivityWander::PickDestination: Chooses the next walk goal: a turn of 90-134 degrees and a step of 128-383 units.
void ActivityWander::PickDestination() {
    m11c = 0;
    float a = (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(2) == 1) ? (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(0x2d) - -90.0f : -((float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(0x2d) - -90.0f);
    Tgt_AW *t = mf8;
    if (t->fl48 & 0x2000000) {
        t->fl48 &= 0xfdffffff;
        m11c = 1;
        a = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(0x3c) - -150.0f;
    }
    float c = md8->Npc_GetYaw_4B3BD0() + a * kdeg_AW;
    float b = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15(c);
    double k = (double)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15(0x100) - -128.0;
    Tgt_AW *u = mf8;
    double sx = -(sin((double)b) * k);
    m114 = (int)sx + u->f5c;
    m118 = (int)(cos((double)b) * k) + u->f60;
}
