#include "conversation/RichardConversationProcess_6A7600.h"
extern "C" const char str_MargeryConversationProcess[];
class MargeryConversationProcess : public Base_S7 {
public:
    MargeryConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~MargeryConversationProcess();
    virtual void Run();
    void InitParticipants();
};
