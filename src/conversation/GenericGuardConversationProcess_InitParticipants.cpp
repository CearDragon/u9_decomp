#include "conversation/GenericGuardConversationProcess.h"
// 68C280 GenericGuardConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericGuard) and sets the first state: 1, or the number of the trigger that started it.
void GenericGuardConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_GenericGuard68C;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_GenericGuard68C + 0x174c8;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
