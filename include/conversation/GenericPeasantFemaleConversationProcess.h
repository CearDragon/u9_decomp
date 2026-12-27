#ifndef H_GenericPeasantFemaleConversationProcess
#define H_GenericPeasantFemaleConversationProcess
struct Npc_GenericPeasantFemale68B { char _p[4]; };
extern Npc_GenericPeasantFemale68B *g_Npc_GenericPeasantFemale68B;
extern int g_trig_GenericPeasantFemale68B;
struct Base_GenericPeasantFemale68B {
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250, m254, m258;
    char _25c[0x318 - 0x25c];
    int m318;
};
class GenericPeasantFemaleConversationProcess : public Base_GenericPeasantFemale68B {
public:
    void InitParticipants();
};
#endif
