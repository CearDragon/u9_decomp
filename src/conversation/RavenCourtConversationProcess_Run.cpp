#include "conversation/RavenCourtConversationProcess.h"
// 675480 RavenCourtConversationProcess::Run: Slot 004: conversation of RavenCourt as a state machine with 4 states.
void RavenCourtConversationProcess::Run_675480()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        break;
    case 2:
        if (IsNpcInRegion((Npc_RCCP *)((char *)g_Npc_RCCP + 0x7190), 0x2f)) {
            QueueLine(GetNpcText((Npc_RCCP *)((char *)g_Npc_RCCP + 0x7190), s_glad_RCCP, -1, 0), -1, 0, 0, 1, g_flag_RCCP);
            m218 = 0;
            StartStep();
            return;
        }
        break;
    case 100:
        QueueLine(GetNpcText((Npc_RCCP *)((char *)g_Npc_RCCP + 0x7190), s_ha_RCCP, -1, 0), -1, 0, 0, 1, g_flag_RCCP);
        AddJournalEntryOnce(0x290, GetUiText(s_thought_RCCP), 0);
        m218 = 4;
        StartStep();
        return;
    case 4:
        RunTriggerOfNpc((Npc_RCCP *)((char *)g_Npc_RCCP + 0x7190), 1);
        break;
    }
    m218 = 0;
    StartStep();
}
