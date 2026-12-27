#include "conversation/KatrinaConversationProcess.h"
class SionaConversationProcess : public Conv_Base {
public:
    void Run_6E65A0();
};
// 6E65A0 SionaConversationProcess::Run: Slot 004: conversation of Siona as a state machine with 23 states; gives Stones Music, sets 3 story flags.
void SionaConversationProcess::Run_6E65A0()
{
    int t3D1;
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 1:
        if (IsFlagSet(2)) {
            if (IsFlagSet(0x118)) {
                m218 = 10;
                break;
            }
            QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812620, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_7D2670, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 4;
        break;
    case 4:
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_8125FC, 100, 0));
        if (!IsFlagSet(0x194)) {
            ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AF3F4, -1, 0));
        }
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_7F3F38, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 6:
        SetFlag(0x194);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812598, -1, 0), 41, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_8125FC, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_81252C, -1, 0), 57, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_812500, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_8124B4, -1, 0), 59, 0, 0, 1, b_74D76C);
        ((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0));
        if (IsFlagSet(0x194)) {
            ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AF3F4, -1, 0));
        }
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 100:
        m218 = (IsFlagSet(2) ? 8 : 9);
        break;
    case 10:
        if (IsFlagSet(0x119)) {
            m218 = 19;
            break;
        }
        m218 = (IsFlagSet(0x11a) ? 11 : 12);
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812484, -1, 0), 29, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_812458, 60, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_812470, 100, 0));
        t3D1 = IsFlagSet(0x194);
        if (!t3D1) {
            ((Conv_Base *)menu()->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AF3F4, -1, 0));
        }
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 23:
        SetFlag(0x194);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812598, -1, 0), 41, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_812458, 60, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_812470, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_8123C0, -1, 0), 54, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812394, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_81236C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_8122E4, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_8122B0, -1, 0), 60, 0, 0, 1, b_74D76C);
        m218 = 20;
        break;
    case 20:
        RunTriggerOfNpc((g_98F31C + 0x15d54), 1);
        m218 = 21;
        break;
    case 21:
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_811E4C, 54, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_812214, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812230, -1, 0), 38, 0, 0, 1, b_74D76C);
        SetFlag(0x119);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_812214, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812170, -1, 0), 57, 0, 0, 1, b_74D76C);
        GiveItemToNpc(g_98F31C, 0x155b, 213, 1);
        SetFlag(0x11a);
        if (IsFlagSet(0x119)) {
            ClearFlag(0x119);
        }
        m218 = 22;
        break;
    case 22:
        RunTriggerOfNpc((g_98F31C + 0x15d54), 2);
        m218 = 0;
        break;
    case 101:
        m218 = (IsFlagSet(0x11b) ? 17 : 18);
        break;
    case 17:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_81213C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_812098, -1, 0), 125, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_803968, -1, 0), 126, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x254, GetUiText((int)s_811F98), 0);
        m218 = 0;
        break;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_811EFC, -1, 0), 125, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_803968, -1, 0), 126, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 19:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_811E7C, -1, 0), 29, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B3E24, 11, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_811E4C, 54, 0)))->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_812214, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0x15d54), (int)s_811DCC, -1, 0), 29, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 8:
        m218 = 0;
        break;
    case 9:
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
