struct Npc_EVE { char _p[0x5c94]; };
struct Base_EVE {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void SetFight(Npc_EVE *, Npc_EVE *);
    int GetNpcText(Npc_EVE *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_well_EVE[], s_better_EVE[], s_true_EVE[];
extern Npc_EVE *g_Npc_EVE;
extern char g_flag_EVE;
class EveConversationProcess : public Base_EVE {
public:
    void Run_68DAF0();
};
