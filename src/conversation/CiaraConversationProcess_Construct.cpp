#include "conversation/CiaraConversationProcess.h"
// 6901C0 CiaraConversationProcess::CiaraConversationProcess: Constructor that starts the conversation of Ciara: base constructor with speaker and partner, class name, then the first state.
CiaraConversationProcess::CiaraConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_Ciara(a, b, c, d)
{
    SetName(g_str_CiaraConversationProcess);
    m18 = 0;
    InitParticipants();
}
