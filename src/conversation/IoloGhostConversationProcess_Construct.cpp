#include "conversation/IoloGhostConversationProcess.h"
// 6FD770 IoloGhostConversationProcess::IoloGhostConversationProcess: Constructor that starts the conversation of IoloGhost: base constructor with speaker and partner, class name, then the first state.
IoloGhostConversationProcess::IoloGhostConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_S7(a, b, c, d)
{
    SetName(str_IoloGhostConversationProcess);
    m18 = 0;
    InitParticipants();
}
