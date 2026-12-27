/* FelixConversationProcess: fun_007016e0 (Z23y_sonnet) */
#include "conversation/FelixConversationProcess.h"
// 7016E0 FelixConversationProcess::Run: Slot 004: conversation of Felix as a state machine with 1 states.
void FelixConversationProcess::Run_7016E0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (IsFlagSet(0xb4)) {
            QueueLine(GetNpcText((Npc_FCP *)((char *)g_Npc_FCP + 0x145e0), s_thanks_FCP, -1, 0), -1, 0, 0, 1, g_flag_FCP);
            QueueLine(GetNpcText((Npc_FCP *)((char *)g_Npc_FCP + 0x164bc), s_luck_FCP, -1, 0), 0x39, 0, 0, 1, g_flag_FCP);
        }
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
// 701680 FelixConversationProcess::InitParticipants: Fills the list of speaking NPCs (Felix, Castro) and sets the first state: 1, or the number of the trigger that started it.
void FelixConversationProcess::InitParticipants()
{
    m214 = 1;
    int t = g_trig_FCP;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_FCP + 0x145e0;
    m24c = (int)g_Npc_FCP + 0x164bc;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
