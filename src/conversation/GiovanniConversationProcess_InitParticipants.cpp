#include "conversation/GiovanniConversationProcess.h"
// 7006F0 GiovanniConversationProcess::InitParticipants: Fills the list of speaking NPCs (Giovanni) and sets the first state: 1, or the number of the trigger that started it.
void GiovanniConversationProcess::InitParticipants()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x3160;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
