#include "ai/AI_Vulture_5B3BE0.h"
// 5B3BE0 Vector3::GetLength2D: Returns the length without z.
float V3_5B3BE0::len2d() { return sqrt(x * x + y * y); }
// 5B3D20 Vector3::RoundToThousandths: Cuts x, y and z to 1/1000.
void V3_5B3BE0::round3() {
    int a = ftoi_5B3BE0(x * 1000.0f);
    int b = ftoi_5B3BE0(y * 1000.0f);
    int c = ftoi_5B3BE0(z * 1000.0f);
    x = (float)a * 0.001f;
    y = (float)b * 0.001f;
    z = (float)c * 0.001f;
}
// 5B4380 AI_Vulture::AI_Vulture: Constructor: flying base with the animation numbers, times and turning angles of the vulture; starts circling.
Vulture_5B4380::Vulture_5B4380(int a) : Fly_5B4380(a)
{
    m224 = (m224 & ~2) | 0xd;
    b44 = 0;
    m248 = 6;
    m24c = 2;
    m250 = (float)m0c->w54;
    m258 = 0xeaf;
    m25c = 0x335;
    m260 = 2.0f;
    m254 = 0x2f2;
    m26c = 0x2fe;
    m270 = 0;
    m274 = 1.0f;
    m264 = 0x300;
    m268 = 0x514;
    m278 = 0x301;
    m27c = 0x2f7;
    m280 = 15000;
    m284 = 25000;
    m28c = 2000;
    m290 = 4000;
    m294 = 15;
    m298 = 30;
    m29c = 100.0f;
    m2a0 = 1000;
    m2a4 = 3000;
    m2a8 = (short)RR(0, 1);
    m2ac = 20.0f;
    m2b0 = 0;
    m2b4 = -1;
}
