#include "activity/ActivityBeg.h"

/* ActivityBeg: fun_00407290 (Z17l_sonnet) */
// 407290 ActivityBeg::WindDown: Ends the activity.
void ActivityBeg::WindDown() {
    if (m108 != 3)
        vf02C();
}
// 406FF0 ActivityBeg::OnMoveFailed: Counts a failed approach and gives up after 15 tries.
void ActivityBeg::OnMoveFailed() {
    if (!slot.live()) {
        m10c = 1;
    } else {
        if (--m138 < 0)
            m10c = 1;
        else
            m108 = 0;
    }
}

// 406F10 ActivityBeg::ActivityBeg: Constructor for an NPC; starts the process with type number 0x34.
ActivityBeg::ActivityBeg(int a, int b) : Base_ActivityBeg(a) {
    SetName_5DDC40(g_strActivityBeg);
    m18 = 0x34;
    int e = g_ABeg_tbl[b + 1];
    Slot_ActivityBeg *p = &slot;
    p->Release(p->v);
    p->v = p->acquire(e);
    if (!slot.live())
        m10c = 1;
    m108 = 0;
    m138 = 0xf;
    m13c = Random_Below(10) + 5;
    m140 = 1;
}

/* fun_00407040 (promote_one) */
// 407040 ActivityBeg::Perform: Walks towards the victim until 256 units away, faces it and begs.
void ActivityBeg::Perform() {
    if (slot.v != 0 && g_Recs[slot.v].id != 0) {
        slot.AssertValid();
        if (g_Recs[slot.v].id->b14 & 0x10) {
            switch (m108) {
            case 2:
                m238 = 0x1c2;
                m108 = 3;
                return;
            case 1: {
                mfc.AssertValid();
                Obj_ActivityBeg *A = g_Recs[mfc.v].id;
                slot.AssertValid();
                Obj_ActivityBeg *B = g_Recs[slot.v].id;
                float d = Map_GetDistance(B->GetPosition(), A->GetPosition());
                if (d > g_ABeg_f98c) {
                    if (--m138 < 0) goto fail;
                    m108 = 0;
                    return;
                }
                slot.AssertValid();
                vf064(g_Recs[slot.v].id->GetPosition(), 0.0f, 0.05f);
                m108 = 2;
                return;
            }
            case 0: {
                slot.AssertValid();
Pos3_ActivityBeg a = g_Recs[slot.v].id->GetPosition();
                mfc.AssertValid();
                Pos3_ActivityBeg b = g_Recs[mfc.v].id->GetPosition();
                a -= b;
                a.x /= 2;
                a.y /= 2;
                b += a;
                WalkTo(b.x, b.y, 170.0f, 0);
                m108 = 1;
                return;
            }
            }
            return;
        }
    }
fail:
    m10c = 1;
}

// 4072A0 ActivityBeg::OnAnimEnd: Goes to the next begging gesture; the first time it runs the script of the NPC with trigger code 99.
void ActivityBeg::OnAnimEnd(int a) {
    if (m10c != 0) {
        if (m108 == 3 && a != 0x1c3) {
            if (m23c == 0x1c3) return;
            m238 = 0x1c3;
            return;
        }
        vf070();
        return;
    }
    if (slot.v != 0 && g_Recs[slot.v].id != 0) {
        slot.AssertValid();
        if (g_Recs[slot.v].id->b14 & 0x10) {
            if (a < 0x1c1) return;
            if (a > 0x1c2) {
                if (a != 0x1c3) return;
                m108 = 0;
                return;
            }
            slot.AssertValid();
            Pos3_ActivityBeg t0;
            int n = (int)(GetAngleToPoint(*g_Recs[slot.v].id->GetPosition(&t0), 0) * g_ABeg_f990);
            if (n >= -30 && n <= 30) {
                mfc.AssertValid();
                Obj_ActivityBeg *A = g_Recs[mfc.v].id;
                slot.AssertValid();
                Obj_ActivityBeg *B = g_Recs[slot.v].id;
                Pos3_ActivityBeg t1, t2;
                float d = Map_GetDistance(*B->GetPosition(&t2), *A->GetPosition(&t1));
                if (d <= g_ABeg_f994) {
                    if (m140 != 0) {
                        m140 = 0;
                        g_Trigger = 0x63;
                        mfc.AssertValid();
                        g_Recs[mfc.v].id->Use(0);
                        g_Trigger = 0;
                    }
                    if (--m13c < 0) {
                        m238 = 0x1c3;
                        m10c = 1;
                        return;
                    }
                    m238 = 0x1c1;
                    return;
                }
            }
            if (--m138 < 0) m10c = 1;
            m238 = 0x1c3;
            return;
        }
    }
    m10c = 1;
}
