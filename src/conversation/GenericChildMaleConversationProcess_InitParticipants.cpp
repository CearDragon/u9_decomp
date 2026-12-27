#include "conversation/GenericChildMaleConversationProcess.h"
// 68CC20 GenericChildMaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericChildMale) and sets the first state: 1, or the number of the trigger that started it.
void GenericChildMaleConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_GenericChildMale68C;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_GenericChildMale68C + 0x18888;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
