#include "conversation/YastarConversationProcess.h"
// 6638A0 YastarConversationProcess::YastarConversationProcess: Constructor that starts the conversation of Yastar: base constructor with speaker and partner, class name, then the first state.
YastarConversationProcess::YastarConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_YCP(a, b, c, d)
{
    SetName(str_663810);
    m18 = 0;
    InitParticipants();
}
