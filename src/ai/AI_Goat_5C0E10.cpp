#include "ai/AI_Goat_5C07D0.h"

// 5C0E10 AI_Goat::GoHome: State 1: walks towards the home point until it is blocked or not turning, then wanders again.
void AI_Goat::GoHome()
{
    Ent_AI_Goat *e = m234;
    if ((e->b_dc & 2) && !(b228 & 4)) {
        e->vf060(-1, 0);
        return;
    }
    if ((char)(m228 >> 2) & 1) {
        f64 = 4;
        m228 &= 0xfffffffb;
    }
    e->vf138(1);
    SetState(0);
}

// 5C10B0 AI_Goat::OnAnimEnd: Lets the animal go on after the eating animation 0x157.
void AI_Goat::OnAnimEnd(int a) { if (a == 0x157) m228 &= 0xfffffffd; }
