struct Npc_KCP { char _p[0x159b0]; };
struct Base_KCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void QueueRemark(int, int, int, int, char);
    int GetNpcText(Npc_KCP *, const char *, int, int);
    int IsFlagSet(int);
    char _00[0x218];
    int m218;
};
extern char s_a_KCP[];
extern char s_b_KCP[];
extern char s_c_KCP[];
extern char s_d_KCP[];
extern char s_e_KCP[];
extern Npc_KCP *g_Npc_KCP;
extern char g_flag_KCP;
class KyraConversationProcess : public Base_KCP {
public:
    void Run_6C45F0();
};
