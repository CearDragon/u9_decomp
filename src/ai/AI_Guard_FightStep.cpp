#include "ai/AI_Guard_747C50.h"
// 4ADEF0 AI_Guard::FightStep: Draws the weapon, faces the target, asks for an attack in range or walks (runs beyond 500) to it.
void AI_Guard::FightStep() {
    if (!s1b4() && sa4()) { s19c(1.0f); return; }
    volatile float t = s84(m_104, 1, 1);
    if (!s74(m_104, 0.174532935f)) { s70(m_104); return; }
    if (t <= m_22c) { if (s1b8()) { m_224 = 3; return; } }
    float l = m_22c;
    if (t > l) {
        if (t > m_244) sd4(m_104, *(int *)&l, 1, 0, 0);
        else sd4(m_104, *(int *)&l, 0, 0, 0);
    }
}
