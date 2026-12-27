#include "ai/AI_GiantBat.h"
// 4A7570 AI_GiantBat::AI_GiantBat: Constructor: flying base class, then the bat's animation numbers, times and angles.
AI_GiantBat::AI_GiantBat(int a) : AI_Flying(a)
{
    m_224 = (m_224 & ~8) | 7;
    m_44 = 0;
    m_24c = 0;
    unsigned w = m_0c->m_54;
    m_268 = 0;
    m_228 &= ~0x4000;
    m_250 = (float)(int)w;
    m_258 = 0xe52;
    m_25c = 0x24f;
    m_260 = 2.0f;
    m_254 = 0x1f9;
    m_26c = 0x252;
    m_270 = 0x341;
    m_274 = 0x3f800000;
    m_264 = 0x250;
    m_278 = 0x253;
    m_27c = 0x24d;
    m_280 = 16000;
    m_284 = 40000;
    m_28c = 500;
    m_290 = 0x5dc;
    m_294 = 0x46;
    m_298 = 0x78;
    m_29c = 200.0f;
    m_248 = 0x1a;
}
// 4A76B0 AI_GiantBat::~AI_GiantBat: Destructor, only the flying base class.
AI_GiantBat::~AI_GiantBat() {}
