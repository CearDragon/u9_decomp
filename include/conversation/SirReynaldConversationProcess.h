struct Npc_SRCP { char _p[0x5000]; };
struct Base_SRCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_SRCP *, const char *, int, int);
#if U9_VER < 105   // 1.05 added the fourth argument
    void GiveItemToNpc(Npc_SRCP *, int, int);
#define GiveItemToNpc(npc, type, quality, flag) GiveItemToNpc(npc, type, quality)
#else
    void GiveItemToNpc(Npc_SRCP *, int, int, int);
#endif
    int IsFlagSet(int);
    void SetFlag(int);
    void RunTriggerOfNpc(Npc_SRCP *, int);
    int GetUiText(const char *);
    void AddJournalEntryOnce(int, int, int);
    char _00[0x218];
    int m218;
};
extern char s_a_SRCP[];
extern char s_b_SRCP[];
extern char s_c_SRCP[];
extern char s_d_SRCP[];
extern Npc_SRCP *g_Npc_SRCP;
extern char g_flag_SRCP;
class SirReynaldConversationProcess : public Base_SRCP {
public:
    void Run_6A4BD0();
};
