#include "conversation/TommyConversationProcess.h"
// 6BDCA0 TommyConversationProcess::Run: Slot 004: conversation of Tommy as a state machine with 1 states.
void TommyConversationProcess::Run_6BDCA0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (!IsFlagSet(0x31))
            QueueLine(GetNpcText((Npc_TCP *)((char *)g_Npc_TCP + 0x15374), s_hey_TCP, -1, 0), 0x1a, 0, 0, 1, g_flag_TCP);
        else
            QueueLine(GetNpcText((Npc_TCP *)((char *)g_Npc_TCP + 0x15374), s_sorry_TCP, -1, 0), 0x70, 0, 0, 1, g_flag_TCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
