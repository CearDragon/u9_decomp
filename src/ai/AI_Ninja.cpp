/* AI_Ninja: fun_004efc50 (Z03e_sonnet) */
#include "ai/AI_Ninja_749840.h"
// 4EFC50 AI_Ninja::OnIncomingAttack: Reaction to an attack that starts: blocks in about half of the cases when in range.
void AI_Ninja::OnIncomingAttack_4EFC50(Ev20 *a)
{
    float f = v84(a->m_20, 1, 1);
    OnIncomingAttack((int)a);
    if (m_40) {
        if (va4()) {
            if (f <= m_22c) {
                int r = Random_Range(0, 100);
                if (r > 0x19 && r <= 0x4b) v8();
            }
        }
    }
}
// 4EF7B0 AI_Ninja::~AI_Ninja: Destructor: only the one of the base.
AI_Ninja::~AI_Ninja() {}
