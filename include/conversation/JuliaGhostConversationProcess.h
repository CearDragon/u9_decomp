struct Npc_JGC { char _p[0xdbb8]; };
struct Base_JGC {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_JGC *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_hello_JGC[], s_ashamed_JGC[], s_thank_JGC[];
extern Npc_JGC *g_Npc_JGC;
extern char g_flag_JGC;
class JuliaGhostConversationProcess : public Base_JGC {
public:
    void Run_6836A0();
};
