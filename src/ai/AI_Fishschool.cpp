#include "ai/AI_Flying_490D70.h"
#include "ai/AI_Fishschool.h"

// 491C60 AI_Fishschool::AI_Fishschool: Constructor: fish class with home range 1000, state time 20-40 s and no attack.
Fishschool_491C60::Fishschool_491C60(int a) : FishBase_491C60(a) {
m224 &= 0xfffffffe;
m40 = 1;
m250 = 1000.0f;
m260 = 1.0f;
m25c = -1;
m258 = -1;
m264 = -1;
m268 = 20000;
m26c = 40000;
m270 = 1.0f;
m274 = 1000;
m278 = 2000;
m27c = 30;
m280 = 120;
m254 = 640.0f;
}

// 491D50 AI_Fishschool::ChooseState: Returns 3 when the target is within 640 units, else at random another state: 0 (79 %) or 1.
int AI_Fishschool::ChooseState()
{
    int r = m_214;
    if (v0f8(m_254)) return 3;
    while (r == m_214) {
        int x = Random_Range(0, 100);
        if (x < 0x4f) r = 0;
        else if (x < 0x65) r = 1;
    }
    return r;
}
