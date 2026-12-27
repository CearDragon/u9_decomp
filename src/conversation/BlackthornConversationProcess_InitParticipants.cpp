#include "conversation/BlackthornConversationProcess.h"
// 693010 BlackthornConversationProcess::InitParticipants: Fills the list of speaking NPCs (Blackthorn, Laszlo, Irina) and sets the first state: 1, or the number of the trigger that started it.
void BlackthornConversationProcess::Init_693010() {
    m214 = 1;
    int t = g_trig_Blackthorn693;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_Blackthorn693 + 0xc6bc;
    m24c = (int)g_Npc_Blackthorn693 + 0x8a4;
    m250 = (int)g_Npc_Blackthorn693 + 0xd94;
    m254 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
