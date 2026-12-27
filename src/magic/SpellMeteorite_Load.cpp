/* twin of 0064F590 (auto_twin.py) */
#include "magic/SpellMeteorite_64E440.h"
// 64E440 SpellMeteorite::Load: Slot 00C: reads what Save wrote; returns 0 if the version number is wrong.
int K64E440::Load(int *s)
{
    int ver;
    int *t = s;
    Spell::Load(t);
    g_saver->Read(&ver, 4, 1, (int)t);
    if (ver != 1)
        return 0;
    g_saver->Read(&m_110, 12, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    g_saver->Read(&s, 4, 1, (int)t);
    return 1;
}
