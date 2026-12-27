#ifndef G_OoliConversationProcess
#define G_OoliConversationProcess
#include "conversation/ConversationProcess_5478E0.h"
struct Npc_5494F0 { virtual void e00(); virtual void e01(); virtual void e02(); virtual void e03(); virtual void e04(); virtual void e05(); virtual void e06(); virtual void e07(); virtual void e08(); virtual void e09(); virtual void e0a(); virtual void e0b(); virtual void e0c(); virtual void e0d(); virtual void e0e(); virtual void e0f(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e1a(); virtual void e1b(); virtual void e1c(); virtual void e1d(); virtual void e1e(); virtual void e1f(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e2a(); virtual void e2b(); virtual void e2c(); virtual void e2d(); virtual void e2e(); virtual void e2f(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e3a(); virtual void vEC(int); };
extern Npc_5494F0 **g_NpcTab_5494F0;
class OoliConversationProcess : public ConversationProcess {
public:
    unsigned short GetNumber();
    void StartPendingFight();
};
#endif
