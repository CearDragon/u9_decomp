#include "activity/MasterActivityHumanoidLoiter.h"

// 40DB30 MasterActivityHumanoidLoiter::MasterActivityHumanoidLoiter: Constructor for an NPC; starts the process with type number 0x4B.
MasterActivityHumanoidLoiter::MasterActivityHumanoidLoiter(int a, int b) : Base_Z29c(a)
{
    SetName(str_Z29c);
    m18 = 0x4b;
    mf8 = b;
    mf4 = 1;
    mfc = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(10000) + 10000;
}
// 40DEC0 MasterActivityHumanoidLoiter::UpdateRunning: Every 10-20 s turns the head to a marker of type 0x159B nearby for 8-11 s; ends the activity when the NPC is out of sight if asked.
void MasterActivityHumanoidLoiter::UpdateRunning()
{
    int t = g_tick_Z29c;
    if (mfc > t) {
        mfc -= t;
    } else {
        mfc = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(10000) + 10000;
        me4.touch();
        if (g_Recs_Z29c[me4.v].id->IsOnScreen()) {
            if (g_Recs_Z29c[me4.v].id->HeadTurn_IsActive() == 0) {
                ElemSlot s;
                Obj_Z29c *r = Object_FindNearestOfTypeFrom(g_Recs_Z29c[me4.v].id, 0x159b, 0x140, 0x100, 6, 0);
                s.set((int)r);
                if (!s.live()) {
                    mfc += 0x7530;
                } else {
                    s.touch();
                    V3_Z29c pt(g_Recs_Z29c[s.v].id->GetPosition());
                    pt.z = pt.z - -64.0f;
                    int n = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(3000) + 0x1f40;
                    HeadTurn_LookAtPointFor(me4.GetNoTouch(), n, pt);
                }
            }
        }
    }
    if (mf8 != 0) {
        me4.touch();
        if (!g_Recs_Z29c[me4.v].id->IsOnScreen()) {
            me0->f0 = 0;
            me0->f8 = 0;
        }
    }
}

void *operator new(unsigned);
/* choose and start the next loiter activity */
// 40DBC0 MasterActivityHumanoidLoiter::StartActivity: Picks one of six ways to pass the time (loiter, gestures, lean on a wall, chair, bed, walk to a marker) with a random time for each.
void MasterActivityHumanoidLoiter::StartActivity()
{
    int t;
    if (mf8) {
        me4.touch();
        if (!g_Recs_Z29c[me4.v].id->IsOnScreen()) {
            me0->f0 = 0;
            return;
        }
    }
    if (me8 == 5) {
        me8 = 1;
    } else {
        vf068(6);
        if (me8 == 2 && !mf4)
            vf068(6);
    }
    if (me8 == 4) {
        if ((unsigned)Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(100) < 0x46)
            me8 = 0;
    }
    switch (me8) {
    case 0:
        mf4 = 1;
        vf064(5000, 20000);
        new A_Z29c(md8);
        return;
    case 1:
        vf064(3000, 15000);
        new B_Z29c(md8);
        return;
    case 2:
        mf4 = 0;
        vf064(10000, 30000);
        new C_Z29c(md8);
        return;
    case 3:
        vf064(7000, 20000);
        new D_Z29c(md8);
        return;
    case 4:
        t = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25(60) + 60;
        vf060(t * 1000);
        new E_Z29c(md8, 0);
        return;
    case 5:
        vf064(5000, 20000);
        new F_Z29c(md8);
        return;
    }
}
