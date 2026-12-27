struct Npc_YGM { char _p[0xca70]; };
struct Base_YGM {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int IsFlagSet(int);
    int GetNpcText(Npc_YGM *, const char *, int, int);
    char _00[0x218];
    int m218;
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48(int);
extern char s_bloodthirsty_YGM[], s_myself_YGM[], s_burn_YGM[], s_eyes_YGM[];
extern Npc_YGM *g_Npc_YGM;
extern char g_flag_YGM;
class YewGenericMaleConversationProcess : public Base_YGM {
public:
    void Run_697B40();
};
