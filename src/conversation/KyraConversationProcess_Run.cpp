#include "conversation/KyraConversationProcess.h"
#define SAY(S, A) QueueLine(GetNpcText((Npc_KCP *)((char *)g_Npc_KCP + 0x159a0), S, -1, 0), A, 0, 0, 1, g_flag_KCP)
// 6C45F0 KyraConversationProcess::Run: Slot 004: conversation of Kyra as a state machine with 2 states.
void KyraConversationProcess::Run_6C45F0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        QueueRemark(GetNpcText((Npc_KCP *)((char *)g_Npc_KCP + 0x159a0), s_e_KCP, -1, 0), -1, 0, 1, g_flag_KCP);
        m218 = 0;
        break;
    case 1:
        if (!IsFlagSet(0x31)) {
            SAY(s_a_KCP, 0);
            SAY(s_b_KCP, 0x27);
        } else {
            SAY(s_c_KCP, 5);
            SAY(s_d_KCP, 0x2a);
        }
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
