struct Npc_RCCP { char _p[0xb574]; };
struct Base_RCCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_RCCP *, const char *, int, int);
    int IsNpcInRegion(Npc_RCCP *, int);
    void RunTriggerOfNpc(Npc_RCCP *, int);
    int GetUiText(const char *);
    void AddJournalEntryOnce(int, int, int);
    char _00[0x218];
    int m218;
};
extern char s_glad_RCCP[];
extern char s_ha_RCCP[];
extern char s_thought_RCCP[];
extern Npc_RCCP *g_Npc_RCCP;
extern char g_flag_RCCP;
class RavenCourtConversationProcess : public Base_RCCP {
public:
    void Run_675480();
};
