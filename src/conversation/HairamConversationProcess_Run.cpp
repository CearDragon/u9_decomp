#include "conversation/HairamConversationProcess.h"
#define SAY(S, A) QueueRemark(GetNpcText((Npc_HCP *)((char *)g_Npc_HCP + 0x7680), S, -1, 0), A, 0, 0, g_flag_HCP)
// 6C5940 HairamConversationProcess::Run: Slot 004: conversation of Hairam as a state machine with 7 states.
void HairamConversationProcess::Run_6C5940()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100: SAY(s_s0_HCP, 2); break;
    case 101: SAY(s_s1_HCP, 2); break;
    case 102: SAY(s_s2_HCP, 0x26); break;
    case 103: SAY(s_s3_HCP, 0x5a); break;
    case 104: SAY(s_s4_HCP, 0x5a); break;
    case 105: SAY(s_s5_HCP, 2); break;
    case 106: SAY(s_s6_HCP, -1); break;
    }
    m218 = 0;
    StartStep();
}
