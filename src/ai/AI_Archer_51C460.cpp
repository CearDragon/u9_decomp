/* AI_Archer: fun_0051c550, fun_0051c930, fun_0051ca30, fun_0051cb40 (Z11a_sonnet) */
#include "ai/AI_Archer_74BC18.h"
// 51C550 AI_Archer::Init: Base set-up, gives the bow, and takes the flags "hold position" and "needs sight" from the object flags 0x4000 and 0x8000.
void AI_Archer::Init_51C550() {
    Init_43CB00();
    v184();
    *(int *)((char *)this + 0x38) = 0;
    m_240 = 0;
    m_241 = 0;
    unsigned f = m_0c->Find()->m_14;
    if (f & 0x4000) m_240 = 1;
    if (f & 0x8000) m_241 = 1;
}
// 51CB40 AI_Archer::IsReadyToAttack: Base test, plus range, plus a free line of sight if the archer asks for it.
char AI_Archer::IsReadyToAttack() {
    float f = v84(m_104, 1, 1);
    if (AI_Humanoid::IsReadyToAttack_4BA740() && f <= m_23c) {
        if (m_241) {
            g_npc_0074BC18->GetAI_4F7260(m_104);
            if (!v88(m_104)) return 0;
        }
        return 1;
    }
    return 0;
}
// 51C930 AI_Archer::FightStep: Draws the bow, retreats when the enemy is nearer than 500, turns to it and asks for a shot when in range.
void AI_Archer::FightStep() {
    if (!v1b4()) { v19c(1.0f); return; }
    float f = v84(m_104, 1, 1);
    if (va8()) m_240 = 1;
    if (f < 500.0f && !m_240 && !v9c() && !va0()) { v1d4(); return; }
    if (!v74(m_104, 0.0872664675f)) { v70(m_104); return; }
    if (f <= m_23c && m_228 <= 0 && v1b8()) m_224 = 3;
}
// 51CA30 AI_Archer::StartAttack: Makes a new arrow in the empty quiver slot, starts the shot and sets the delay to the next one by the distance.
void AI_Archer::StartAttack() {
    ElemSlot a, b;
    int id = m_0c->CreateItem(0x512);
    a.set(id);
    m_0c->GetEquippedItem(5, &b);
    if (b.v == 0 || g_Recs[b.v].id == 0) m_0c->Equip(5, &a, &b);
    StartAttack_4B89D0();
    m_228 = (int)(v84(m_104, 1, 1) * 4000.0f / m_23c - -1000.0f);
}
// 51C460 AI_Archer::~AI_Archer: Destructor, only the humanoid base.
AI_Archer::~AI_Archer() {}
