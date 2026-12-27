#include "conversation/AgmarConversationProcess.h"
// 696CB0 AgmarConversationProcess::InitParticipants: Fills the list of speaking NPCs (Agmar) and sets the first state: 1, or the number of the trigger that started it.
void AgmarConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_Agmar696;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_Agmar696 + 0x18610;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
