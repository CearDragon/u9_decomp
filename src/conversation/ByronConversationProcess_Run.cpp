#include "conversation/ByronConversationProcess.h"
// 6C75B0 ByronConversationProcess::Run: Slot 004: conversation of Byron as a state machine with 2 states; may fight, sets 2 story flags.
void ByronConversationProcess::Run_6C75B0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100:
        if (!IsFlagSet(0x30)) {
            SetFlag(0x30);
            SetFlag(0x26);
            QueueLine(GetNpcText((Npc_BCP *)((char *)g_Npc_BCP + 0x18b0), s_ello_BCP, -1, 0), 0x20, 0, 0, 1, g_flag_BCP);
            QueueLine(GetNpcText((Npc_BCP *)((char *)g_Npc_BCP + 0x18b0), s_bad_BCP, -1, 0), 2, 0, 0, 1, g_flag_BCP);
            m218 = 4;
            StartStep();
            return;
        }
        m218 = 4;
        break;
    case 4:
        if (!(*((unsigned char *)g_Npc_BCP + 0x18f8) & 0x20))
            SetFight((Npc_BCP *)((char *)g_Npc_BCP + 0x18b0), g_Npc_BCP);
        if (!(*((unsigned char *)g_Npc_BCP + 0x15b24) & 0x20))
            SetFight((Npc_BCP *)((char *)g_Npc_BCP + 0x15adc), g_Npc_BCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
