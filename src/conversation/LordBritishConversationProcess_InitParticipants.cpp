#include "conversation/LordBritishConversationProcess.h"
// 6F22F0 LordBritishConversationProcess::InitParticipants: Fills the list of speaking NPCs (LordBritish, Blackthorn) and sets the first state: 1, or the number of the trigger that started it.
void LordBritishConversationProcess::Init_6F22F0()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x13c;
    m24c = (int)g_Npc_S7 + 0xc6bc;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
