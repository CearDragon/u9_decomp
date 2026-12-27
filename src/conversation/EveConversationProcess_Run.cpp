#include "conversation/EveConversationProcess.h"
// 68DAF0 EveConversationProcess::Run: Slot 004: conversation of Eve as a state machine with 3 states; may fight.
void EveConversationProcess::Run_68DAF0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        break;
    case 4:
        SetFight((Npc_EVE *)((char *)g_Npc_EVE + 0x5c94), g_Npc_EVE);
        m218 = 0;
        StartStep();
        return;
    case 2:
        QueueLine(GetNpcText((Npc_EVE *)((char *)g_Npc_EVE + 0x5c94), s_well_EVE, -1, 0), 0x6b, 0, 0, 1, g_flag_EVE);
        QueueLine(GetNpcText((Npc_EVE *)((char *)g_Npc_EVE + 0x5c94), s_better_EVE, -1, 0), 0x20, 0, 0, 1, g_flag_EVE);
        QueueLine(GetNpcText((Npc_EVE *)((char *)g_Npc_EVE + 0x5c94), s_true_EVE, -1, 0), 2, 0, 0, 1, g_flag_EVE);
        m218 = 4;
        StartStep();
        return;
    }
    m218 = 0;
    StartStep();
}
