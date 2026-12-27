#ifndef H_GuardianConversationProcess
#define H_GuardianConversationProcess
struct Npc_Guardian686 { char _p[4]; };
extern Npc_Guardian686 *g_Npc_Guardian686;
extern int g_trig_Guardian686;
struct Base_Guardian686 {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class GuardianConversationProcess : public Base_Guardian686 {
public:
    void InitParticipants();
};
#endif
