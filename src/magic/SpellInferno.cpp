#include "magic/SpellInferno_647350.h"

extern "C" const char str_SI[] = "SpellInferno";
SpellInferno::~SpellInferno() {}
// 647350 SpellInferno::SpellInferno: Constructor: starts spell 35 for caster and target.
SpellInferno::SpellInferno(ElemSlot a, ElemSlot b, int x, int y, int z)
    : Spell(0x23, a, b, x, y, z)
{
    *(int *)((char *)this + 0x18) = 0x8d;
    SetName(str_SI);
    m_118 = 0;
}

// 6474C0 SpellInferno::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellInferno::vf008(int *s)
{
    Spell::vf008(s);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)s);
    g_saver->Write(&m_118, 4, 1, (int)s);
    g_saver->Write(&m_110, 4, 1, (int)s);
    g_saver->Write(&m_114, 4, 1, (int)s);
    int z = 0;
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    g_saver->Write(&z, 4, 1, (int)s);
    return 1;
}

// 6475A0 SpellInferno::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellInferno::Load(int *s)
{
    Spell::Load(s);
    int a;
    g_saver->Read(&a, 4, 1, (int)s);
    if (a != 1)
        return 0;
    g_saver->Read(&m_118, 4, 1, (int)s);
    g_saver->Read(&m_110, 4, 1, (int)s);
    g_saver->Read(&m_114, 4, 1, (int)s);
    int z;
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    g_saver->Read(&z, 4, 1, (int)s);
    return 1;
}

// 647690 SpellInferno::OnCastAnimEnd: Slot 058: the same if the animation ended without its event.
void SpellInferno::OnCastAnimEnd(int)
{
    if (m_e8 == 3 && m_e4 == 0)
        m_e8 = 4;
}
