#include "ai/AI_Fish_74E190.h"
class AI_PredatoryFish : public AI_Fish { public: AI_PredatoryFish(int); };
// 5169A0 AI_PredatoryFish::AI_PredatoryFish: Constructor: animation numbers, idle times 20 to 40 s, notice distance 640 and natural attack 9.
AI_PredatoryFish::AI_PredatoryFish(int id) : AI_Fish(id)
{
    m_40 = 1;
    m_224 |= 1;
    m_260 = 1.0f;
    m_270 = 1.0f;
    m_214 = 2;
    m_250 = 1000.0f;
    m_25c = 0x3aa;
    m_258 = 0x3b1;
    m_264 = 0x3ac;
    m_268 = 20000;
    m_26c = 40000;
    m_274 = 500;
    m_278 = 0x5dc;
    m_27c = 30;
    m_280 = 120;
    m_254 = 640.0f;
    m_24c = 9;
    int unused;
    m_14->s44(&id, &unused);
    *(float *)&m_3c = *(float *)&id * 1.2f;
}
