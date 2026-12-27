#ifndef H_ElainaConversationProcess
#define H_ElainaConversationProcess
struct Npc_Elaina6A1 { char _p[4]; };
extern Npc_Elaina6A1 *g_Npc_Elaina6A1;
extern int g_trig_Elaina6A1;
struct Base_Elaina6A1 {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class ElainaConversationProcess : public Base_Elaina6A1 {
public:
    void InitParticipants();
};
#endif
