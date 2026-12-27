#include "conversation/FlannConversationProcess.h"
// 700B30 FlannConversationProcess::FlannConversationProcess: Constructor that starts the conversation of Flann: base constructor with speaker and partner, class name, then the first state.
FlannConversationProcess::FlannConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_S7(a, b, c, d)
{
    SetName(str_FlannConversationProcess);
    m18 = 0;
    InitParticipants();
}
