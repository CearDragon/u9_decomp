struct Npc_ECP { char _p[0xb438]; };
struct Base_ECP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    void SetFight(Npc_ECP *, Npc_ECP *);
    int GetNpcText(Npc_ECP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_thieves_ECP[];
extern Npc_ECP *g_Npc_ECP;
extern char g_flag_ECP;
class EllaConversationProcess : public Base_ECP {
public:
    void Run_6C5CE0();
};
