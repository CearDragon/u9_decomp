#include "conversation/RichardConversationProcess_6A7600.h"
extern "C" const char str_NicodemusConversationProcess[];
class NicodemusConversationProcess : public Base_S7 {
public:
    NicodemusConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~NicodemusConversationProcess();
    virtual void Run();
    void InitParticipants();
};
