#include "combat/BreastplateOfRegeneration.h"

// 4141A0 BreastplateOfRegeneration::BreastplateOfRegeneration: Constructor of the process that heals the Avatar.
BreastplateOfRegeneration::BreastplateOfRegeneration(Tgt_BOR *p)
{
    SetName(g_strBOR);
    *(int *)((char *)this + 0x18) = 0;
    SetRunMask(0x3f);
    m_d8 = p;
    m_dc = 0;
}

// 414220 BreastplateOfRegeneration::Run: Gives the Avatar 1 hit point every 10 s.
void BreastplateOfRegeneration::Run()
{
    m_dc = (float)g_tick_BOR + m_dc;
    if (m_dc * 0.001f > g_ten_BOR) {
        m_d8->AddHP(1);
        m_dc = 0;
    }
}
