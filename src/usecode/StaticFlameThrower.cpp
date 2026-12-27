/* StaticFlameThrower: fun_0064b930 (Z21d_sonnet) */
#include "usecode/StaticFlameThrower.h"
// 64B930 StaticFlameThrower::StaticFlameThrower: Constructor: stores the source object and the id of the spell process; the flames last 3000 ms.
StaticFlameThrower::StaticFlameThrower(ElemSlot a, int b)
{
    ElemSlot *p = &m_e4;
    p->Release(p->v);
    p->v = a.v;
    p->AddReference(p->v);
    m_ec = b;
    m_18 = 0;
    SetName(str_SFT);
    m_e0 = 0x17;
    m_d8 = 3000;
    m_dc = 0;
}
inline int alv(Npc_SFT *n) { return n->w3a >= 1; }
// 64BA30 StaticFlameThrower::Run: Slot 004: makes one flame with rolled damage at the target in every step; after 3000 ms or when the caster is dead it ends the spell.
void StaticFlameThrower::Run()
{
    m_dc += g_tick_SFT;
    m_e4.touch();
    if (alv(g_Recs_SFT[m_e4.v].id->GetNpcRecord_4BF6A0()) && m_dc < m_d8) {
        if (m_e8.live() && m_e8.live())
            Effect_SpawnSpellObjectToObject_5F59D0_3(m_e0, 3, m_e4, m_e8, g_992130_SFT, -1, g_Mgr_SFT->RollDamage(0x17, m_e4), -1);
    } else {
        ProcessTable_Get(m_ec)->Finish();
    }
}
