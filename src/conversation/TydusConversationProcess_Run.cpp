#include "conversation/KatrinaConversationProcess.h"
class TydusConversationProcess : public Conv_Base {
public:
    void Run_6BC380();
};
// 6BC380 TydusConversationProcess::Run: Slot 004: conversation of Tydus as a state machine with 42 states; takes Heartstone, sets 2 story flags.
void TydusConversationProcess::Run_6BC380()
{
    int t826;
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100:
        if (IsFlagSet(39) && !IsFlagSet(38)) {
            m218 = 4;
            goto end;
        }
        m218 = (NpcHasItem(g_98F31C, 0x1349, 0) ? 5 : 0);
        goto end;
    case 1:
        if (NpcHasItem(g_98F31C, 0x1349, 0)) {
            m218 = 5;
            goto end;
        }
        if (IsFlagSet(176)) {
            QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F66DC, -1, 0), 12, 0, 0, 1, b_74D76C);
        } else {
            if (IsFlagSet(38)) {
                m218 = 11;
                goto end;
            }
            if (IsFlagSet(39)) {
                m218 = 4;
                goto end;
            }
            m218 = (IsFlagSet(40) ? 26 : 19);
            goto end;
        }
        break;
    case 19:
        SetFlag(40);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F66B4, -1, 0), 29, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F6698, 60, 0)))->AddReply(20))->SetReplyText(GetNpcText(g_98F31C, (int)s_7AEDD4, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 20:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6670, -1, 0), 41, 0, 0, 1, b_74D76C);
        m218 = 23;
        goto end;
    case 21:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6670, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F662C, -1, 0), 41, 0, 0, 1, b_74D76C);
        m218 = 23;
        goto end;
    case 23:
        ((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0));
        if (IsFlagSet(71)) {
            ((Conv_Base *)menu()->AddReply(32))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65FC, 58, 0));
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(24))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65A0, 0, 0)))->AddReply(39))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65C0, 100, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 39:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6540, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F64D0, -1, 0), 1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0));
        if (IsFlagSet(71)) {
            ((Conv_Base *)menu()->AddReply(32))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F64A0, 58, 0));
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(24))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65A0, 0, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 32:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6438, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(43))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65A0, 0, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0)))->AddReply(34))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F6410, 45, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 24:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F636C, -1, 0), 55, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6310, -1, 0), 45, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(39))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65C0, 100, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 43:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F636C, -1, 0), 55, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6310, -1, 0), 45, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0)))->AddReply(34))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F6410, 45, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 34:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F62E8, -1, 0), 2, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F62BC, -1, 0), 38, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65A0, 0, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 17:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6234, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F61F0, -1, 0), 59, 0, 0, 1, b_74D76C);
        if (IsFlagSet(71)) {
            QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F61BC, -1, 0), 38, 0, 0, 1, b_74D76C);
        } else {
            QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6168, -1, 0), 38, 0, 0, 1, b_74D76C);
        }
        ((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0));
        t826 = IsFlagSet(71);
        if (!t826) {
            ((Conv_Base *)menu()->AddReply(33))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F6158, 100, 0));
        }
        ((Conv_Base *)menu()->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 33:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F60C0, -1, 0), 57, 0, 0, 1, b_74D76C);
        SetFlag(72);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(31))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D5818, -1, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F65DC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 25:
        m218 = 26;
        goto end;
    case 26:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F6048, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5FCC, -1, 0), 100, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5F7C, -1, 0), 59, 0, 0, 1, b_74D76C);
        m218 = 30;
        goto end;
    case 30:
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7C4924, -1, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5F38, 59, 0)))->AddReply(28))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5F4C, 2, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 27:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5ED8, -1, 0), 57, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(39, GetUiText((int)s_7F5E20), 0);
        m218 = 14;
        goto end;
    case 14:
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5D00, 58, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5C7C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5D9C, -1, 0), -1, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x2a3, GetUiText((int)s_7F5D2C), 0);
        m218 = 38;
        goto end;
    case 38:
        RunTriggerOfNpc((g_98F31C + 0x150fc), 2);
        m218 = 44;
        goto end;
    case 44:
        ((Conv_Base *)menu()->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5D00, 58, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5CA4, -1, 0), 57, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5D00, 58, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5C7C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5C68, -1, 0), -1, 0, 0, 1, b_74D76C);
        break;
    case 28:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5C2C, -1, 0), 1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7C4924, -1, 0)))->AddReply(27))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5F38, 59, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5C14, -1, 0), 67, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5BCC, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5B68, 38, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5BB0, 0, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5B18, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5AB8, -1, 0), 60, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5A60, -1, 0), 40, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5A08, -1, 0), 38, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(40))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5994, 100, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F59E4, 40, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 40:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5950, -1, 0), 112, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F58D4, -1, 0), 64, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5848, 57, 0)))->AddReply(42))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5890, 54, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F59E4, 40, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 42:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5810, -1, 0), 55, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7F57A0, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5774, -1, 0), 100, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7F5754, -1, 0), 9, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5728, -1, 0), 101, 0, 0, 1, b_74D76C);
        m218 = 46;
        goto end;
    case 8:
        AddGesture(g_98F31C, 125, 0);
        AddGesture((g_98F31C + 0x150fc), 126, 0);
        TakeItemFromNpc(g_98F31C, 0x1349, 0);
        GiveItemToNpc((g_98F31C + 0x150fc), 0x1349, 0, 1);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F56E8, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 47;
        goto end;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F56CC, -1, 0), 5, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7F56AC, -1, 0), 9, 0, 0, 1, b_74D76C);
        m218 = 46;
        goto end;
    case 46:
        AddJournalEntryOnce(176, GetUiText((int)s_7F5634), 0);
        RunTriggerOfNpc((g_98F31C + 0x150fc), 3);
        m218 = 45;
        goto end;
    case 47:
        AddJournalEntryOnce(176, GetUiText((int)s_7F5634), 0);
        RunTriggerOfNpc((g_98F31C + 0x150fc), 3);
        m218 = 0;
        goto end;
    case 45:
        AddGesture(g_98F31C, 125, 0);
        AddGesture((g_98F31C + 0x150fc), 126, 0);
        TakeItemFromNpc(g_98F31C, 0x1349, 0);
        GiveItemToNpc((g_98F31C + 0x150fc), 0x1349, 0, 1);
        QueueLine(GetNpcText(g_98F31C, (int)s_7F55F8, -1, 0), -1, 0, 0, 1, b_74D76C);
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5588, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F554C, 38, 0)))->AddReply(36))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5570, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 36:
        m218 = 6;
        goto end;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5528, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F54F8, 54, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5C7C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F54D0, -1, 0), 26, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F5480, 0, 0)))->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7F54B0, 54, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        goto end;
    case 12:
        m218 = 13;
        goto end;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5450, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F53DC, -1, 0), 100, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5394, -1, 0), 38, 0, 0, 1, b_74D76C);
        AddJournalEntryOnce(0x2a4, GetUiText((int)s_7F52C4), 0);
        m218 = 37;
        goto end;
    case 37:
        RunTriggerOfNpc((g_98F31C + 0x150fc), 1);
        m218 = 0;
        goto end;
    case 41:
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5290, -1, 0), 42, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x150fc), (int)s_7F5218, -1, 0), -1, 0, 0, 1, b_74D76C);
        break;
    case 29:
        m218 = 0;
        goto end;
    }
    m218 = 0;
end:
    StartStep();
}
