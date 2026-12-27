#include "conversation/TeresaConversationProcess.h"
// 699990 TeresaConversationProcess::Run: Slot 004: conversation of Teresa as a state machine with 1 states.
void TeresaConversationProcess::Run_699990()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (!IsFlagSet(0xf9)) {
            if (GetRainLevel()) {
                QueueLine(GetNpcText((Npc_TCP *)((char *)g_Npc_TCP + 0xab94), s_notnice_TCP, -1, 0), 0x65, 0, 0, 1, g_flag_TCP);
            } else {
                QueueLine(GetNpcText((Npc_TCP *)((char *)g_Npc_TCP + 0xab94), s_nice_TCP, -1, 0), -1, 0, 0, 1, g_flag_TCP);
            }
        } else {
            QueueLine(GetNpcText((Npc_TCP *)((char *)g_Npc_TCP + 0xab94), s_hello_TCP, -1, 0), 0x6d, 0, 0, 1, g_flag_TCP);
        }
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
