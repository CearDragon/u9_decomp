#include "conversation/AriaConversationProcess_6E3450.h"
#include "conversation/AriaConversationProcess_6E34B0.h"

/* twin of 006F22F0 (auto_twin.py) */
// 6E3450 AriaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Aria, Dunston) and sets the first state: 1, or the number of the trigger that started it.
void K6E3450::Init_6F22F0()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x1ac54;
    m24c = (int)g_Npc_S7 + 0x1ad90;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}

// 6E34B0 AriaConversationProcess::Run: Slot 004: conversation of Aria as a state machine with 2 states; may fight.
void AriaConversationProcess::Run_6E34B0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    default:
        m218 = 0;
        break;
    case 4:
        SetFight((Npc_ACP *)((char *)g_Npc_ACP + 0x1ad90), g_Npc_ACP);
        SetFight((Npc_ACP *)((char *)g_Npc_ACP + 0x1ac54), g_Npc_ACP);
        m218 = 0;
        break;
    case 1:
        if (!(g_Npc_ACP->fl & 0x20))
            QueueLine(GetNpcText((Npc_ACP *)((char *)g_Npc_ACP + 0x1ad90), s_hey_ACP, -1, 0), 2, 0, 0, 1, g_flag_ACP);
        m218 = 4;
        break;
    }
    StartStep();
}
