#pragma once
/* K6E14B0: fun_006e11a0 (Z25a_sonnet) */
struct Npc_BDG { char _p[0xcf60]; };
struct Base_BDG {
    int WaitForParticipants();
    int FinishStep();
    void StartStep();
    void QueueLine(int, int, int, int, int, char);
    int GetNpcText(Npc_BDG *, const char *, int, int);
    char _00[0x218];
    int m218;
};
int __fastcall Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37(int);
extern char s_arrr_BDG_6E14B0[], s_smells_BDG_6E14B0[], s_outta_BDG_6E14B0[];
extern Npc_BDG *g_Npc_BDG;
extern char g_flag_BDG;
class K6E14B0 : public Base_BDG {
public:
    void Run();
};


