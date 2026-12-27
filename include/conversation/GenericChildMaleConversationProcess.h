#ifndef H_GenericChildMaleConversationProcess
#define H_GenericChildMaleConversationProcess
struct Npc_GenericChildMale68C { char _p[4]; };
extern Npc_GenericChildMale68C *g_Npc_GenericChildMale68C;
extern int g_trig_GenericChildMale68C;
struct Base_GenericChildMale68C {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class GenericChildMaleConversationProcess : public Base_GenericChildMale68C {
public:
    void InitParticipants();
};
#endif
