/* ActivityShipPatrol: fun_0040a330 (Z28b_sonnet) */
#include "activity/ActivityShipPatrol.h"
// 40A330 ActivityShipPatrol::Terminate: Gives the ship command 3 and ends the activity.
void ActivityShipPatrol::vf014() {
    if (mfc.live() && m138 == 1) {
        Tg_ShipPatrol *t = MovingSupport_FindByCarrier(mfc);
        if (t) t->v30(3, 0, 0, 1);
    }
    vf014base();
}
// 40A1C0 ActivityShipPatrol::ActivityShipPatrol: Constructor for an NPC; starts the process with type number 0xB5.
ActivityShipPatrol::ActivityShipPatrol(int a) : Base_ShipPatrol(a) {
    SetName_5DDC40(str_name_SP);
    m18 = 0xb5;
    m138 = 0;
    m120 = mf8->w6a;
    if (m120 != 0) {
        P3_ShipPatrol pos;
        Fill_ShipPatrol f;
        Obj_ShipPatrol *arr[0x80];
        int n = ObjectArray_RemoveDeleted(arr, f.CollectByLinkNear(arr, 0x7f, &mf8->pos, 0xa00, m120));
        Obj_ShipPatrol *o = findA(arr, n, &pos);
        if (o) {
            Tg_ShipPatrol *t = MovingSupport_FindByCarrier(mfc);
            if (t) {
                if (m120 == 0x197)
                    t->v30(3, 0, 0, 0);
                else
                    t->v30(3, 0, 0, 1);
                m138 = 1;
            }
            return;
        }
    }
    Finish();
}
extern "C" double atan2(double, double);
#pragma intrinsic(atan2)
// 40A430 ActivityShipPatrol::Perform: Steers the ship from marker to marker and gives it its sail commands.
void ActivityShipPatrol::Perform() {
    P3_ShipPatrol p;
    float ang;
    Vf_ShipPatrol res;
    Fill_ShipPatrol L;
    Obj_ShipPatrol *arr[128];
    int n;
    Obj_ShipPatrol *o;
    Tg_ShipPatrol *t = MovingSupport_FindByCarrier(mfc);
    if (!t) return;
    if (t->v30(4, 0, 0, 0) != 0) return;
    Tgt_ShipPatrol *tg = mf8;
    int dx = m114 - tg->pos.x;
    int dy = m118 - tg->pos.y;
    int d = dx * dx + dy * dy;
    if (d < 0x1000) {
        n = ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, &tg->pos, 0xa00, m120));
        o = findA(arr, n, &p);
        if (o == 0) { Finish(); return; }
        g_Script_ShipPatrol->Trigger_RunScript(o, 2, 0);
        m120 = m120 + 1;
        n = ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->pos, 0xa00, m120));
        o = findA(arr, n, &p);
        if (o == 0) {
            m120 = mf8->w6a;
            n = ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->pos, 0xa00, m120));
            o = findA(arr, n, &p);
            if (o == 0) { Finish(); return; }
        }
    }
    Vi_ShipPatrol t1(m114, m118, 0);
    Vf_ShipPatrol t2(mf8->pos);
    m100->me0->GetShortestVector(&res, &t1, &t2);
    ang = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14_4B3AC0_15_4B3AC0_16_4B3AC0_17_4B3AC0_18_4B3AC0_19_4B3AC0_20((float)atan2(-res.x, res.y) - -3.14159274f);
    t->v30(1, 0, *(int *)&ang, 0);
    t1.z = m100->me8->dD4()->f8;
    t->v30(0, (int)&t1, 0, 1);
    t->v30(0, (int)&t1, 0, 1);
}
