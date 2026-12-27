#include "conversation/KatrinaConversationProcess.h"
class RupertConversationProcess : public Conv_Base {
public:
    void Run_6AFDE0();
};
// 6AFDE0 RupertConversationProcess::Run: Slot 004: conversation of Rupert as a state machine with 23 states; takes Blackrock, Gold, gives Blackrock, Blackrock Sword, Gold, trades, sets 4 story flags.
void RupertConversationProcess::Run_6AFDE0()
{
#if U9_VER >= 105
    int i, j;
    i = 0;
#endif
    if (!WaitForParticipants() && !FinishStep()) {
        switch (m218) {
        case 26:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED63C, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 1:
            if (IsFlagSet(130) && IsFlagSet(0x12c)) {
                m218 = 18;
                goto end;
            }
            SetFlag(130);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED5A8, -1, 0), 29, 0, 0, 1, b_74D76C);
            m218 = 10;
            goto end;
        case 10:
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED594, 100, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED52C, 60, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 11:
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
#if U9_VER < 105
            ((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED52C, 60, 0));
#else
            ((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
#endif
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 7:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED544, -1, 0), 32, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED52C, 60, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 8:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED4CC, -1, 0), 45, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED4A4, 100, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 12:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED440, -1, 0), 100, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED3F8, -1, 0), 57, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
#if U9_VER < 105
            if (IsFlagSet(0x12b)) {
                ((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3B0, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
#else
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3B0, -1, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
#endif
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 13:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED328, -1, 0), 54, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText(g_98F31C, (int)s_7ED30C, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED294, -1, 0), 57, 0, 0, 1, b_74D76C);
            AddJournalEntryOnce(0x2b7, GetUiText((int)s_7ED210), 0);
#if U9_VER < 105   // one stack of Blackrock (type 0xbbe), only counted here
            if ((unsigned)GetItemQuantity(g_98F31C, 0xbbe) >= 3) {
                m218 = 15;
                goto end;
            }
#else
            while (NpcHasItem(g_98F31C, 0x1685, 0)) { TakeItemFromNpc(g_98F31C, 0x1685, 0); if (++i == 3) break; };
            for (j = 0; j < i; j++) GiveItemToNpc(g_98F31C, 0x1685, 0, 0);
            if (i == 3) {
                m218 = 15;
                goto end;
            }
#endif
            QueueLine(GetNpcText(g_98F31C, (int)s_7ED1F8, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED1C8, -1, 0), -1, 0, 0, 1, b_74D76C);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 14:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED1BC, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 5;
            goto end;
        case 15:
            QueueLine(GetNpcText(g_98F31C, (int)s_7ED1A4, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED14C, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED104, -1, 0), 60, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED0C4, -1, 0), 57, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED090, 54, 0));
            if ((unsigned)GetItemQuantity(g_98F31C, 0x38c) >= 7000) {
                ((Conv_Base *)menu()->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED080, 57, 0));
            } else {
                ((Conv_Base *)menu()->AddReply(20))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED058, 54, 0));
            }
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 17:
            AddGesture(g_98F31C, 125, 0);
            AddGesture((g_98F31C + 0x17c30), 126, 0);
            TakeItemQuantity(g_98F31C, 0x38c, 0x1b58);
#if U9_VER < 105
            TakeItemQuantity(g_98F31C, 0xbbe, 3);
#else
            TakeItemFromNpc(g_98F31C, 0x1685, 0);
            TakeItemFromNpc(g_98F31C, 0x1685, 0);
            TakeItemFromNpc(g_98F31C, 0x1685, 0);
