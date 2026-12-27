#include "conversation/AmandeConversationProcess_6B6D80.h"
#include "conversation/AmandeConversationProcess_6B6DE0.h"

/* twin of 006F22F0 (auto_twin.py) */
// 6B6D80 AmandeConversationProcess::InitParticipants: Fills the list of speaking NPCs (Amande, Salvador) and sets the first state: 1, or the number of the trigger that started it.
void K6B6D80::Init_6F22F0()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x6f18;
    m24c = (int)g_Npc_S7 + 0x6ddc;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}

// 6B6DE0 AmandeConversationProcess::Run: Slot 004: conversation of Amande as a state machine with 3 states; may fight.
void AmandeConversationProcess::Run_6B6DE0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        break;
    case 4:
        SetSpeakerFight(g_Npc_ACP);
        m218 = 0;
        StartStep();
        return;
    case 2:
        QueueRemark(GetNpcText((Npc_ACP *)((char *)g_Npc_ACP + 0x6f18), s_dish_ACP, -1, 0), 0x26, 0, 0, g_flag_ACP);
        QueueRemark(GetNpcText((Npc_ACP *)((char *)g_Npc_ACP + 0x6f18), s_foolish_ACP, -1, 0), 0x27, 0, 0, g_flag_ACP);
        m218 = 4;
        StartStep();
        return;
    }
    m218 = 0;
    StartStep();
}
