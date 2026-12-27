#include "combat/WaitToHurl.h"

// 4B3720 WaitToHurl::WaitToHurl: Constructor with the object and the time to wait. No callers.
WaitToHurl::WaitToHurl(ElemSlot s, int t) {
    SetName(str_WaitToHurl);
    m18 = 0x45;
    SetRunMask(0x3f);
    m = s;
    dc = t;
}

// 4B37D0 WaitToHurl::Save: Saves the handle and the time, but passes 0 instead of the stream number for its own fields.
int WaitToHurl::Save(int s) {
    Base_WTH::Save(s);
    int v = 1;
    g_saver->Write(&v, 4, 1, 0);
    m.Save(0);
    g_saver->Write(&dc, 4, 1, 0);
    int z = 0;
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    g_saver->Write(&z, 4, 1, 0);
    return 1;
}

// 4B3890 WaitToHurl::Load: Loads the same fields, with the same wrong stream number 0.
int WaitToHurl::Load(int s) {
    Base_WTH::Load(s);
    int v;
    g_saver->Read(&v, 4, 1, 0);
    if (v != 1)
        return 0;
    m.Load(0);
    g_saver->Read(&dc, 4, 1, 0);
    int z;
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    g_saver->Read(&z, 4, 1, 0);
    return 1;
}

// 4B3950 WaitToHurl::Run: After the wait lifts the object one unit and throws it down in a random direction; if it is blocked tries again in 1 to 2 s.
void WaitToHurl::Run() {
    if (m.v != 0 && g_Recs[m.v].id != 0) {
        m.touch();
        if (g_Recs[m.v].id->b14 & 0x10) {
            m.touch();
            Obj_WTH *o = g_Recs[m.v].id;
            int c;
            if (g_flag_WTH == 0)
                c = o->fl14 & 2;
            else
                c = o->IsSolidItem();
            if (c) {
                if (g_tick_WTH > dc) {
                    m.touch();
                    P3_WTH p = g_Recs[m.v].id->GetPosition();
                    p.z++;
                    if (!m.MoveTo(&p, 1)) {
                        dc = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23(1000) + 1000;
                        return;
                    }
                    int x = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23(3) * 35 - 35;
                    int y = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23(3) * 30 - 30;
                    m.touch();
                    Obj_WTH *t = g_Recs[m.v].id;
                    t->ApplyImpulseWithSpin(Hv3_WTH(x, y, -200));
                    vf02C();
                    return;
                }
                dc -= g_tick_WTH;
                return;
            }
        }
    }
    vf02C();
}
