#include "activity/ActivityReadBook_408780.h"

/* fun_00408780 (promote_one) */
// 408780 ActivityReadBook::ActivityReadBook: Constructor for an NPC; starts the process with type number 0x4F.
ActivityReadBook::ActivityReadBook(int a) : Base_ReadBook(a) {
    SetName_5DDC40(str_ReadBook);
    m18 = 0x4f;
    Obj_ReadBook *r = Object_FindRandomOfTypes(mfc, str2_ReadBook, 0x140, 0x64, 0x25, 0);
    slot.Release(slot.v);
    slot.v = slot.acquire(r);
    if (!slot.live()) m10c = 1;
    m130 = m138 = 5;
    m108 = 0;
    m13c = 0;
    m140 = -1;
    m144 = 0;
}

// 408E80 ActivityReadBook::OnAnimEnd: Goes to the next step of taking, reading or putting back.
void ActivityReadBook::OnAnimEnd(int a) {
    if (m10c != 0) {
        if (m108 == 4) {
            if (a != 0x1bc) {
                if (m23c != 0x1bc) m238 = 0x1bc;
            } else {
                Vec3_ReadBook loc;
                m140 = m238 = Anim_GetPutAnim(mfc, *slot.Get()->GetPosition(&loc));
                m108 = 6;
            }
        } else {
            vf070();
        }
    } else if (m108 == 3) {
        if (m140 == a && m144 != 0) {
            m238 = 0x1ba;
            m108 = 4;
        } else {
            m108 = 5;
        }
    } else {
        m238 = 0x1bb;
    }
}

// 408F90 ActivityReadBook::WindDown: Ends the activity unless the NPC is taking, reading or putting back the book.
void ActivityReadBook::WindDown() {
    if (m108 == 4 || m108 == 2 || m108 == 3 || m108 == 6) return;
    vf02C();
}

// 408FB0 ActivityReadBook::Terminate: Makes the hidden book visible again and ends the activity.
void ActivityReadBook::Terminate() {
    if (m144 != 0 && slot.v != 0 && g_Recs[slot.v].id != 0) {
        slot.snd(0x20, 0);
        slot.AssertValid();
        g_Recs[slot.v].id->MaskFlags(0xffffefff);
        slot.AssertValid();
        g_Recs[slot.v].id->AddFlags(2);
    }
    Base_ReadBook::Terminate();
}
