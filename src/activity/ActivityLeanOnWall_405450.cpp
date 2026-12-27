#include "activity/ActivityLeanOnWall_405450.h"

// 405450 ActivityLeanOnWall::ActivityLeanOnWall: Constructor for an NPC; starts the process with type number 0x4D.
ActivityLeanOnWall::ActivityLeanOnWall(int a) : Base_LeanOnWall(a) {
    SetName_5DDC40(str_LeanOnWall);
    m18 = 0x4d;
    Obj_LeanOnWall *r = Object_FindNearestOfTypeFrom_40FE60(g_Recs[mfc].id, 0x1394, 0x140, 0x64, 0x1e, 0);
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
    m130 = m138 = 5;
    m108 = 0;
    m13c = 0;
}

// 405560 ActivityLeanOnWall::OnMoveFailed: Gives the marker free and takes another one nearby; after a failed retry count the activity ends.
void ActivityLeanOnWall::OnMoveFailed() {
    Obj_LeanOnWall *old = g_Recs[slot.v].id;
    Obj_LeanOnWall *r = Object_FindNearestOfTypeFrom_40FE60(g_Recs[mfc].id, 0x1394, 0x140, 0x64, 0x1e, old);
    slot.Release(slot.v);
    slot.v = slot.acquire(r);
    old->MaskFlags(0xffffbfff);
    if (slot.v == 0) goto fail;
    if (g_Recs[slot.v].id == 0) {
        m10c = 1;
        return;
    }
    slot.AssertValid();
    g_Recs[slot.v].id->AddFlags(0x4000);
    m108 = 0;
    if (--m130 < 0) {
fail:
        m10c = 1;
        return;
    }
    m13c = Random_Below(0xbb8) + 0xbb8;
}

// 4057F0 ActivityLeanOnWall::OnAnimEnd: Chooses the next leaning animation, or the one that ends it when the time is over.
void ActivityLeanOnWall::OnAnimEnd(int a) {
    if (m10c != 0) {
        if (a != 0x1d4) {
            if (m23c != 0x1d4) m238 = 0x1d4;
        } else {
            vf070();
        }
    } else {
        m238 = 0x1d3;
    }
}
