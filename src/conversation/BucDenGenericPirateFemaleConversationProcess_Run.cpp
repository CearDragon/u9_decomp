/* twin of 006E11A0 (auto_twin.py) */
#include "conversation/BucDenGenericPirateFemaleConversationProcess.h"
char s_smells_BDG_6E14B0[4];
char s_arrr_BDG_6E14B0[4];
char s_outta_BDG_6E14B0[4];
// 6E14B0 BucDenGenericPirateFemaleConversationProcess::Run: Slot 004: conversation of BucDenGenericPirateFemale as a state machine with 2 states.
void K6E14B0::Run()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37(3)) {
        default:
            QueueLine(GetNpcText((Npc_BDG *)((char *)g_Npc_BDG + 0xce24), s_outta_BDG_6E14B0, -1, 0), -1, 0, 0, 1, g_flag_BDG);
            break;
        case 1:
            QueueLine(GetNpcText((Npc_BDG *)((char *)g_Npc_BDG + 0xce24), s_smells_BDG_6E14B0, -1, 0), -1, 0, 0, 1, g_flag_BDG);
            break;
        case 0:
            QueueLine(GetNpcText((Npc_BDG *)((char *)g_Npc_BDG + 0xce24), s_arrr_BDG_6E14B0, -1, 0), -1, 0, 0, 1, g_flag_BDG);
            break;
        }
        break;
    default:
        break;
    }
    m218 = 0;
    StartStep();
}
