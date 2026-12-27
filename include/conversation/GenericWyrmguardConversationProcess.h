struct Npc_GWCP { char _p[0x199d0 + 16]; };
struct Base_GWCP {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueRemark(int, int, int, int, char);
    int GetNpcText(Npc_GWCP *, const char *, int, int);
    void ResolveGenericSpeaker();
    char _00[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c;
};
unsigned __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44(int);
extern char s_s0_GWCP[];
extern char s_s1_GWCP[];
extern char s_s2_GWCP[];
extern char s_s3_GWCP[];
extern char s_s4_GWCP[];
extern char s_s5_GWCP[];
extern Npc_GWCP *g_Npc_GWCP;
extern char g_flag_GWCP;
extern int g_trig_GWCP;
class GenericWyrmguardConversationProcess : public Base_GWCP {
public:
    void InitParticipants();
    void Run_68A1E0();
};
