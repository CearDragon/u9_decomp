#define SLS_00C
#include "magic/SpellLightningStorm_646750.h"
// 646A30 SpellLightningStorm::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int SpellLightningStorm::Load(int *s)
{
    Spell::Load(s);
    int a;
    g_saver->Read(&a, 4, 1, (int)s);
    if (a != 1)
        return 0;
    m_118.Load(0);
    m_114.Load(0);
    g_saver->Read(&m_110, 4, 1, (int)s);
    int b;
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    g_saver->Read(&b, 4, 1, (int)s);
    return 1;
}
