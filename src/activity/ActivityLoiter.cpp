/* Pk_N2e: fun_004081b0, fun_004082d0, fun_00408380 (N2e_sonnet) */
/* ActivityLoiter: fun_004081b0, fun_00408380 (Z20o_sonnet) */
#include "activity/ActivityLoiter.h"
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
// 4081B0 ActivityLoiter::ActivityLoiter: Constructor used when a saved process is read back; sets the process name and the type number 0x17.
// 4082D0 ActivityLoiter::ActivityLoiter: Constructor for an NPC; starts the process with type number 0x17.
ActivityLoiter::ActivityLoiter() {
    SetName(str_AL);
    m18 = 0x17;
}
// 408380 ActivityLoiter::Perform: Walks a short way, waits 1-5 s and sometimes turns to the Avatar.
void ActivityLoiter::Perform() {
    int t = m130;
    if (t) {
        t -= gtk_AL;
        m130 = t;
        if (t > 0) return;
        m130 = 0;
    }
    m130 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(4000) + 1000;
    Slot_AL *s = &slot;
    s->AssertValid();
    if (g_Recs_AL[s->v].id->IsOnScreen()) {
        if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(100) < 30) {
            vf064(g_Av_AL->Avatar_GetObject()->GetPosition(), 0, 0.05f);
            if (mf8->b53) return;
        }
    }
    vf074();
    g_Recs_AL[s->v].id->Npc_PlayLoiterSound();
    WalkTo(m114, m118, 0.0f, 0x20);
}
ActivityLoiter::ActivityLoiter(int a) : Wander_AL(a) {
    SetName(str_ALi);
    m18 = 0x17;
    P3i_AL p = mf8->GetHomePosition();
    m128 = p.x;
    m12c = p.y;
    m130 = 0;
}
// 4084C0 ActivityLoiter::PickDestination: Chooses a goal 128-383 units away that lies within 320 units of the home point.
void ActivityLoiter::vf074() {
    m11c = 0;
    int flip = 0;
    int n = 100;
    do {
        float a = (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(2) == 0) ? (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(0x23) - -20.0f : -((float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(0x23) - -20.0f);
        if (flip) {
            a = a - -180.0f;
        } else {
            Tgt_AL *t = mf8;
            if (t->fl48 & 0x2000000) {
                t->fl48 &= 0xfdffffff;
                a = (float)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(0x3c) - -150.0f;
            }
        }
        float c = md8->Npc_GetYaw_4B3BD0() + a * kdeg_AL;
        float b = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12(c);
        double k = (double)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14(0x100) - -128.0;
        Tgt_AL *u = mf8;
        double sx = -(sin((double)b) * k);
        m114 = (int)sx + u->f5c;
        m118 = (int)(cos((double)b) * k) + u->f60;
        Hv3_AL h1(m128, m12c, 0);
        Hv3_AL h2(m114, m118, 0);
        h2 = g_Av_AL->p->GetShortestVector(h2, h1);
        if (h2.GetLength() < 320.0) break;
        flip ^= 1;
    } while (--n > 0);
}
