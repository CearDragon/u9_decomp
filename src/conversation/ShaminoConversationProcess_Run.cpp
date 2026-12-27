#include "conversation/KatrinaConversationProcess.h"
extern char s_7BA4F8[164];
extern char s_7BA59C[120];
extern char s_7BA614[134];
extern char s_7BA69C[105];
extern char s_7BA708[111];
extern char s_7BA778[149];
extern char s_7BA810[52];
extern char s_7BA844[47];
extern char s_7BA874[351];
extern char s_7BA9D4[170];
extern char s_7BAA80[120];
extern char s_7BAAF8[124];
extern char s_7BAB74[67];
extern char s_7BABB8[100];
extern char s_7BAC1C[141];
extern char s_7BACAC[41];
extern char s_7BACD8[55];
extern char s_7BAD10[33];
extern char s_7BAD34[121];
extern char s_7BADB0[139];
extern char s_7BAE3C[109];
extern char s_7BAEAC[70];
extern char s_7BAEF4[46];
extern char s_7BAF24[188];
extern char s_7BAFE0[49];
extern char s_7BB014[85];
extern char s_7BB06C[42];
extern char s_7BB098[130];
extern char s_7BB11C[126];
extern char s_7BB19C[130];
extern char s_7BB220[103];
extern char s_7BB288[127];
extern char s_7BB308[52];
extern char s_7BB33C[32];
extern char s_7BB35C[22];
extern char s_7BB374[302];
extern char s_7BB4A4[70];
extern char s_7BB4EC[56];
extern char s_7BB524[160];
extern char s_7BB5C4[66];
extern char s_7BB608[49];
extern char s_7BB63C[128];
extern char s_7BB6BC[75];
extern char s_7BB708[22];
extern char s_7BB720[115];
extern char s_7BB794[69];
extern char s_7BB7DC[48];
extern char s_7BB80C[25];
extern char s_7BB828[135];
extern char s_7BB8B0[100];
extern char s_7BB914[43];
extern char s_7BB940[58];
struct Conv_Obj547970 {
    void Finish();
    void f546F40();
};
struct Conv_More : Conv_Base {
    int ClearInConversation();
    int StartSpiritReturn(unsigned short, int);
};
class ShaminoConversationProcess : public Conv_Base {
public:
    void Run_6730F0();
};
// 6730F0 ShaminoConversationProcess::Run: Slot 004: conversation of Shamino as a state machine with 22 states; sets 2 story flags.
void ShaminoConversationProcess::Run_6730F0()
{
    int tE30, t10AE, i;
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 2:
        if (IsFlagSet(0x100)) {
            QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB940, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        m218 = 0;
        break;
    case 1:
        if (IsFlagSet(0x100)) {
            if (IsFlagSet(0x101)) {
                if (IsFlagSet(0x156)) {
                    m218 = (IsFlagSet(222) ? 4 : 0);
                    break;
                }
                QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB914, -1, 0), -1, 0, 0, 1, b_74D76C);
                m218 = 14;
                break;
            }
            m218 = 5;
            break;
        }
        m218 = 0;
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB8B0, -1, 0), 11, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB828, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(13))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB794, 54, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB7DC, 57, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB80C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 13:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB720, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB708, -1, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB7DC, 57, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB80C, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB6BC, -1, 0), 112, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB63C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7BB608, -1, 0), 60, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB5C4, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB524, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7BB4EC, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB4A4, -1, 0), 54, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7BB374), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(17))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB308, 112, 0)))->AddReply(18))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB33C, 54, 0)))->AddReply(19))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB35C, 64, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB288, -1, 0), 57, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB220, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB19C, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB11C, -1, 0), 100, 0, 0, 1, b_74D76C);
        SetFlag(0x101);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB708, -1, 0)))->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB7DC, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 28:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB6BC, -1, 0), 112, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB63C, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7BB608, -1, 0), 60, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB5C4, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB524, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7BB4EC, -1, 0), 0, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB4A4, -1, 0), 54, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7BB374), 0);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB308, 112, 0)))->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB33C, 54, 0)))->AddReply(29))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB35C, 64, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 29:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB288, -1, 0), 57, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB220, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB19C, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB11C, -1, 0), 100, 0, 0, 1, b_74D76C);
        SetFlag(0x101);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB098, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 11;
        break;
    case 16:
        if (IsFlagSet(0x101)) {
            if (IsFlagSet(0x156)) {
                QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB06C, -1, 0), -1, 0, 0, 1, b_74D76C);
                m218 = 0;
                break;
            }
            QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BB014, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 0;
            break;
        }
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAFE0, -1, 0), -1, 0, 0, 1, b_74D76C);
    case 17:
    case 19:
        m218 = 18;
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAF24, -1, 0), 112, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB708, -1, 0)))->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BAEAC, 57, 0)))->AddReply(22))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BAEF4, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 22:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAE3C, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(16))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BB708, -1, 0)))->AddReply(21))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BAEAC, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 21:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BADB0, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAD34, -1, 0), 101, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BACAC, 100, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BACD8, 60, 0)))->AddReply(26))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BAD10, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 26:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAC1C, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BACAC, 100, 0)))->AddReply(25))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BACD8, 60, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 25:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BABB8, -1, 0), 54, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(23))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BACAC, 100, 0)))->AddReply(26))->SetReplyText(GetNpcText(g_98F31C, (int)s_7BAD10, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 23:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAB74, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAAF8, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BAA80, -1, 0), 112, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText(g_98F31C, (int)s_7BA9D4, -1, 0), 57, 0, 0, 1, b_74D76C);
        AddJournalEntry(GetUiText((int)s_7BA874), 0);
        tE30 = IsFlagSet(0x101);
        if (!tE30) {
            QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA844, -1, 0), -1, 0, 0, 1, b_74D76C);
            m218 = 28;
            break;
        }
        m218 = 11;
        break;
    case 11:
        SetFlag(0x156);
        AddGesture((g_98F31C + 0x768), 25, 0);
        ((Conv_More *)this)->StartSpiritReturn(126, 0xd31e);
        m218 = 0;
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA810, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA778, -1, 0), 38, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA708, -1, 0), 100, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA69C, -1, 0), 11, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 100:
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA614, -1, 0), 57, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x768), (int)s_7BA59C, -1, 0), 11, 0, 0, 1, b_74D76C);
        m218 = 12;
        break;
    case 12:
        AddJournalEntry(GetUiText((int)s_7BA4F8), 0);
        *(int *)((int)this + 0x2b8) = 0;
        m218 = 0;
        FinishStep();
        ((Conv_More *)g_98F31C)->ClearInConversation();
        i = *(int *)(*(int *)(g_850228 + 0xc0) + 0x1c);
        if (i) { ((Conv_Obj547970 *)i)->Finish(); ((Conv_Obj547970 *)i)->f546F40(); operator delete((void *)i); *(int *)(*(int *)(g_850228 + 0xc0) + 0x1c) = 0; };
        t10AE = ((Conv_Base *)g_13259C4)->GetRoot();
        ((Conv_Base *)*(int *)(t10AE + 0xd8))->SetState(*(int *)((int)this + 0x2f8));
        ((Conv_Base *)*(int *)(t10AE + 0xd8))->ShowEquipment(*(unsigned char *)((int)this + 0x2fc));
        *(int *)((int)this + 0x310) = 0;
        RunTriggerOfNpc((g_98F31C + 0x768), 1);
        return;
    case 27:
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
