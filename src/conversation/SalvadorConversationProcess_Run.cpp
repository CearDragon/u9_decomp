#include "conversation/SalvadorConversationProcess.h"
// 6AFAC0 SalvadorConversationProcess::Run: Slot 004: conversation of Salvador as a state machine with 2 states; may fight.
void SalvadorConversationProcess::Run_6AFAC0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    default:
        m218 = 0;
        break;
    case 4:
        SetSpeakerFight(g_Npc_SCP);
        m218 = 0;
        break;
    case 2:
        QueueRemark(GetNpcText((Npc_SCP *)((char *)g_Npc_SCP + 0x6ddc), s_who_SCP, -1, 0), 0, 0, 0, g_flag_SCP);
        QueueRemark(GetNpcText((Npc_SCP *)((char *)g_Npc_SCP + 0x6ddc), s_chalice_SCP, -1, 0), 2, 0, 0, g_flag_SCP);
        m218 = 4;
        break;
    }
    StartStep();
}
