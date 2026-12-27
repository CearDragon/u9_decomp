struct Npc_FCP { char _p[0x164bc]; };
struct Base_FCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    int GetNpcText(Npc_FCP *, const char *, int, int);
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214;
    int m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250;
};
extern char s_thanks_FCP[], s_luck_FCP[];
extern Npc_FCP *g_Npc_FCP;
extern char g_flag_FCP;
extern int g_trig_FCP;
class FelixConversationProcess : public Base_FCP {
public:
    void Run_7016E0();
    void InitParticipants();
};
