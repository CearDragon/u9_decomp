#include "conversation/DesbetConversationProcess.h"
// 6A29C0 DesbetConversationProcess::DesbetConversationProcess: Constructor that starts the conversation of Desbet: base constructor with speaker and partner, class name, then the first state.
DesbetConversationProcess::DesbetConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_Desbet(a, b, c, d)
{
    SetName(g_str_DesbetConversationProcess);
    m18 = 0;
    InitParticipants();
}
