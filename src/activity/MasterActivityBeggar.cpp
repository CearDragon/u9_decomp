#include "activity/MasterActivityBeggar.h"
void *operator new(unsigned);
// 40D070 MasterActivityBeggar::MasterActivityBeggar: Constructor for an NPC; starts the process with type number 0x1B.
MasterActivityBeggar::MasterActivityBeggar(int a) : Base_MABeg(a) {
    SetName(str_MABeg);
    mf8 = -1;
    mfc = -1;
    m104 = -1;
    m18 = 0x1b;
    mf4 = 1;
    m100 = 3000;
}
// 40D100 MasterActivityBeggar::UpdateRunning: Looks every 3-6 s for a new victim within 640 units and changes to begging.
void MasterActivityBeggar::UpdateRunning() {
    if (m104 > 0) {
        m104 -= g_tick;
        if (m104 <= 0)
            mfc = -1;
    }
    if (mf8 < 0) {
        if (m100 > 0) {
            m100 -= g_tick;
            return;
        }
        m100 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19(3000) + 3000;
        ElemSlot *s = &me4;
        s->touch();
        Pt_MABeg p = g_Recs[s->v].id->GetPosition();
        s->touch();
        Vec_MABeg v = g_Recs[s->v].id->GetBodyCenter();
        p.z = (short)v.z;
        s->touch();
        Obj_MABeg *q = Npc_FindNearest(p, 8, g_Recs[s->v].id->w0a, mfc);
        if (!q)
            return;
        s->touch();
        float d = Map_GetDistance(q->GetPosition(), g_Recs[s->v].id->GetPosition());
        if (d < 640.0f) {
            mf8 = q->w0a;
            me0->f8 = 0;
        }
    }
}
// 40D2A0 MasterActivityBeggar::StartActivity: Picks one of loiter, random gestures, lean on a wall or beg from the current victim, with a random time for each.
void MasterActivityBeggar::StartActivity() {
    if (me8 == 4) {
        m104 = Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19(20000) + 10000;
        me8 = (mf8 >= 0) ? 4 : 2;
    } else if (mf8 >= 0) {
        me8 = 4;
    } else {
        vf068(3);
        if (me8 == 2 && mf4 == 0)
            vf068(3);
    }
    switch (me8) {
    case 0:
        mf4 = 1;
        vf064(3000, 12000);
        new A_MABeg(md8);
        break;
    case 1:
        vf064(3000, 7000);
        new B_MABeg(md8);
        break;
    case 2:
        mf4 = 0;
        vf064(10000, 30000);
        new C_MABeg(md8);
        break;
    case 4:
        vf064(30000, 60000);
        new D_MABeg(md8, mf8);
        mfc = mf8;
        mf8 = -1;
        break;
    }
}
