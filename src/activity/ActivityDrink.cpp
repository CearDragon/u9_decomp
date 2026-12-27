#include "activity/ActivityDrink.h"
// 40BC70 ActivityDrink::ActivityDrink: Constructor for an NPC; starts the process with type number 0xC0.
ActivityDrink::ActivityDrink(int a) : Base_HA(a) {
    SetName_5DDC40(str_AD);
    m18 = 0xc0;
    Slot3_HA s;
    mf8->GetEquippedItem(1, &s);
    int found = 0;
    if (s.v != 0 && g_Recs[s.v].id != 0) {
        for (int i = 0; i < 2; i++) {
            s.AssertValid();
            if ((unsigned)(unsigned short)g_Recs[s.v].id->w0a == (unsigned)g_tblA_AD[i]) {
                found = 1;
                break;
            }
        }
    }
    if (!found) {
        int k = mf8->FindOrCreateItemOfType(g_tblA_AD[Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17(2)]);
        s.Release(s.v);
        s.v = s.acquire(k);
        if (g_Recs[s.v].id == 0) {
            m10c = 1;
        } else {
            Slot3_HA t;
            mf8->Equip(1, &s, &t);
        }
    }
    m138 = 0;
    m13c = g_tblA_AD[2 + Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17(3)];
}
// 40BE10 ActivityDrink::Perform: Starts the next sip when the pause is over.
void ActivityDrink::Perform() {
    int t = m13c;
    if (t != -1) {
        if (m138 > 0) {
            RestoreIdleAnimation();
            m138 = m138 - g_tick_HA;
            return;
        }
        m238 = t;
        m13c = -1;
    }
}
// 40BE60 ActivityDrink::WindDown: Ends the activity.
void ActivityDrink::WindDown() {
    if (m13c != -1) vf02C();
}
// 40BE70 ActivityDrink::OnAnimEnd: Sets a pause of 1-4 s and draws the next drinking animation.
void ActivityDrink::OnAnimEnd(int) {
    if (m10c) {
        vf070();
        return;
    }
    m13c = g_tblB_AD[Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17(3)];
    m138 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17(3000) + 1000;
}
