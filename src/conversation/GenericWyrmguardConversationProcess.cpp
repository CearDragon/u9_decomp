/* GenericWyrmguardConversationProcess: fun_0068a1e0 (Z25m_sonnet) */
#include "conversation/GenericWyrmguardConversationProcess.h"
#define SAY(S) QueueRemark(GetNpcText((Npc_GWCP *)((char *)g_Npc_GWCP + 0x199d0), S, -1, 0), -1, 0, 1, g_flag_GWCP)
// 68A1E0 GenericWyrmguardConversationProcess::Run: Slot 004: conversation of GenericWyrmguard as a state machine with 6 states.
void GenericWyrmguardConversationProcess::Run_68A1E0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29_5DDDC0_30_5DDDC0_31_5DDDC0_32_5DDDC0_33_5DDDC0_34_5DDDC0_35_5DDDC0_36_5DDDC0_37_5DDDC0_38_5DDDC0_39_5DDDC0_40_5DDDC0_41_5DDDC0_42_5DDDC0_43_5DDDC0_44(6)) {
        case 0: SAY(s_s0_GWCP); m218 = 0; break;
        case 1: SAY(s_s1_GWCP); m218 = 0; break;
        case 2: SAY(s_s2_GWCP); m218 = 0; break;
        case 3: SAY(s_s3_GWCP); m218 = 0; break;
        case 4: SAY(s_s4_GWCP); m218 = 0; break;
        case 5: SAY(s_s5_GWCP); m218 = 0; break;
        }
        break;
    }
    m218 = 0;
    StartStep();
}
// 68A190 GenericWyrmguardConversationProcess::InitParticipants: Fills the list of speaking NPCs (GenericWyrmguard) and sets the first state: 1, or the number of the trigger that started it.
void GenericWyrmguardConversationProcess::InitParticipants() {
    m214 = 1;
    int t = g_trig_GWCP;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_GWCP + 0x199d0;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
}
