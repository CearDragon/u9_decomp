#include "conversation/MargeryConversationProcess.h"
// 6F1690 MargeryConversationProcess::MargeryConversationProcess: Constructor that starts the conversation of Margery: base constructor with speaker and partner, class name, then the first state.
MargeryConversationProcess::MargeryConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_S7(a, b, c, d)
{
    SetName(str_MargeryConversationProcess);
    m18 = 0;
    InitParticipants();
}
