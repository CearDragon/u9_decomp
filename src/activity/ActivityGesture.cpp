/* Pk_N2e: fun_00409130, fun_004093d0 (N2e_sonnet) */
/* ActivityGesture: fun_004093d0 (Z21f_sonnet) */
#include "activity/ActivityGesture.h"
// 4093D0 ActivityGesture::Terminate: Ends the activity; if a tool is in the hand it only calls HasValidNpc and leaves the tool there.
void ActivityGesture::vf014() {
    if (m140 != 0) vf06C();
    vf014base();
}
// 409130 ActivityGesture::ActivityGesture: Constructor for an NPC; starts the process with type number 0x64.
ActivityGesture::ActivityGesture(int a) : Base_ATG(a) {
    SetName_5DDC40(str_name_ATG);
    m18 = 0x64;
    m238 = mf8->w6a;
    m138 = 0;
    if (m238 & 0x8000)
        m138 = 1;
    unsigned int u = (m238 >> 12) & 7;
    int snd = -1;
    m240 = 1.0f - (float)u * 0.1f;
    m13c = m238 = g_tbl_ATG[m238 & 0xfff];
    switch (m238) {
    case 0x459:
        if ((mf8->w6a & 0xfff) == 0x75) {
            g_98f2fc_ATG->AddFromCategory(mf8->GetNumber(), 0x459, g_Recs_ATG[mfc].id, str_r1_ATG, str_s1_ATG, 0, 0);
            snd = 0x262;
        } else {
            g_98f2fc_ATG->AddFromCategory(mf8->GetNumber(), 0x459, g_Recs_ATG[mfc].id, str_r0_ATG, str_s0_ATG, 0, 0);
            snd = 0x15fe;
        }
        break;
    case 0x458:
        g_98f2fc_ATG->AddFromCategory(mf8->GetNumber(), 0x458, g_Recs_ATG[mfc].id, str_r2_ATG, str_s2_ATG, 0, 0);
        snd = 0x25f;
        break;
    }
    m140 = 0;
    if (snd > 0) {
        Slot_ATG s1;
        Slot_ATG s2;
        mf8->GetEquippedItem(1, &s1);
        if (!s1.live() || s1.obj()->w0a != snd) {
            int h = mf8->FindOrCreateItemOfType(snd);
            s1.Release(s1.v);
            s1.v = s1.acquire(h);
            mf8->Equip(1, &s1, &s2);
            m140 = 1;
        }
    }
}

// 4093F0 ActivityGesture::OnAnimEnd: Goes from the start animation to the loop and to the end animation of the gesture.
void ActivityGesture::OnAnimEnd(int p) {
    if (m10c != 0) {
        int c = m13c;
        if ((c == 0x1dd || c == 0x1dc) && p != 0x1de) m238 = 0x1de;
        else if ((c == 0x246 || c == 0x247) && p != 0x248) m238 = 0x248;
        else if ((c == 0x1d5 || c == 0x1d3) && p != 0x1d4) m238 = 0x1d4;
        else if ((c == 0x1b6 || c == 0x1b7) && p != 0x1b8) m238 = 0x1b8;
        else if ((c == 0x1c2 || c == 0x1c1) && p != 0x1c3) m238 = 0x1c3;
        else if ((c == 0x1ba || c == 0x1bb) && p != 0x1bc) m238 = 0x1bc;
        else vf070();
    } else {
        switch (p) {
        case 0x1dd: m13c = m238 = 0x1dc; break;
        case 0x246: m13c = m238 = 0x247; break;
        case 0x1d5: m13c = m238 = 0x1d3; break;
        case 0x1b6: m13c = m238 = 0x1b7; break;
        case 0x1c2: m13c = m238 = 0x1c1; break;
        case 0x1ba: m13c = m238 = 0x1bb; break;
        default:
        if (m138 != 0) m238 = m13c; else switch (p) {
        case 0x1dc: m238 = 0x1de; break;
        case 0x247: m238 = 0x248; break;
        case 0x1d3: m238 = 0x1d4; break;
        case 0x1b7: m238 = 0x1b8; break;
        case 0x1c1: m238 = 0x1c3; break;
        case 0x1bb: m238 = 0x1bc; break;
        default: vf070(); break;
        }
        }
    }
}
