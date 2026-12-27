#include "conversation/KatrinaConversationProcess.h"
class YerffoegConversationProcess : public Conv_Base {
public:
    void Run_66EF80();
};
// 66EF80 YerffoegConversationProcess::Run: Slot 004: conversation of Yerffoeg as a state machine with 16 states; may fight, sets 3 story flags.
void YerffoegConversationProcess::Run_66EF80()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        if (!IsFlagSet(0x1dc)) {
            m218 = (IsFlagSet(0x2e6) ? 10 : 12);
            break;
        }
        m218 = 0;
        break;
    case 1:
        if (!IsFlagSet(0x1dc)) {
            if (IsFlagSet(0x2e6)) {
                m218 = 10;
                break;
            }
            m218 = (IsFlagSet(0x174) ? 11 : 12);
            break;
        }
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(3)) {
        default:
            QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7B10, -1, 0), 64, 0, 0, 1, b_74D76C);
            break;
        case 1:
            QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7ADC, -1, 0), 53, 0, 0, 1, b_74D76C);
            break;
        case 0:
            QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7AB8, -1, 0), 64, 0, 0, 1, b_74D76C);
            break;
        }
        m218 = 0;
        break;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B7A80, -1, 0), 100, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7A08, 54, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7A3C, 38, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7A60, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B7988, -1, 0), 54, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B790C, -1, 0), 64, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B78B8, -1, 0), 38, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B787C, 54, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7A3C, 38, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7A60, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B77C4, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B7704, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0x19c48), (int)s_7B764C, -1, 0), 59, 0, 0, 1, b_74D76C);
        AddGesture((g_98F31C + 0x19c48), 12, 0x1f40);
        m218 = 0;
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7610, -1, 0), 2, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B75B4, 0, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B75F0, 54, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B755C, -1, 0), 39, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B75B4, 0, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B75F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B74F4, -1, 0), 9, 0, 0, 1, b_74D76C);
        m218 = 10;
        break;
    case 10:
        SetFlag(0x2e6);
        SetFight((g_98F31C + 0x4030), g_98F31C);
        m218 = 0;
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B74A0, -1, 0), 9, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7440, 38, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B75F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B73F8, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7388, -1, 0), 60, 0x4e2, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7B7350, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B72EC, -1, 0), 23, 0, 0, 1, b_74D76C);
        SetFlag(0x1dc);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B7284, -1, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B72BC, 2, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7270, -1, 0), 64, 0, 0, 1, b_74D76C);
        m218 = 10;
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0x4030), (int)s_7B7228, -1, 0), -1, 0, 0, 1, b_74D76C);
        SetFlag(0x174);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
