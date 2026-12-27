struct Npc_GDTCP { char _p[0x8414]; };
struct Base_GDTCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    int GetNpcText(Npc_GDTCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_pitiful_GDTCP[], s_oh_GDTCP[];
extern Npc_GDTCP *g_Npc_GDTCP;
extern char g_flag_GDTCP;
class GenericDemonTriumvirateConversationProcess : public Base_GDTCP {
public:
    void Run_6AAF20();
};
