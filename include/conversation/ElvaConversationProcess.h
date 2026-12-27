struct Npc_ECP2 { char _p[0x11834]; };
struct Base_ECP2 {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    int GetRainLevel();
    int GetNpcText(Npc_ECP2 *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_again_ECP2[], s_weather_ECP2[], s_there_ECP2[];
extern Npc_ECP2 *g_Npc_ECP2;
extern char g_flag_ECP2;
class ElvaConversationProcess : public Base_ECP2 {
public:
    void Run_7037C0();
};
