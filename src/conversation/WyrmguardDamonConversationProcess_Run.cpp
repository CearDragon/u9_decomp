#include "conversation/WyrmguardDamonConversationProcess.h"
// 66E1E0 WyrmguardDamonConversationProcess::Run: Slot 004: conversation of WyrmguardDamon as a state machine with 3 states; may fight.
void WyrmguardDamonConversationProcess::Run_66E1E0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    default:
        m218 = 0;
        break;
    case 2:
        QueueRemark(GetNpcText((Npc_WDCP *)((char *)g_Npc_WDCP + 0xd804), s_treat_WDCP, -1, 0), 2, 0, 1, g_flag_WDCP);
        m218 = 4;
        break;
    case 1:
    case 4:
        SetFight((Npc_WDCP *)((char *)g_Npc_WDCP + 0xd804), g_Npc_WDCP);
        m218 = 0;
        break;
    }
    StartStep();
}
