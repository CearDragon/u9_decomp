#include "conversation/GenericDemonTriumvirateConversationProcess_6AAEC0.h"
#include "conversation/GenericDemonTriumvirateConversationProcess_6AAF20.h"

/* twin of 006F22F0 (auto_twin.py) */
// 6AAEC0 GenericDemonTriumvirateConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericDemonTriumvirate, SirEris) and sets the first state: 1, or the number of the trigger that started it.
void K6AAEC0::Init_6F22F0()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x8414;
    m24c = (int)g_Npc_S7 + 0x4dc4;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}

// 6AAF20 GenericDemonTriumvirateConversationProcess::Run: Slot 004: conversation of GenericDemonTriumvirate as a state machine with 2 states.
void GenericDemonTriumvirateConversationProcess::Run_6AAF20()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100:
        QueueRemark(GetNpcText((Npc_GDTCP *)((char *)g_Npc_GDTCP + 0x8414), s_oh_GDTCP, -1, 0), -1, 0, 1, g_flag_GDTCP);
        m218 = 0;
        break;
    case 4:
        QueueRemark(GetNpcText((Npc_GDTCP *)((char *)g_Npc_GDTCP + 0x8414), s_pitiful_GDTCP, -1, 0), -1, 0, 1, g_flag_GDTCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
