#include "conversation/LandisConversationProcess.h"
// 6B5C80 LandisConversationProcess::Run: Slot 004: conversation of Landis as a state machine with 3 states; may fight.
void LandisConversationProcess::Run_6B5C80()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 4:
        SetFight((Npc_LACP *)((char *)g_Npc_LACP + 0x17fe4), g_Npc_LACP);
        m218 = 0;
        break;
    case 2:
        if (IsFlagSet(0x11f)) {
            QueueLine(GetNpcText((Npc_LACP *)((char *)g_Npc_LACP + 0x17fe4), s_who_LACP, -1, 0), 2, 0, 0, 1, g_flag_LACP);
            m218 = 4;
        } else {
            m218 = 0;
        }
        break;
    case 1:
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
