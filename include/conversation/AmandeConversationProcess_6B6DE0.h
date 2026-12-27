struct Npc_ACP { char _p[0x6f18]; };
struct Base_ACP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    void SetSpeakerFight(Npc_ACP *);
    int GetNpcText(Npc_ACP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_dish_ACP[], s_foolish_ACP[];
extern Npc_ACP *g_Npc_ACP;
extern char g_flag_ACP;
class AmandeConversationProcess : public Base_ACP {
public:
    void Run_6B6DE0();
};