#endif
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ED00C, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECFAC, -1, 0), 57, 0, 0, 1, b_74D76C);
            AddJournalEntryOnce(0x2b8, GetUiText((int)s_7ECF00), 0);
            SetFlag(0x12c);
            m218 = 0;
            goto end;
        case 20:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECE98, -1, 0), 100, 0, 0, 1, b_74D76C);
            AddJournalEntryOnce(0x2b9, GetUiText((int)s_7ECDFC), 0);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 16:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECD94, -1, 0), 100, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 5:
            BookGump_OpenBuyMenu(201);
            m218 = 25;
            goto end;
        case 6:
            BookGump_OpenSellMenu(202);
            m218 = 25;
            goto end;
        case 25:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7DDCDC, -1, 0), -1, 0, 0, 1, b_74D76C);
            ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC504, 109, 0));
            if (Shop_CanSellAnything_42EA10(202)) {
                ((Conv_Base *)menu()->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
            }
            if (!IsFlagSet(0x1cc) && IsFlagSet(0x12c)) {
                ((Conv_Base *)menu()->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ECD80, -1, 0));
            }
            ((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ED3DC, -1, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 9:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECD10, -1, 0), -1, 0, 0, 1, b_74D76C);
            AddJournalEntryOnce(0x2ba, GetUiText((int)s_7ECCA0), 0);
            if (IsFlagSet(0) && IsFlagSet(0)) {
                QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECC60, -1, 0), 16, 0, 0, 1, b_74D76C);
                AddJournalEntryOnce(0x2bb, GetUiText((int)s_7ECBDC), 0);
                m218 = 0;
                goto end;
            }
            break;
        case 18:
            if (GetGameHour()) {
                m218 = 19;
                goto end;
            }
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECB7C, -1, 0), 29, 0, 0, 1, b_74D76C);
            break;
        case 19:
            if (IsFlagSet(117)) {
#if U9_VER >= 105
                if (!IsFlagSet(0x1cc)) {
#endif
                    if (!IsFlagSet(0x1c5)) {
                        QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECB04, -1, 0), 125, 0, 0, 1, b_74D76C);
                        AddGesture((g_98F31C + 0x17c30), 125, 0);
                        AddGesture(g_98F31C, 126, 0);
                        GiveItemToNpc(g_98F31C, 0x127c, 0, 1);
                        SetFlag(0x1cc);
                        m218 = 0;
                        goto end;
                    }
                    QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7ECA98, -1, 0), 101, 0, 0, 1, b_74D76C);
                    QueueLine(GetNpcText(g_98F31C, (int)s_7ECA48, -1, 0), 57, 0, 0, 1, b_74D76C);
                    QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC9C4, -1, 0), 45, 0, 0, 1, b_74D76C);
                    AddGesture((g_98F31C + 0x17c30), 125, 0);
                    AddGesture(g_98F31C, 126, 0);
                    GiveItemToNpc(g_98F31C, 0x127c, 0, 1);
                    GiveItemQuantity(g_98F31C, 0x38c, 0x7d0);
                    SetFlag(0x1cc);
                    QueueLine(GetNpcText(g_98F31C, (int)s_7EC9B0, -1, 0), -1, 0, 0, 1, b_74D76C);
                    QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC92C, -1, 0), 54, 0, 0, 1, b_74D76C);
#if U9_VER >= 105
                } else {
                    m218 = 11;
                    goto end;
                }
#endif
            } else {
                m218 = (IsFlagSet(0x1c5) ? 24 : 21);
                goto end;
            }
            break;
        case 21:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC900, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText(g_98F31C, (int)s_7EC8F4, -1, 0), 57, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC854, -1, 0), 54, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC808, -1, 0), 0, 0, 0, 1, b_74D76C);
            SetFlag(0x1c5);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B5060, -1, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC7D0, 100, 0)))->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC7FC, 0, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 23:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC798, -1, 0), 2, 0, 0, 1, b_74D76C);
            ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B5060, -1, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_7EC7D0, 2, 0));
            m214 = m218;
            m218 = 255;
            ShowRepliesOf(g_98F31C);
            goto end;
        case 22:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC70C, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC6B8, -1, 0), 38, 0, 0, 1, b_74D76C);
            break;
        case 24:
            QueueLine(GetNpcText((g_98F31C + 0x17c30), (int)s_7EC678, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        }
        m218 = 0;
        goto end;
    }
    return;
end:
    StartStep();
}
