struct Npc_GCP2 { char _p[0x19c50]; };
struct Base_GCP2 {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    void QueueRemark(int, int, int, int, char);
    int GetNpcText(Npc_GCP2 *, const char *, int, int);
    int IsFlagSet(int);
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c;
};
extern char s_a_GCP2[];
extern char s_b_GCP2[];
extern char s_c_GCP2[];
extern char s_d_GCP2[];
extern char s_e_GCP2[];
extern Npc_GCP2 *g_Npc_GCP2;
extern char g_flag_GCP2;
extern int g_trig_GCP2;
class GeoffreyConversationProcess : public Base_GCP2 {
public:
    void InitParticipants();
    void Run_687E00();
};
