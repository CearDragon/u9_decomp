struct Npc_WDCP { char _p[0xd804]; };
struct Base_WDCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    void SetFight(Npc_WDCP *, Npc_WDCP *);
    int GetNpcText(Npc_WDCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_treat_WDCP[];
extern Npc_WDCP *g_Npc_WDCP;
extern char g_flag_WDCP;
class WyrmguardDamonConversationProcess : public Base_WDCP {
public:
    void Run_66E1E0();
};
