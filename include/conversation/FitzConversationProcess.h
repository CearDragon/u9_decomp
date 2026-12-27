#pragma once
/* K6E0970: fun_006e0680 (Z23v_sonnet) */
struct Npc_GCP { char _p[0x1b144]; };
struct Base_GCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    int GetNpcText(Npc_GCP *, const char *, int, int);
    char _00[0x218];
    int m218;
};
extern char s_more_GCP_6E0970[], s_gold_GCP_6E0970[];
extern Npc_GCP *g_Npc_GCP;
extern char g_flag_GCP;
class K6E0970 : public Base_GCP {
public:
    void Run();
};


