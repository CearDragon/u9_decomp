#include "u9port.h"
#include "ai/AI_Hellhound_41BFE0.h"
// 41BFE0 SpeechGump::SpeechGump: Constructor without text or sound. Unused.
SpeechGump::SpeechGump(int a, int b, int c)
    : Mid_00742490(2, g_Mgr_007532C8->GetRoot(), S16_00742560(0, 0, 0, 0), a, c, 0, 0, b)
{
    m_a8 = 3;
}

#include "ai/AI_Hellhound_4B0240.h"
// 4B0240 AI_Hellhound::SpawnDeathObjects: Creates objects 10C2 and EAD at a point with a random rotation and fades them in over 2 and 3 seconds.
void AI_Hellhound::SpawnDeathObjects(Point3i pos)
{
    Q_4B0240 q;
    unsigned a = Random_Below_5DDDC0_7(0x168);
    float g = (float)a; q.SetFromEuler(0, 0, (g * 0.017453292f));
    V3f_4B0240 v(pos);
    v.z -= (float)Random_Range_5E88A0_7(10, 20);
    P3_4B0240 p(&v.x);
    Es_4B0240 s = U9_LV(Object_CreateByType(0x10c2, &p, &q, 0x400));
    FadeInItem_Start(s, 2000, 0xc);
    s = Object_CreateByType_437330(0xead, &pos, &q, 0x400);
    FadeInItem_Start(s, 3000, 0xc);
}

