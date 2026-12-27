/* AI_Avatar FUN_00417fc0 (C4_sonnet) */
#include "ai/AI_Avatar_741CA8.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
void Debug_Print(char *s);
extern char g_Str781508[];
// 417FC0 AI_Avatar::ApplyQueuedDamage: Applies the kept damage but never below 1 hit point.
void AI_Avatar::vf21C()
{
    m_254 = 0;
    int s = m_258.a;
    if (s >= 0) {
        if (s > 2) {
            if (s == 3) {
                int t = m_258.m_2ac < m_0c->m34 - 1 ? m_258.m_2ac : m_0c->m34 - 1;
                g_Npc->ApplyEnvironmentDamage(0, t, m_258.m_2b0, m_258.m_2bc, m_258.m_2c0, 0);
            }
        } else {
            Debug_Print(g_Str781508);
        }
    }
    memset(&m_258, 0, 0x6c);
    ElemSlot *p = (ElemSlot *)&m_258.h;
    p->Release(p->v);
    p->v = 0;
}
