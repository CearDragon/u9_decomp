#include "activity/ActivityListener.h"

/* ActivityListener: fun_00406650 (Z19l_sonnet) */
// 406560 ActivityListener::ActivityListener: Constructor for an NPC; starts the process with type number 0x21.
ActivityListener::ActivityListener(int a) : Base_AL(a) {
    SetName(str_AL);
    m18 = 0x21;
    unsigned w = mf8->w6a;
    if (w != 0) {
        Obj_AL *o = Object_FindNearestOfTypeFrom(g_Recs[mfc.v].id, w, 0x580, 0x3e8, 2, 0);
        if (o) {
            P3_AL t;
            TurnToFacePoint(*o->GetPosition(&t), 0.0f, 0.05f);
        }
    }
    m138 = 0;
    m13c = -1;
    vf074(-1);
}

// 406650 ActivityListener::PickGesture: Draws one of eight listener gestures.
void ActivityListener::vf074(unsigned int p) {
    m138 = Random_Below(3000) + 1000;
    unsigned int r = Random_Below(40);
    m240 = (float)r * 0.01f - -0.5f;
    if (p == 0xffffffff) {
        m108 = Random_Below(8);
    } else {
        do {
            m108 = Random_Below(8);
        } while ((unsigned int)m108 == p);
    }
    if (m108 == 7) {
        mfc.AssertValid();
        if (g_Recs[mfc.v].id->IsSoundPlaying(1) || (m108 == 7 && (unsigned int)Random_Below(100) > 0x14))
            m108 = 1;
    }
    switch (m108) {
    case 0: m13c = 0x12f; break;
    case 1: m13c = 0x108; break;
    case 2: m13c = 0x126; break;
    case 3: m13c = 0x127; break;
    case 4: m13c = 0x128; break;
    case 5: m13c = 0x141; break;
    case 6: m13c = 0x13a; break;
    case 7: {
        m13c = 0x10f;
        if (mf8->b24 == 0)
            g_98f2fc_AL->AddFromCategory(mf8->GetNumber(), 0x10f, g_Recs[mfc.v].id, g_strRes1_AL, g_strMale_AL, 0, 0);
        else
            g_98f2fc_AL->AddFromCategory(mf8->GetNumber(), 0x10f, g_Recs[mfc.v].id, g_strRes2_AL, g_strFemale_AL, 0, 0);
        break;
    }
    }
}

// 406850 ActivityListener::Perform: Starts the next gesture when the pause is over.
void ActivityListener::Perform() {
    if (m138 > 0) {
        RestoreIdleAnimation((ActivityBase *)this);
        m138 -= g_tick_AL;
    } else {
        m238 = m13c;
        m13c = -1;
    }
}

// 406890 ActivityListener::WindDown: Ends the activity.
void ActivityListener::WindDown() { vf02C(); }

// 4068A0 ActivityListener::OnAnimEnd: Picks the next gesture, or ends the activity when a stop was asked for.
void ActivityListener::OnAnimEnd(int) {
    if (m10c) vf070();
    else vf074(m108);
}
