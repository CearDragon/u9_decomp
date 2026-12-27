#ifndef H_AgmarConversationProcess
#define H_AgmarConversationProcess
struct Npc_Agmar696 { char _p[4]; };
extern Npc_Agmar696 *g_Npc_Agmar696;
extern int g_trig_Agmar696;
struct Base_Agmar696 {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class AgmarConversationProcess : public Base_Agmar696 {
public:
    void InitParticipants();
};
#endif
