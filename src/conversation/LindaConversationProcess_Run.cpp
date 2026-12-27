#include "conversation/LindaConversationProcess.h"
// 6C3310 LindaConversationProcess::Run: Slot 004: conversation of Linda as a state machine with 1 states.
void LindaConversationProcess::Run_6C3310()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        QueueLine(GetNpcText((Npc_LCP *)((char *)g_Npc_LCP + 0xb574), s_hello_LCP, -1, 0), -1, 0, 0, 1, g_flag_LCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
