#include "conversation/EllaConversationProcess.h"
// 6C5CE0 EllaConversationProcess::Run: Slot 004: conversation of Ella as a state machine with 3 states; may fight.
void EllaConversationProcess::Run_6C5CE0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 4:
        SetFight((Npc_ECP *)((char *)g_Npc_ECP + 0xb438), g_Npc_ECP);
        m218 = 0;
        break;
    case 1:
    case 2:
        QueueRemark(GetNpcText((Npc_ECP *)((char *)g_Npc_ECP + 0xb438), s_thieves_ECP, -1, 0), 0, 0, 1, g_flag_ECP);
        m218 = 4;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
