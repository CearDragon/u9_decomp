#include "magic/SpellFog.h"

// 64FDC0 SpellFog::Save: Slot 008: writes only the base state (not the old place of the storm); returns 1.
int SpellFog::vf008(int *a)
{
    Spell::vf008(a);
    return 1;
}

// 64FDE0 SpellFog::Load: Slot 00C: reads only the base state; returns 1.
int SpellFog::Load(int *a)
{
    Spell::Load(a);
    return 1;
}

// 64FE00 SpellFog::Terminate: Slot 014: ends the fog effect, lets the creatures see again and moves the storm back. 1.07 does not call the base part; in 1.05 it is the destructor.
#if U9_VER >= 107
void SpellFog::vf014()
#else    // in 1.05 this is the destructor
SpellFog::~SpellFog()
#endif
{
    Effect_SpawnSpellOnObject(m_dc, 7, m_f0, -1, -1, -1, -1);
    g_Npc_SpellFog->AllowCombatForAll();
    g_Fx_SpellFog.MoveStorm(m_110, 5.0f, m_11c, 0);
#if U9_VER >= 118    // 1.07 forgets the base part
    Spell::vf014();
#endif
}

// 64FE90 SpellFog::Run: Slot 004: brings the storm as fog to the camera and dims the sight of all loaded creatures, until the mana is used up.
void SpellFog::Run()
{
    switch (m_e4) {
    case 0: {
        PlayCastAnimation_5F3250();
        Effect_SpawnSpellOnObject(m_dc, 3, m_f0, -1, -1, -1, -1);
        g_Npc_SpellFog->MakeAllLeaveCombat();
        Vec3_SpellFog t(g_Vec_SpellFog);
        m_110 = t;
        m_11c = g_Flt_SpellFog;
        g_Fx_SpellFog.MoveStorm(g_Av_SpellFog->mbc->pos, 5.0f, 1.0f, 3);
        m_e4 = 1;
        NotifyCaster_5F2710();
        break;
    }
    case 1:
        if (!DrainMana())
            Finish();
        break;
    }
}
