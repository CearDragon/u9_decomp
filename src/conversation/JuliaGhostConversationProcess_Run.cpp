#include "conversation/JuliaGhostConversationProcess.h"
// 6836A0 JuliaGhostConversationProcess::Run: Slot 004: conversation of JuliaGhost as a state machine with 1 states.
void JuliaGhostConversationProcess::Run_6836A0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        QueueLine(GetNpcText((Npc_JGC *)((char *)g_Npc_JGC + 0xdbb8), s_hello_JGC, -1, 0), 0x1d, 0, 0, 1, g_flag_JGC);
        QueueLine(GetNpcText((Npc_JGC *)((char *)g_Npc_JGC + 0xdbb8), s_ashamed_JGC, -1, 0), 0x65, 0, 0, 1, g_flag_JGC);
        QueueLine(GetNpcText((Npc_JGC *)((char *)g_Npc_JGC + 0xdbb8), s_thank_JGC, -1, 0), -1, 0, 0, 1, g_flag_JGC);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
