#include "conversation/GabeConversationProcess.h"
// 6E0680 GabeConversationProcess::Run: Slot 004: conversation of Gabe as a state machine with 1 states.
void GabeConversationProcess::Run()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (IsFlagSet(0xaa))
            QueueLine(GetNpcText((Npc_GCP *)((char *)g_Npc_GCP + 0x1b144), s_more_GCP, -1, 0), 0x25, 0, 0, 1, g_flag_GCP);
        else
            QueueLine(GetNpcText((Npc_GCP *)((char *)g_Npc_GCP + 0x1b144), s_gold_GCP, -1, 0), 0x25, 0, 0, 1, g_flag_GCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
