#include "conversation/ElvaConversationProcess.h"
// 7037C0 ElvaConversationProcess::Run: Slot 004: conversation of Elva as a state machine with 1 states.
void ElvaConversationProcess::Run_7037C0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (!IsFlagSet(2)) {
            QueueLine(GetNpcText((Npc_ECP2 *)((char *)g_Npc_ECP2 + 0x11834), s_there_ECP2, -1, 0), 0x10, 0, 0, 1, g_flag_ECP2);
            if (GetRainLevel()) {
                QueueLine(GetNpcText((Npc_ECP2 *)((char *)g_Npc_ECP2 + 0x11834), s_weather_ECP2, -1, 0), 0x37, 0, 0, 1, g_flag_ECP2);
            }
        } else {
            QueueLine(GetNpcText((Npc_ECP2 *)((char *)g_Npc_ECP2 + 0x11834), s_again_ECP2, -1, 0), 0x1d, 0, 0, 1, g_flag_ECP2);
        }
        break;
    default:
        break;
    }
    m218 = 0;
    StartStep();
}
