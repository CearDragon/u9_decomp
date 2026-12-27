struct Npc_LACP { char _p[0x17fe4]; };
struct Base_LACP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    void SetFight(Npc_LACP *, Npc_LACP *);
    int GetNpcText(Npc_LACP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_who_LACP[];
extern Npc_LACP *g_Npc_LACP;
extern char g_flag_LACP;
class LandisConversationProcess : public Base_LACP {
public:
    void Run_6B5C80();
};
