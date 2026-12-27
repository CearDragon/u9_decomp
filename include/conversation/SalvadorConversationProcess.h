struct Npc_SCP { char _p[0x6ddc]; };
struct Base_SCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    void SetSpeakerFight(Npc_SCP *);
    int GetNpcText(Npc_SCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_who_SCP[], s_chalice_SCP[];
extern Npc_SCP *g_Npc_SCP;
extern char g_flag_SCP;
class SalvadorConversationProcess : public Base_SCP {
public:
    void Run_6AFAC0();
};
