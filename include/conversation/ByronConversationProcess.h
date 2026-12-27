struct Npc_BCP { char _p[0x15b30]; };
struct Base_BCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_BCP *, const char *, int, int);
    int IsFlagSet(int);
    void SetFlag(int);
    void SetFight(Npc_BCP *, Npc_BCP *);
    char _00[0x218];
    int m218;
};
extern char s_ello_BCP[];
extern char s_bad_BCP[];
extern Npc_BCP *g_Npc_BCP;
extern char g_flag_BCP;
class ByronConversationProcess : public Base_BCP {
public:
    void Run_6C75B0();
};
