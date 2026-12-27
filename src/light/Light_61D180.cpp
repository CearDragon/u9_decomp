#include "light/Light_61D180.h"
// 61D180 CameraShot::CameraShot: Constructor: random shot, 30 degrees to the side, 20 degrees down, distance 150.
Eff_D4a *Eff_D4a::f61d180_D4a()
{
    m20 = 0; m0 = 1; m4 = 0x3f; m8 = 0x1e; mc = -20; m10 = 150.0f; m14 = 0; m18 = 0x3c; m1c = 100.0f; m24 = 10;
    return this;
}
// 61D1F0 CameraShot::ClampDistance: Keeps the distance from falling below the minimum; unused copy.
void Rng_D4a::ClampDistance() { if (m10 < m14) m10 = m14; }
// 61DD70 ConversationProcess::CloseBarksOfParticipants: Closes the text windows that hang on the participants and the Avatar; inlined copy, unused.
void Party_D4a::CloseBarksOfParticipants()
{
    if (m248[0]) {
        for (int i = 0; m248[i] && i < 16; i++) {
            if (m248[i]->GetNumber() == 0xd7) g_Rct_D4a[md8].p->ObjectGump_CloseForObject();
            else m248[i]->GetObject_4F1D90()->ObjectGump_CloseForObject();
        }
    }
    g_NpT_D4a->GetObject_4F1D90()->ObjectGump_CloseForObject();
}
// 61E070 ConversationProcess::GetFistLevel: Returns the FistLevel skill of the Avatar, 0 to 3; unused.
int GetFistLevel() { return g_NpT_D4a->m124; }
// 61E810 Object_IsCrystalBall: Tells if the type of an object is 0x580, the crystal ball; unused.
int Obt_D4a::Object_IsCrystalBall() { return t == 0x580; }
// 61E820 Light_GetGlowColor: Returns the color (RGB) of the glow of a lamp type; the default is blue-white 0x4040FF; unused.
unsigned __fastcall Light_GetGlowColor(int k)
{
    switch (k) {
    case 0x3f7: return 0xffff40;
    case 0x3f8: return 0xff4040;
    case 0x3f9: return 0x40ff40;
    case 0x3fa: return 0xff40ff;
    case 0x5e6: return 0;
    case 0x23f: case 0x35c: case 0x35e: case 0x360: case 0x361: case 0x363: case 0x3b8: case 0x5a3: case 0x5e3: case 0x66c: case 0x66f: case 0x6ec: case 0x757: return 0xffc080;
    case 0x84b: return 0xff8040;
    case 0x85b: return 0xff7040;
    case 0x853: case 0x857: return 0xffffff;
    default: return 0x4040ff;
    }
}
