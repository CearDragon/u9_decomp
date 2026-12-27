#include "usecode/UseMortarProcess.h"
// 655810 UseMortarProcess::UseMortarProcess: Constructor: asks what to grind and opens the choice of a target.
UseMortarProcess::UseMortarProcess(int *s) : Base_UseValveProcess(s)
{
    SetName(g_strUMP_name);
    m18 = 0x3a;
    Obj615c00 *t = MiscText_Get(0x10d, g_strUMP_text);
    char *tx = t->GetText();
    Subtitle_ShowReplacing(g_Recs[m_d8.v].id, g_strUMP_empty, tx, 2, 1);
    if (t) delete t;
    g_Mgr_UMP->c0->AvatarView_StartTargeting((int)this, 8, 0);
    m168 = 0;
    ((VObj_UMP *)this)->vf004();
}
