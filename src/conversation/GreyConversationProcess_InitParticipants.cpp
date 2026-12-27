#include "conversation/GreyConversationProcess.h"
// 69FC70 GreyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Grey, JeanPaul, Vassgralem, Raven) and sets the first state: 1, or the number of the trigger that started it.
void GreyConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_Grey69F;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_Grey69F + 0x11f9c;
    m24c = (int)g_Npc_Grey69F + 0x11be8;
    m250 = (int)g_Npc_Grey69F + 0xd450;
    m254 = (int)g_Npc_Grey69F + 0xb1c;
    m258 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
