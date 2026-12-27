#include "conversation/YewGenericMaleConversationProcess.h"
// 697B40 YewGenericMaleConversationProcess::Run: Slot 004: conversation of YewGenericMale as a state machine with 1 states.
void YewGenericMaleConversationProcess::Run_697B40()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (!IsFlagSet(0xf9)) {
            if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48(2)) {
                QueueLine(GetNpcText((Npc_YGM *)((char *)g_Npc_YGM + 0xca70), s_eyes_YGM, -1, 0), -1, 0, 0, 1, g_flag_YGM);
            } else {
                QueueLine(GetNpcText((Npc_YGM *)((char *)g_Npc_YGM + 0xca70), s_burn_YGM, -1, 0), -1, 0, 0, 1, g_flag_YGM);
            }
        } else {
            if (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44_5DDDC0_45_5DDDC0_46_5DDDC0_47_5DDDC0_48(2)) {
                QueueLine(GetNpcText((Npc_YGM *)((char *)g_Npc_YGM + 0xca70), s_myself_YGM, -1, 0), -1, 0, 0, 1, g_flag_YGM);
            } else {
                QueueLine(GetNpcText((Npc_YGM *)((char *)g_Npc_YGM + 0xca70), s_bloodthirsty_YGM, -1, 0), -1, 0, 0, 1, g_flag_YGM);
            }
        }
        break;
    default:
        break;
    }
    m218 = 0;
    StartStep();
}
