#include "usecode/Usecode_654B10.h"
// 6558F0 UseMortarProcess::Init: Slot 054: asks what to grind, opens the choice of a target and runs once.
void Mortar_654B10::Init_6558F0()
{
    Txt_654B10 *t = MiscText_Get(0x10d, g_strMortarAsk_654B10);
    char *tx = t->Get();
    Subtitle_ShowReplacing_624680_2(g_Recs_654B10[m_d8.v].id, g_strMortarEmpty_654B10, tx, 2, 1);
    if (t) delete t;
    g_Mgr_654B10->c0->AvatarView_StartTargeting((int)this, 8, 0);
    m168 = 0;
    vf004();
}
// 655F40 Usecode_UseBellows: Use handler of the bellows: sets flag 0x4000 and starts the empty process, only once.
void Use_654B10::Usecode_UseBellows()
{
    AssertValid();
    if (!(g_Recs_654B10[v].id->flags & 0x4000)) {
        AssertValid();
        g_Recs_654B10[v].id->AddFlags(0x4000);
        new ABP_654B10(this);
    }
}
