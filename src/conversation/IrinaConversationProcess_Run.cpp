#include "conversation/KatrinaConversationProcess.h"
class IrinaConversationProcess : public Conv_Base {
public:
    void Run_6CF9F0();
};
// 6CF9F0 IrinaConversationProcess::Run: Slot 004: conversation of Irina as a state machine with 28 states; sets 1 story flag.
void IrinaConversationProcess::Run_6CF9F0()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        if (IsFlagSet(235)) {
            if (IsFlagSet(236)) {
                QueueRemark(GetNpcText((g_98F31C + 0xd94), (int)s_80490C, -1, 0), -1, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            m218 = 16;
            break;
        }
        m218 = 17;
        break;
    case 1:
        if (IsNpcInRegion((g_98F31C + 0xd94), 48)) {
            if (IsFlagSet(236)) {
                m218 = 23;
                break;
            }
            m218 = (IsFlagSet(235) ? 19 : 18);
            break;
        }
        QueueRemark(GetNpcText((g_98F31C + 0xd94), (int)s_8048D4, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 17:
        QueueRemark(GetNpcText((g_98F31C + 0xd94), (int)s_8048BC, -1, 0), 93, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_804878, -1, 0), 27, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_804858, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_804868, 100, 0)))->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 21:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8047F0, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8047C8, -1, 0), 41, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8047AC, -1, 0), 27, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_804770, -1, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_804790, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_804868, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_7C6B1C, -1, 0), 28, 0, 0, 1, b_74D76C);
        m218 = 9;
        break;
    case 5:
        m218 = 9;
        break;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_804714, -1, 0), 57, 0, 0, 1, b_74D76C);
        if (*(unsigned short *)(g_98F31C + 0x3a) > 40) {
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80468C, -1, 0), 45, 0, 0, 1, b_74D76C);
        } else if (*(unsigned short *)(g_98F31C + 0x3a) <= 40 && *(unsigned short *)(g_98F31C + 0x3a) >= 20) {
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80464C, -1, 0), 45, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8045FC, -1, 0), -1, 0, 0, 1, b_74D76C);
        } else if (*(unsigned short *)(g_98F31C + 0x3a) < 20) {
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8045C4, -1, 0), 45, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80455C, -1, 0), -1, 0, 0, 1, b_74D76C);
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_80453C, 54, 0)))->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_80454C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 10:
        switch (Random_Below_5DDDC0_10_5DDDC0_11_5DDDC0_12_5DDDC0_13_5DDDC0_14_5DDDC0_15_5DDDC0_16_5DDDC0_17_5DDDC0_18_5DDDC0_19_5DDDC0_20_5DDDC0_21_5DDDC0_22_5DDDC0_23_5DDDC0_24_5DDDC0_25_5DDDC0_26_5DDDC0_27_5DDDC0_28_5DDDC0_29(10)) {
        case 0:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8044D4, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_804438), 0);
            m218 = 20;
            break;
        case 1:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8043D0, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_804338), 0);
            m218 = 20;
            break;
        case 2:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8042F0, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_804250), 0);
            m218 = 20;
            break;
        case 3:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_804214, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_804174), 0);
            m218 = 20;
            break;
        case 4:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80410C, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_804074), 0);
            m218 = 20;
            break;
        case 5:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_804018, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_803F7C), 0);
            m218 = 20;
            break;
        case 6:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803EF8, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_803E60), 0);
            m218 = 20;
            break;
        case 7:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803DE4, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_803D40), 0);
            m218 = 20;
            break;
        case 8:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803CD4, -1, 0), 112, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_803C34), 0);
            m218 = 20;
            break;
        case 9:
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803BB4, -1, 0), 65, 0, 0, 1, b_74D76C);
            AddJournalEntry(GetUiText((int)s_803B1C), 0);
            m218 = 20;
            break;
        }
    case 20:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803A6C, -1, 0), 27, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803A44, -1, 0), 27, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803A20, -1, 0), 112, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, -1, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_803980, 5, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039AC, 5, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80392C, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039AC, -1, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8038A0, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, -1, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_803980, -1, 0)))->AddReply(28))->SetReplyText(GetNpcText(g_98F31C, (int)s_80312C, -1, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 28:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803830, -1, 0), 101, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803800, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, -1, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_803980, -1, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039F0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 27:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8037D4, -1, 0), 27, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, -1, 0)))->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_8039AC, -1, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_803980, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8037B8, -1, 0), 24, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 19:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803754, -1, 0), 24, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_8036C0, 5, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_8036F4, 100, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_803708, 45, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80369C, -1, 0), 2, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_80350C, 11, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_803680, -1, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_8036F4, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8035F8, -1, 0), 2, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803598, -1, 0), 32, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x268, GetUiText((int)s_803534), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_80350C, 11, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_8036C0, 5, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_803680, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 22:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8034C0, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 23:
        if (IsFlagSet(0x17b)) {
            QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803474, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        m218 = 26;
        break;
    case 26:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_803420, -1, 0), 5, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_803968, 11, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_8033E4, 54, 0)))->AddReply(24))->SetReplyText(GetNpcText(g_98F31C, (int)s_80340C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 25:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8033C4, -1, 0), 54, 0, 0, 1, b_74D76C);
        m218 = 24;
        break;
    case 24:
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80333C, -1, 0), 101, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_8032E4, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xd94), (int)s_80327C, -1, 0), 57, 0, 0, 1, b_74D76C);
        SetFlag(0x17b);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
