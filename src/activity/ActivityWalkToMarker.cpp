#include "activity/ActivityWalkToMarker.h"

// 40C4A0 ActivityWalkToMarker::ActivityWalkToMarker: Constructor for an NPC; starts the process with type number 0xC2.
ActivityWalkToMarker::ActivityWalkToMarker(int a) : Base_WTM(a) {
    SetName_5DDC40(str_WTM);
    m18 = 0xc2;
    Obj_WTM *r = Object_FindNearestOfTypeFrom(g_Recs[mfc].id, 0x159b, 0x140, 0x64, 0x1e, 0);
    slot.Release(slot.v);
    slot.v = slot.acquire(r);
    if (slot.v == 0) goto y;
    if (g_Recs[slot.v].id == 0) {
y:
        m10c = 1;
    } else {
        slot.AssertValid();
        g_Recs[slot.v].id->AddFlags(0x4000);
    }
    m108 = 0;
}

// 40C5A0 ActivityWalkToMarker::OnMoveFailed: Ends the activity.
void ActivityWalkToMarker::OnMoveFailed() { m10c = 1; }

// 40C5B0 ActivityWalkToMarker::Perform: Walks to the chosen marker, turns as the marker shows, waits 1-4 s and ends.
void ActivityWalkToMarker::Perform() {
    float f;
    Vec3_WTM v;
    Vec3_WTM t;
    float t2[4];
    switch (m108) {
    case 0: {
        slot.AssertValid();
        Vec3_WTM v2(*g_Recs[slot.v].id->GetPosition(&t));
        WalkTo((int)v2.x, (int)v2.y, 100.0f, 0);
        m108 = 1;
        break;
    }
    case 1: {
        slot.AssertValid();
        f = g_Recs[slot.v].id->GetRotation(t2)->GetYaw();
        TurnToAngle_Start(md8, 0, f, 0, 0);
        m130 = Random_Below(3000) + 1000;
        m108 = 2;
        break;
    }
    case 2:
        if (m130 > g_tick_WTM) { m130 -= g_tick_WTM; return; }
        vf02C();
        break;
    }
}
