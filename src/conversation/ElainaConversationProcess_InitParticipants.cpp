#include "conversation/ElainaConversationProcess.h"
// 6A1BC0 ElainaConversationProcess::InitParticipants: Fills the list of speaking NPCs (Elaina, Teresa) and sets the first state: 1, or the number of the trigger that started it.
void ElainaConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_Elaina6A1;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_Elaina6A1 + 0x110cc;
    m24c = (int)g_Npc_Elaina6A1 + 0xab94;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
