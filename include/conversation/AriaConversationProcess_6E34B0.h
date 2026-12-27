struct Npc_ACP { char _p[0x1add8]; unsigned char fl; };
struct Base_ACP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void SetFight(Npc_ACP *, Npc_ACP *);
    int GetNpcText(Npc_ACP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_hey_ACP[];
extern Npc_ACP *g_Npc_ACP;
extern char g_flag_ACP;
class AriaConversationProcess : public Base_ACP {
public:
    void Run_6E34B0();
};
