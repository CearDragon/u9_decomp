#include "conversation/NicodemusConversationProcess.h"
// 6EEAB0 NicodemusConversationProcess::NicodemusConversationProcess: Constructor that starts the conversation of Nicodemus: base constructor with speaker and partner, class name, then the first state.
NicodemusConversationProcess::NicodemusConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_S7(a, b, c, d)
{
    SetName(str_NicodemusConversationProcess);
    m18 = 0;
    InitParticipants();
}
