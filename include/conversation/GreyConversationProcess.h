#ifndef H_GreyConversationProcess
#define H_GreyConversationProcess
struct Npc_Grey69F { char _p[4]; };
extern Npc_Grey69F *g_Npc_Grey69F;
extern int g_trig_Grey69F;
struct Base_Grey69F {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class GreyConversationProcess : public Base_Grey69F {
public:
    void InitParticipants();
};
#endif
