struct Npc_GGC { char _p[0x19758]; };
struct Base_GGC {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    int IsFlagSet(int);
    void SetSpeakerFight(Npc_GGC *);
    int GetNpcText(Npc_GGC *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_busy_GGC[], s_prophet_GGC[];
extern Npc_GGC *g_Npc_GGC;
extern char g_flag_GGC;
class GenericGargoyleConversationProcess : public Base_GGC {
public:
    void Run_668B20();
};
