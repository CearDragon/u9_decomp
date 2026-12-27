struct Npc_HCP { char _p[0x7690]; };
struct Base_HCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    int GetNpcText(Npc_HCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_s0_HCP[];
extern char s_s1_HCP[];
extern char s_s2_HCP[];
extern char s_s3_HCP[];
extern char s_s4_HCP[];
extern char s_s5_HCP[];
extern char s_s6_HCP[];
extern Npc_HCP *g_Npc_HCP;
extern char g_flag_HCP;
class HairamConversationProcess : public Base_HCP {
public:
    void Run_6C5940();
};
