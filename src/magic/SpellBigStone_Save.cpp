#define SBS_008
#include "magic/SpellBigStone.h"
// 645670 SpellBigStone::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellBigStone::vf008(int *s)
{
    Spell::vf008(s);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)s);
    m_11c.Save((int)s);
    g_saver->Write(&m_120, 12, 1, (int)s);
    g_saver->Write(m_110, 12, 1, (int)s);
    int b = 0;
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    return 1;
}
