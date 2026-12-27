#define SLS_008
#include "magic/SpellLightningStorm_646750.h"
// 646960 SpellLightningStorm::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellLightningStorm::vf008(int *s)
{
    Spell::vf008(s);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)s);
    m_118.Save(0);
    m_114.Save(0);
    g_saver->Write(&m_110, 4, 1, (int)s);
    int b = 0;
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    return 1;
}
