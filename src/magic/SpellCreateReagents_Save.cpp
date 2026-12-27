#define SCR_008
#include "magic/SpellCreateReagents.h"
// 650280 SpellCreateReagents::Save: Slot 008: writes the state of the process to the save game; returns 1.
int SpellCreateReagents::vf008(int *s)
{
    Spell::vf008(s);
    int a = 1;
    g_saver->Write(&a, 4, 1, (int)s);
    g_saver->Write(m_110, 12, 1, (int)s);
    g_saver->Write(&m_11c, 16, 1, (int)s);
    g_saver->Write(&m_12c, 2, 1, (int)s);
    int b = 0;
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    g_saver->Write(&b, 4, 1, (int)s);
    return 1;
}
