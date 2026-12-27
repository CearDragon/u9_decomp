#define SBS_00C
#include "magic/SpellBigStone.h"
// 645740 SpellBigStone::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellBigStone::Load(int *s)
{
    Spell::Load(s);
    int a;
    g_saver->Read(&a, 4, 1, (int)s);
    if (a != 1)
        return 0;
    m_11c.Load((int)s);
    g_saver->Read(&m_120, 12, 1, (int)s);
    g_saver->Read(m_110, 12, 1, (int)s);
    int b;
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    return 1;
}
