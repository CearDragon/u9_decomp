#include "conversation/KatrinaConversationProcess.h"
class GenericMinocGuardConversationProcess : public Conv_Base {
public:
    void Run_6D1F10();
};
// 6D1F10 GenericMinocGuardConversationProcess::Run: Slot 004: conversation of GenericMinocGuard as a state machine with 24 states; takes Gold, may fight, sets 3 story flags.
void GenericMinocGuardConversationProcess::Run_6D1F10()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        if (IsNpcInRegion((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 40)) {
            if (!IsFlagSet(87) && !IsFlagSet(236) && !IsFlagSet(0x2df)) {
                if (!IsFlagSet(0x1d3)) {
                    QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805D94, -1, 0), -1, 0, 1, b_74D76C);
                    m218 = 0;
                    break;
                }
                m218 = 0;
                break;
            }
            m218 = 15;
            break;
        }
        if (!IsFlagSet(87) && !IsFlagSet(236)) {
            m218 = 9;
            break;
        }
        m218 = (IsFlagSet(236) ? 9 : 15);
        break;
    case 1:
        if (IsNpcInRegion((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 40)) {
            if (IsFlagSet(0x2df)) {
                m218 = 16;
                break;
            }
            if (IsFlagSet(0x1d3)) {
                if (!IsFlagSet(236)) {
                    QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805D3C, -1, 0), -1, 0, 0, 1, b_74D76C);
                    m218 = 0;
                    break;
                }
                QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805CF0, -1, 0), -1, 0, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            if (IsFlagSet(0x17c)) {
                m218 = 10;
                break;
            }
            m218 = (IsFlagSet(236) ? 18 : 17);
            break;
        }
        m218 = 14;
        break;
    case 17:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805CC8, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C48, -1, 0)))->AddReply(19))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C7C, -1, 0)))->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C94, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805CC8, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(20))->SetReplyText(GetNpcText(g_98F31C, (int)s_805BFC, -1, 0)))->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C48, -1, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C14, -1, 0)))->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C94, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 23:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805BB4, -1, 0), -1, 0, 0, 1, b_74D76C);
        SetFlag(0x1d3);
        m218 = 0;
        break;
    case 21:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805B74, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(20))->SetReplyText(GetNpcText(g_98F31C, (int)s_805BFC, -1, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C14, -1, 0)))->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C94, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 22:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805B30, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(20))->SetReplyText(GetNpcText(g_98F31C, (int)s_805BFC, -1, 0)))->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C48, -1, 0)))->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C94, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805B10, -1, 0), 42, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805AC0, -1, 0), 16, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_805A80, -1, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_805AA4, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C48, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 19:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805A0C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8059A0, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C94, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_805C48, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_80597C, -1, 0), 2, 0, 0, 1, b_74D76C);
        m218 = 16;
        break;
    case 7:
        if ((unsigned)GetItemQuantity(g_98F31C, 0x38c) >= 10) {
            QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_80596C, -1, 0), -1, 0, 0, 1, b_74D76C);
            AddGesture((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 126, 0);
            AddGesture(g_98F31C, 125, 0);
            TakeItemQuantity(g_98F31C, 0x38c, 10);
            GiveItemQuantity((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 0x38c, 10);
            SetFlag(0x1d3);
            QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8058F4, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        m218 = 13;
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8058C8, -1, 0), 108, 0, 0, 1, b_74D76C);
        SetFlag(0x17c);
        AddJournalEntry(GetUiText((int)s_805874), 0);
        m218 = 0;
        break;
    case 10:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805814, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8057B0, -1, 0), -1, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x266, GetUiText((int)s_80573C), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_8056E0, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_805708, -1, 0));
        if ((unsigned)GetItemQuantity(g_98F31C, 0x38c) >= 15) {
            ((Conv_Base *)menu()->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_8056B4, -1, 0));
        } else {
            ((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_805698, -1, 0));
        }
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 11:
        if ((unsigned)GetItemQuantity(g_98F31C, 0x38c) >= 15) {
            QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_80596C, -1, 0), -1, 0, 0, 1, b_74D76C);
            AddGesture((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 126, 0);
            AddGesture(g_98F31C, 125, 0);
            TakeItemQuantity(g_98F31C, 0x38c, 15);
            GiveItemQuantity((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 0x38c, 15);
            SetFlag(0x1d3);
            QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8058F4, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        m218 = 13;
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805664, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 16;
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_805638, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 9:
        if (GetRainLevel()) {
            switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(4)) {
            case 0:
                QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805604, -1, 0), -1, 0, 1, b_74D76C);
                break;
            case 1:
                QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_8055D4, -1, 0), -1, 0, 1, b_74D76C);
                break;
            case 2:
                QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_8055C0, -1, 0), -1, 0, 1, b_74D76C);
                break;
            case 3:
                QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_8055A4, -1, 0), -1, 0, 1, b_74D76C);
                break;
            }
            if (!Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(2)) {
                AddGesture((g_98F31C + *(unsigned short *)(((Conv_Slot *)((int)this + 0xd8))->rec() + 0xa) * 316), 101, 0);
                m218 = 0;
                break;
            }
            m218 = 0;
            break;
        }
        QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_80558C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 14:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(6)) {
        case 0:
        case 1:
        case 2:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805564, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 3:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805550, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 4:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805538, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 5:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_80552C, -1, 0), -1, 0, 1, b_74D76C);
            break;
        default:
            break;
        }
        m218 = 0;
        break;
    case 15:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(3)) {
        default:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805518, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 1:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805500, -1, 0), -1, 0, 1, b_74D76C);
            break;
        case 0:
            QueueRemark(GetNpcText((g_98F31C + 0x63fc), (int)s_805D94, -1, 0), -1, 0, 1, b_74D76C);
            break;
        }
        m218 = 16;
        break;
    case 100:
        QueueLine(GetNpcText((g_98F31C + 0x63fc), (int)s_8054CC, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 16;
        break;
    case 16:
        SetFlag(0x2df);
        SetSpeakerFight(g_98F31C);
    case 20:
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
