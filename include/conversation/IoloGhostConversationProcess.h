#include "conversation/RichardConversationProcess_6A7600.h"
extern "C" const char str_IoloGhostConversationProcess[];
class IoloGhostConversationProcess : public Base_S7 {
public:
    IoloGhostConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~IoloGhostConversationProcess();
    virtual void Run();
    void InitParticipants();
};
