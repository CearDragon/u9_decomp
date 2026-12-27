/* twin of 006E0680 (auto_twin.py) */
#include "conversation/FitzConversationProcess.h"
char s_gold_GCP_6E0970[4];
char s_more_GCP_6E0970[4];
// 6E0970 FitzConversationProcess::Run: Slot 004: conversation of Fitz as a state machine with 1 states.
void K6E0970::Run()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (IsFlagSet(0xaa))
            QueueLine(GetNpcText((Npc_GCP *)((char *)g_Npc_GCP + 0xc090), s_more_GCP_6E0970, -1, 0), 0x25, 0, 0, 1, g_flag_GCP);
        else
            QueueLine(GetNpcText((Npc_GCP *)((char *)g_Npc_GCP + 0xc090), s_gold_GCP_6E0970, -1, 0), 0x25, 0, 0, 1, g_flag_GCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
