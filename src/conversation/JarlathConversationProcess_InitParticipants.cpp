#include "conversation/JarlathConversationProcess.h"
// 6FB630 JarlathConversationProcess::InitParticipants: Fills the list of speaking NPCs (Jarlath, Elva) and sets the first state: 1, or the number of the trigger that started it.
void JarlathConversationProcess::InitParticipants()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0xa7e0;
    m24c = (int)g_Npc_S7 + 0x11834;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
