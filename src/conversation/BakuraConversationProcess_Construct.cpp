#include "conversation/BakuraConversationProcess.h"
// 693AE0 BakuraConversationProcess::BakuraConversationProcess: Constructor that starts the conversation of Bakura: base constructor with speaker and partner, class name, then the first state.
BakuraConversationProcess::BakuraConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_Bakura(a, b, c, d)
{
    SetName(g_str_BakuraConversationProcess);
    m18 = 0;
    InitParticipants();
}
