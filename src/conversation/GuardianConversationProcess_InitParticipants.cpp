#include "conversation/GuardianConversationProcess.h"
// 686E30 GuardianConversationProcess::InitParticipants: Fills the list of speaking NPCs (Guardian, Samhayne) and sets the first state: 1, or the number of the trigger that started it.
void GuardianConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_Guardian686;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_Guardian686 + 0xc580;
    m24c = (int)g_Npc_Guardian686 + 0x2c70;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
