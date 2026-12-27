#include "conversation/RichardConversationProcess_6A7600.h"
extern "C" const char str_FlannConversationProcess[];
class FlannConversationProcess : public Base_S7 {
public:
    FlannConversationProcess(ElemSlot, ElemSlot, int, int);
    virtual ~FlannConversationProcess();
    virtual void Run();
    void InitParticipants();
};
