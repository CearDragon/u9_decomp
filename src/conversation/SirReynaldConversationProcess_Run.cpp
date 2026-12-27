#include "conversation/SirReynaldConversationProcess.h"
#define SAY(S) QueueLine(GetNpcText((Npc_SRCP *)((char *)g_Npc_SRCP + 0x4f00), S, -1, 0), -1, 0, 0, 1, g_flag_SRCP)
// 6A4BD0 SirReynaldConversationProcess::Run: Slot 004: conversation of SirReynald as a state machine with 3 states; gives Heirloom Shield, sets 1 story flag.
void SirReynaldConversationProcess::Run_6A4BD0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    default:
        m218 = 0;
        break;
    case 5:
        RunTriggerOfNpc((Npc_SRCP *)((char *)g_Npc_SRCP + 0x4f00), 1);
        m218 = 0;
        break;
    case 4:
        GiveItemToNpc(g_Npc_SRCP, 0x14c3, 3, 1);
        m218 = 5;
        break;
    case 2:
        SAY(s_a_SRCP);
        SAY(s_b_SRCP);
        SetFlag(0x1de);
        if (!IsFlagSet(0x64))
            AddJournalEntryOnce(0x2c8, GetUiText(s_d_SRCP), 0);
        else
            AddJournalEntryOnce(0x2c8, GetUiText(s_c_SRCP), 0);
        m218 = 4;
        break;
    }
    StartStep();
}
