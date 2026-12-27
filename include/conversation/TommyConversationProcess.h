struct Npc_TCP { char _p[0x15374]; };
struct Base_TCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    int GetNpcText(Npc_TCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_hey_TCP[], s_sorry_TCP[];
extern Npc_TCP *g_Npc_TCP;
extern char g_flag_TCP;
class TommyConversationProcess : public Base_TCP {
public:
    void Run_6BDCA0();
};
