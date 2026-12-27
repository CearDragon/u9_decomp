struct Npc_LCP { char _p[0xb574]; };
struct Base_LCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_LCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_hello_LCP[];
extern Npc_LCP *g_Npc_LCP;
extern char g_flag_LCP;
class LindaConversationProcess : public Base_LCP {
public:
    void Run_6C3310();
};
