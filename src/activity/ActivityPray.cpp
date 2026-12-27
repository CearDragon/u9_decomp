#include "activity/ActivityPray.h"

/* ActivityPray: fun_00406da0 (Z19i_sonnet) */
// 406DA0 ActivityPray::WindDown: Starts the animation that ends the prayer; ends at once in a conversation.
void ActivityPray::WindDown() {
    if (mf8->get_bit28()) {
        vf02C();
        return;
    }
    if (m238 == -1) {
        if (m108 == 1) {
            if (m23c != 0x1de) { m238 = 0x1de; return; }
        } else if (m108 == 0) {
            if (m23c != 0x248) { m238 = 0x248; return; }
        }
    }
}
// 406BF0 ActivityPray::OnAnimEnd: Goes from the start animation to the prayer loop and after at least four turns to the end animation.
void ActivityPray::OnAnimEnd(int p) {
    if (m10c != 0) {
        if (m108 == 1) {
            if (p != 0x1de) {
                if (m23c != 0x1de) m238 = 0x1de;
                return;
            }
        } else if (m108 == 0) {
            if (p != 0x248) {
                if (m23c != 0x248) m238 = 0x248;
                return;
            }
        }
        vf070();
        return;
    } else {
        switch (p) {
        case 0x1de:
        case 0x1fa:
        case 0x248:
            PickPrayer(m108);
            return;
        case 0x1dc:
            if (++m130 > 4 && (unsigned int)Random_Below(10) < 3) {
                m238 = 0x1de;
                return;
            }
        case 0x1dd:
            m238 = 0x1dc;
            return;
        case 0x247:
            if (++m130 >= 4 && (unsigned int)Random_Below(10) <= 3) {
                m238 = 0x248;
                return;
            }
        case 0x246:
            m238 = 0x247;
            return;
        }
    }
}
extern "C" const char g_strActivityPray[];

// 4069D0 ActivityPray::ActivityPray: Constructor for an NPC; starts the process with type number 0x33.
ActivityPray::ActivityPray(int a) : Base_ActivityPray(a)
{
    SetName(g_strActivityPray);
    m18 = 0x33;
    int w = mf8->w6a;
    if (w != 0) {
        Obj_ActivityPray *o = Object_FindNearestByLinkFrom(g_Recs_ActivityPray[mfc].id, w, 0x580, 0x3e8, 2, 0);
        if (o)
            TurnToFacePoint(o->GetPosition(), 0.0f, 0.05f);
    }
    m108 = Random_Below(3);
    unsigned int r = Random_Below(0x28);
    m130 = 0;
    m240 = (float)r * 0.01f - -0.5f;
    switch (m108) {
    case 2: m238 = 0x1fa; break;
    case 1: m238 = 0x1dd; break;
    case 0: m238 = 0x246; break;
    }
}

// 406B40 ActivityPray::PickPrayer: Draws one of three ways to pray.
void ActivityPray::PickPrayer(unsigned int p) {
    if (p == 0xffffffff) {
        m108 = Random_Below(3);
    } else {
        do {
            m108 = Random_Below(3);
        } while ((unsigned int)m108 == p);
    }
    unsigned int r = Random_Below(0x28);
    m130 = 0;
    m240 = (float)r * 0.01f - -0.5f;
    switch (m108) {
    case 2: m238 = 0x1fa; break;
    case 1: m238 = 0x1dd; break;
    case 0: m238 = 0x246; break;
    }
}
