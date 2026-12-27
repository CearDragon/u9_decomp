#include "ai/AI_SmallSpider_74D5B0.h"
// 52F0B0 AI_SmallSpider::ChooseState: Returns 3 (attack) if the enemy is seen, else 0 (wander).
int AI_SmallSpider::ChooseState()
{
    char b = (char)(m_24c >> 11) & 1;
    return b ? 3 : 0;
}
// 52F0D0 AI_SmallSpider::SetState: Base function; when it wanders the moves in the queue are dropped.
void AI_SmallSpider::SetState_52F0D0(int a)
{
    SetState(a);
    if (m_214 == 0)
        m_290->s119();
}
// 52EFB0 AI_SmallSpider::AI_SmallSpider: Constructor: spider base, attacks from half the notice range on.
AI_SmallSpider::AI_SmallSpider(int a) : AI_Spider(a)
{
    m_214 = 0;
    m_224 = (float)m_0c->m_54 * 0.5f;
    m_238 = 0;
    m_23c = 0;
    m_240 = (float)m_0c->m_54;
}
// 52F040 AI_SmallSpider::InitOnFirstUpdate: Base set-up, then small blood pieces and natural attack 24.
void AI_SmallSpider::InitOnFirstUpdate()
{
    int a, b;
    InitOnFirstUpdate_4A87F0();
    m_290->s119();
    m_290->s66();
    m_290->s44(&a, &b);
    m_45 = 1;
    m_1f0 = 0.3f;
    m_200 = 0.3f;
    m_204 = 0;
    m_298 = 0x18;
}
