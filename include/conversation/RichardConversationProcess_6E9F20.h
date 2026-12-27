#include "conversation/RichardConversationProcess_6A7600.h"
extern "C" const char str_RichardConversationProcess[];
class RichardConversationProcess : public Base_S7 {
public:
    RichardConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~RichardConversationProcess();
    virtual void Run();
    void InitParticipants();
};
