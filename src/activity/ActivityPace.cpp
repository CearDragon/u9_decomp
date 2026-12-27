#include "world/Object_408090.h"

/* ActivityPace: fun_00408160 (Z25z_sonnet) */
// 408090 ActivityPace::ActivityPace: Constructor for an NPC; starts the process with type number 0x1A.
ActivityPace::ActivityPace(int a) : Base_AP(a) {
    SetName(str_AP);
    m18 = 0x1a;
    float t = (float)mf8->w6a * 0.0174532924f;
    m124 = t;
    m124 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13(t);
}

// 408160 ActivityPace::Perform: Walks straight on and turns by 180 degrees when blocked.
void ActivityPace::Perform()
{
    switch (md8->Npc_PaceForward(m124)) {
    case 2:
        s2C();
        break;
    case 1: {
        float t = m124 - -3.14159274f;
        m124 = t;
        m124 = Angle_Normalize_4B3AC0_10_4B3AC0_11_4B3AC0_12_4B3AC0_13(t);
        break;
    }
    }
}
