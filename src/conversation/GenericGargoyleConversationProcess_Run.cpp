#include "conversation/GenericGargoyleConversationProcess.h"
// 668B20 GenericGargoyleConversationProcess::Run: Slot 004: conversation of GenericGargoyle as a state machine with 3 states; may fight.
void GenericGargoyleConversationProcess::Run_668B20()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 4:
        SetSpeakerFight(g_Npc_GGC);
        m218 = 0;
        break;
    case 2:
        if (IsFlagSet(0xbd)) {
            QueueRemark(GetNpcText((Npc_GGC *)((char *)g_Npc_GGC + 0x19758), s_prophet_GGC, -1, 0), -1, 0, 1, g_flag_GGC);
            m218 = 4;
            break;
        }
        m218 = 0;
        break;
    case 1:
        if (!IsFlagSet(0xbd)) {
            QueueRemark(GetNpcText((Npc_GGC *)((char *)g_Npc_GGC + 0x19758), s_busy_GGC, -1, 0), -1, 0, 1, g_flag_GGC);
        }
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
