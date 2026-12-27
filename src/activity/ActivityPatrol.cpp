#include "activity/ActivityPatrol_4078D0.h"
#include "activity/ActivityPatrol_407A00.h"

/* ActivityPatrol: fun_00407aa0, fun_00407ce0 (Z28a_sonnet) */
// 4078D0 ActivityPatrol::ActivityPatrol: Constructor for an NPC; starts the process with type number 0x19.
ActivityPatrol::ActivityPatrol(int a, int b) : Base_ActPatrol(a) {
    SetName(str_ActPatrol);
    m18 = 0x19;
    m138 = 0;
    m13c = 1;
    if (b) m13c = 0;
    m120 = mf8->w6a;
    P3_ActPatrol p;
    Fill_ActPatrol L;
    Obj_ActPatrol *arr[128];
    if (m120 == 0 || findA(arr, ObjectArray_RemoveDeleted_4C2D30(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->f5c, 0x500, m120)), &p) == 0) Finish();
}
extern "C" double sin(double);
extern "C" double cos(double);
#pragma intrinsic(sin, cos)
// 407D00 ActivityPatrol::DetourWhenBlocked: Lets a blocked NPC loiter a short way round the obstacle before it goes on.
void Base_ActPatrol::DetourWhenBlocked() {
    Tgt_ActPatrol *t = mf8;
    unsigned fl = t->fl48;
    if (fl & 0x2000000) {
        t->fl48 = fl & 0xfdffffff;
        return;
    }
    Sub_ActPatrol *sb = m100->me8;
    if (sb->w640 >= sb->w63e) {
        if (Random_Below_5DDDC0_2(100) < 0x3c) return;
    }
    if (Random_Below_5DDDC0_2(100) < 10) {
        mf4 = 0x1e;
        m138 = 0;
        return;
    }
    int dx = m114 - mf8->f5c;
    int dy = m118 - mf8->f60;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    int flag; int k; int m;
    int x, y;
    m = dx;
    if (dy > dx) m = dy;
    float lim = (float)m * 1.2f;
    if (lim < 512.0f) lim = 512.0f;
    flag = 0;
    k = 30;
    do {
        float ang;
        if (Random_Below_5DDDC0_2(2) == 0)
            ang = (float)Random_Below_5DDDC0_2(35) - -20.0f;
        else
            ang = -((float)Random_Below_5DDDC0_2(35) - -20.0f);
        if (flag != 0) ang = ang - -180.0f;
        ang = md8->Npc_GetYaw_4B3BD0() + ang * kdeg_APT;
        ang = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13_4B3AC0_14(ang);
        double sc = (double)Random_Below_5DDDC0_2(0x100) - -128.0;
        Tgt_ActPatrol *p = mf8;
        double sx = sin(ang) * sc;
        x = (int)(-sx);
        x += p->f5c;
        int qy = (int)(cos(ang) * sc);
        y = p->f60 + qy;
        Hv3_APT a(m114, m118, 0);
        Hv3_APT b(x, y, 0);
        b = g_Av_APT->p->GetShortestVector(b, a);
        double d = b.GetLength();
        if (d < lim) break;
        flag ^= 1;
        k--;
    } while (k > 0);
    if (k == 0) return;
    g_Recs_APT[mfc].id->Npc_PlayLoiterSound();
    mf4 = 1;
    WalkTo(x, y, 0.0f, 0x20);
}

/* D1a: fun_00407a00, fun_00408120, fun_00408480, fun_0040a390, fun_0040bb00 */
// 407A00 ActivityPatrol::FindPost: Finds the patrol marker with a given link number.
Obj_407A00 *Act_407A00::findPost() {
    P3_407A00 p;
    Fill_407A00 L;
    Obj_407A00 *arr[128];
    return findA(arr, ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->f5c, 0x500, m120)), &p);
}
// 408120 ActivityPace::SetHeadingFromParam: Sets the pacing direction from the parameter in degrees.
void Act_407A00::setAngle() {
    float t = (float)mf8->w6a * 0.0174532924f;
    m124 = t;
    m124 = Angle_Normalize_4B3AC0_3(t);
}
// 408480 ActivityLoiter::SetHome: Remembers the present place as the center of the loitering.
void Act_407A00::setHome() {
    P3_407A00 p = mf8->GetHomePosition();
    m128 = p.x;
    m12c = p.y;
    m130 = 0;
}
// 40A390 ActivityShipPatrol::FindPost: Finds the patrol marker with a given link number.
Obj_407A00 *Act_407A00::findShipPost() {
    P3_407A00 p;
    Fill_407A00 L;
    Obj_407A00 *arr[128];
    return findA(arr, ObjectArray_RemoveDeleted(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->f5c, 0xa00, m120)), &p);
}
// 40BB00 ActivitySleepInBed::CheckBedKind: Notes whether the bed is one of the sleeping bag types.
void Act_407A00::checkBed() {
    m154 = 0;
    for (int i = 0; g_bedTypes_40BB00[i]; i++) {
        m134.AssertValid();
        if (g_Recs_40BB00[m134.v].id->w0a == g_bedTypes_40BB00[i]) { m154 = 1; return; }
    }
}

// 407CE0 ActivityPatrol::OnMoveFailed: Marks the way as blocked.
void ActivityPatrol::OnMoveFailed() {
    if (m13c != 0) m138 = 1;
}
// 407AA0 ActivityPatrol::Perform: Walks from marker to marker, runs the script event of each and goes round obstacles.
void ActivityPatrol::Perform() {
    if (m138 != 0) { DetourWhenBlocked(); return; }
    P3_ActPatrol p;
    float f;
    Fill_ActPatrol L;
    Obj_ActPatrol *arr[128];
    int n;
    Obj_ActPatrol *o;
    Tgt_ActPatrol *t = mf8;
    f = 50.0f;
    int dx = m114 - t->f5c;
    int dy = m118 - t->f60;
    int d = dx * dx + dy * dy;
    if (!(t->fc4 & 0x100)) f = 100.0f;
    if (d < 0x1000) {
        n = ObjectArray_RemoveDeleted_4C2D30(arr, L.CollectByLinkNear(arr, 0x7f, &t->f5c, 0x500, m120));
        o = findA(arr, n, &p);
        if (o == 0) { Finish(); return; }
        g_Script_ActPatrol->Trigger_RunScript(o, 2, 0);
        m120 = m120 + 1;
        n = ObjectArray_RemoveDeleted_4C2D30(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->f5c, 0x500, m120));
        o = findA(arr, n, &p);
        if (o == 0) {
            m120 = mf8->w6a;
            n = ObjectArray_RemoveDeleted_4C2D30(arr, L.CollectByLinkNear(arr, 0x7f, &mf8->f5c, 0x500, m120));
            o = findA(arr, n, &p);
            if (o == 0) { Finish(); return; }
        }
    }
    WalkTo(m114, m118, f, 0);
}
