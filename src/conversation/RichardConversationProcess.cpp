#include "conversation/RichardConversationProcess_6E9F20.h"
// 6E9FF0 RichardConversationProcess::InitParticipants: Fills the list of speaking NPCs (Richard, Roprick) and sets the first state: 1, or the number of the trigger that started it.
void RichardConversationProcess::InitParticipants()
{
    m214 = 1;
    int t = g_trig_S7;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_S7 + 0x15fcc;
    m24c = (int)g_Npc_S7 + 0xa6a4;
    m250 = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
// 6E9F20 RichardConversationProcess::RichardConversationProcess: Constructor that starts the conversation of Richard: base constructor with speaker and partner, class name, then the first state.
RichardConversationProcess::RichardConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_S7(a, b, c, d)
{
    SetName(str_RichardConversationProcess);
    m18 = 0;
    InitParticipants();
}
