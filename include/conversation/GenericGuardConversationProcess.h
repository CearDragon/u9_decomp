#ifndef H_GenericGuardConversationProcess
#define H_GenericGuardConversationProcess
struct Npc_GenericGuard68C { char _p[4]; };
extern Npc_GenericGuard68C *g_Npc_GenericGuard68C;
extern int g_trig_GenericGuard68C;
struct Base_GenericGuard68C {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class GenericGuardConversationProcess : public Base_GenericGuard68C {
public:
    void InitParticipants();
};
#endif
