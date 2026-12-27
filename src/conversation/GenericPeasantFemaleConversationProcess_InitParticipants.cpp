#include "conversation/GenericPeasantFemaleConversationProcess.h"
// 68B200 GenericPeasantFemaleConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericPeasantFemale) and sets the first state: 1, or the number of the trigger that started it.
void GenericPeasantFemaleConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_GenericPeasantFemale68B;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_GenericPeasantFemale68B + 0x17604;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
