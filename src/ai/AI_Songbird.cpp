#include "ai/AI_Songbird_532320.h"
#include "ai/AI_Songbird_74D838.h"

// 532320 AI_Songbird::AI_Songbird: Constructor: flight heights and animations of a small bird, pauses of 3 to 8 s between songs.
AI_Songbird_O17c::AI_Songbird_O17c(int a) : AI_FlyingBase_O17c(a)
{
    m_224 &= 0xfffffff0;
    m_44 = 0;
    m_24c = 0;
    m_25c = -1;
    m_264 = -1;
    m_250 = 1500.0f;
    m_258 = 0x140d;
    m_260 = 1.0f;
    m_254 = 0x327;
    m_26c = 0x32a;
    m_270 = 0;
    m_274 = 1.0f;
    m_268 = 0;
    m_278 = -1;
    m_27c = -1;
    m_280 = 7000;
    m_284 = 12000;
    m_28c = 1000;
    m_290 = 0x9c4;
    m_294 = 0x1e;
    m_298 = 0x3c;
    m_29c = 600.0f;
    m_2a0 = 3000;
    m_2a4 = 8000;
}

/* AI_Songbird: fun_00532440 (Z22q_sonnet) */
// 532430 AI_Songbird::~AI_Songbird: Destructor, only the flying base.
AI_Songbird::~AI_Songbird() {}

// 532440 AI_Songbird::UpdateLanded: Sings or plays an idle animation from time to time, but not between 18:30 and 5:30.
void AI_Songbird::UpdateLanded() {
    unsigned long (__stdcall *gt)(void) = g_GetTickCount;
    if (gt() > m_230) {
        int g = g_13206d8;
        if ((g > 0x10428 && g <= 0x15180) || (g >= 0 && g < 0x4d58))
            return;
        unsigned lo, hi;
        if (Random_Range(0, 3) == 2) {
            int i = Random_Range(0, 1);
            if (vf1A0(g_7903c8[i], 0x96, 0, 1.0f, m_26c))
                m_228 |= 0x10;
            hi = m_2a4 >> 1;
            lo = m_2a0 >> 1;
        } else {
            PlaySound_43FD30(7);
            if (vf1A0(0x32c, 0x96, 0, 1.0f, m_26c))
                m_228 |= 0x10;
            hi = m_2a4;
            lo = m_2a0;
        }
        m_230 = Random_Range(lo, hi) + gt();
    }
}

// 532550 AI_Songbird::SetState: Base function, but a sitting bird stays where it is at night; sets a factor 4 for state 1.
void AI_Songbird::SetState(int a) {
    if (m_214 == 1) {
        int g = g_13206d8;
        if ((g > 0x10428 && g <= 0x15180) || (g >= 0 && g < 0x4d58))
            return;
    }
    Base_0074D838::SetState(a);
    if (a == 1)
        m_288 = 4.0f;
    else
        m_288 = 1.0f;
}
