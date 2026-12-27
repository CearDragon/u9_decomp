#include "conversation/KatrinaConversationProcess.h"
class HawkwindConversationProcess : public Conv_Base {
public:
    void Run_684D40();
};
inline int f_rnd(int n) { return Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(n); }
// 684D40 HawkwindConversationProcess::Run: Slot 004: conversation of Hawkwind as a state machine with 98 states; trains, sets 2 story flags.
void HawkwindConversationProcess::Run_684D40()
{
    int t466;
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 99:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDF24, -1, 0), -1, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7CDECC), 0);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDE54, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDDB8, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDD7C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDD20, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 163;
        break;
    case 163:
        SetFlag(213);
        m218 = 0;
        break;
    case 100:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDCA4, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDC24, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDB7C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDB34, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 150:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDAE4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 151:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CDA6C, -1, 0), -1, 0, 1, b_74D76C);
        goto zero;
    case 156:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD9E8, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 152:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD998, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 103:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD8E0, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD88C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD7F4, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD794, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 110:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD704, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD678, -1, 0), -1, 0, 1, b_74D76C);
        goto zero;
    case 104:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD5E4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 153:
        t466 = ((Conv_Base *)g_13259C4)->GetRoot();
        if (t466) {
            if (!((Conv_Base *)*(int *)(t466 + 0xd8))->IsElementEnabled(9)) {
                QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD58C, -1, 0), -1, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            if (!((Conv_Base *)*(int *)(t466 + 0xd8))->IsElementEnabled(6)) {
                QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD530, -1, 0), -1, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            if (!((Conv_Base *)*(int *)(t466 + 0xd8))->IsElementEnabled(5)) {
                QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD4E0, -1, 0), -1, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            if (!HasJournal()) {
                QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD498, -1, 0), -1, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            break;
        }
        SetFlag(214);
        m218 = 0;
        break;
    case 154:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD41C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 107:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD3AC, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD304, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 159:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD29C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD1CC, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 111:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD14C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD0EC, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD0BC, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 157:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CD05C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCFAC, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCF7C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 108:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCEDC, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 109:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCE74, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 113:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCE00, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCD90, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 120:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCD00, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCCA4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 114:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCBDC, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCB24, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 115:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CCA8C, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC9D4, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC98C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 117:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC918, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC8A4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 116:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC828, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 118:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC798, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC708, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 121:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC69C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 122:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC644, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 123:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC5EC, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 124:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC584, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 125:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC50C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 126:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC4B4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 127:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC450, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 128:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC3F8, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 129:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC3A4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 130:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC340, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 131:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC2D0, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 132:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC268, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 133:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC204, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 134:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC1A4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 135:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC14C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 136:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC100, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 137:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC0A0, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 138:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CC040, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 139:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBFE8, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 140:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBF94, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 141:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBF40, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 142:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBEF0, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 143:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBE9C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 144:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBE3C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 145:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBDF4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 146:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBDB0, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 147:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBD60, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 158:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(10)) {
        case 0:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBD3C, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 1:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBCF4, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 2:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBCB0, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 3:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBC6C, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 4:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBC30, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        default:
            m218 = 0;
            break;
        }
    zero:
        m218 = 0;
        break;
    case 160:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBB98, -1, 0), -1, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7CBB54), 0);
        m218 = 0;
        break;
    case 161:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBAD4, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBA74, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 162:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CBA08, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB990, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 164:
        AddJournalEntry(GetUiText((int)s_7CB974), 0);
        m218 = 0;
        break;
    case 165:
        AddJournalEntry(GetUiText((int)s_7CB944), 0);
        m218 = 0;
        break;
    case 166:
        AddJournalEntry(GetUiText((int)s_7CB920), 0);
        m218 = 0;
        break;
    case 167:
        AddJournalEntry(GetUiText((int)s_7CB8FC), 0);
        m218 = 0;
        break;
    case 168:
        AddJournalEntry(GetUiText((int)s_7CB8D4), 0);
        m218 = 0;
        break;
    case 169:
        AddJournalEntry(GetUiText((int)s_7CB8AC), 0);
        m218 = 0;
        break;
    case 170:
        AddJournalEntry(GetUiText((int)s_7CB884), 0);
        m218 = 0;
        break;
    case 171:
        AddJournalEntry(GetUiText((int)s_7CB85C), 0);
        m218 = 0;
        break;
    case 172:
        AddJournalEntry(GetUiText((int)s_7CB834), 0);
        m218 = 0;
        break;
    case 173:
        AddJournalEntry(GetUiText((int)s_7CB810), 0);
        m218 = 0;
        break;
    case 174:
        AddJournalEntry(GetUiText((int)s_7CB7E8), 0);
        m218 = 0;
        break;
    case 175:
        AddJournalEntry(GetUiText((int)s_7CB7B8), 0);
        m218 = 0;
        break;
    case 176:
        AddJournalEntry(GetUiText((int)s_7CB798), 0);
        m218 = 0;
        break;
    case 177:
        AddJournalEntry(GetUiText((int)s_7CB770), 0);
        m218 = 0;
        break;
    case 178:
        AddJournalEntry(GetUiText((int)s_7CB744), 0);
        m218 = 0;
        break;
    case 179:
        AddJournalEntry(GetUiText((int)s_7CB71C), 0);
        m218 = 0;
        break;
    case 180:
        AddJournalEntry(GetUiText((int)s_7CB6F8), 0);
        m218 = 0;
        break;
    case 181:
        AddJournalEntry(GetUiText((int)s_7CB6CC), 0);
        m218 = 0;
        break;
    case 182:
        AddJournalEntry(GetUiText((int)s_7CB6A8), 0);
        m218 = 0;
        break;
    case 183:
        AddJournalEntry(GetUiText((int)s_7CB688), 0);
        m218 = 0;
        break;
    case 184:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB65C, -1, 0), -1, 0, 0, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB618, -1, 0), -1, 0, 0, b_74D76C);
        m218 = 0;
        break;
    case 185:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB588, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB560, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 186:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB4C8, -1, 0), -1, 0, 1, b_74D76C);
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB454, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 187:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB3CC, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 188:
        if (GetDexterity(g_98F31C) == 3 && GetTwoHandedLevel() == 2) {
            RaiseTwoHandedLevel();
            m218 = 0;
            break;
        }
        m218 = 0;
        break;
    case 189:
        ((Conv_Base *)g_98F31C)->LearnSpell(44);
        m218 = 0;
        break;
    case 190:
        ((Conv_Base *)g_98F31C)->LearnSpell(45);
        m218 = 0;
        break;
    case 191:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB3B8, -1, 0), -1, 0, 0, b_74D76C);
        m218 = 0;
        break;
    case 192:
        QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB32C, -1, 0), -1, 0, 0, b_74D76C);
        m218 = 0;
        break;
    case 193:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(5)) {
        case 0:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB308, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 1:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB2E0, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 2:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB2BC, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 3:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB288, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 4:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB258, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 5:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB20C, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        case 6:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB1C8, -1, 0), -1, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
    case 194:
        switch (f_rnd(IsFlagSet(164) + 7)) {
        case 0:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB198, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 1:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB154, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 2:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB10C, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 3:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB0B4, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 4:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB06C, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 5:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB154, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 6:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CB030, -1, 0), -1, 0, 1, b_74D76C);
            break;
        default:
            QueueRemark(GetNpcText((g_98F31C + 0x10964), (int)s_7CAFDC, -1, 0), -1, 0, 1, b_74D76C);
            break;
        }
        m218 = 0;
        break;
    case 195:
        AddJournalEntry(GetUiText((int)s_7CAFA8), 0);
        m218 = 0;
        break;
    case 196:
        AddJournalEntry(GetUiText((int)s_7CAF7C), 0);
        m218 = 0;
        break;
    case 197:
        AddJournalEntry(GetUiText((int)s_7CAF48), 0);
        m218 = 0;
        break;
    case 198:
        AddJournalEntry(GetUiText((int)s_7CAD64), 0);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
