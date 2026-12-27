/* GeoffreyConversationProcess: fun_00687e00 (Z25s_sonnet) */
#include "conversation/GeoffreyConversationProcess.h"
#define SAY(S, A) QueueLine(GetNpcText((Npc_GCP2 *)((char *)g_Npc_GCP2 + 0x19c48), S, -1, 0), A, 0, 0, 1, g_flag_GCP2)
// 687E00 GeoffreyConversationProcess::Run: Slot 004: conversation of Geoffrey as a state machine with 4 states.
void GeoffreyConversationProcess::Run_687E00()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        if (!IsFlagSet(0xde))
            QueueRemark(GetNpcText((Npc_GCP2 *)((char *)g_Npc_GCP2 + 0x19c48), s_e_GCP2, -1, 0), -1, 0, 1, g_flag_GCP2);
        m218 = 0;
        break;
    case 1:
        m218 = IsFlagSet(0xde) ? 4 : 5;
        break;
    case 5:
        SAY(s_a_GCP2, 0x1d);
        SAY(s_b_GCP2, 0xc);
        m218 = 0;
        break;
    case 4:
        SAY(s_c_GCP2, 0x1d);
        SAY(s_d_GCP2, 0xc);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
// 687DB0 GeoffreyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Geoffrey) and sets the first state: 1, or the number of the trigger that started it.
void GeoffreyConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_GCP2;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_GCP2 + 0x19c48;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
