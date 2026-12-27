#include "conversation/KatrinaConversationProcess.h"

// GypsyConversationProcess: start values, called by the constructor 0x6880C0 (O12g)
extern int g_trig_688190;
extern char *g_npc_688190;
struct Gypsy_688190 {
    char _0[0x214];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    char *m248;
    int m24c;
    char _250[0x268 - 0x250];
    int m268;
    char _26c[0x354 - 0x26c];
    int m354;
    void ResolveGenericSpeaker();
    void InitParticipants();
};
// 688190 GypsyConversationProcess::InitParticipants: Fills the list of speaking NPCs (Gypsy) and sets the first state: 1, or the number of the trigger that started it.
void Gypsy_688190::InitParticipants()
{
    m214 = 1;
    if (g_trig_688190) m214 = g_trig_688190;
    m248 = g_npc_688190 + 0x78f8;
    m24c = 0;
    ResolveGenericSpeaker();
    m218 = m214;
    m354 = 0;
    m268 = 0;
}

extern char s_7CF5AC[89];
extern char s_7CF608[43];
extern char s_7CF634[70];
extern char s_7CF67C[50];
extern char s_7CF6B0[184];
extern char s_7CF768[98];
extern char s_7CF7CC[174];
extern char s_7CF87C[107];
extern char s_7CF8E8[169];
extern char s_7CF994[101];
extern char s_7CF9FC[181];
extern char s_7CFAB4[104];
extern char s_7CFB1C[166];
extern char s_7CFBC4[101];
extern char s_7CFC2C[172];
extern char s_7CFCD8[106];
extern char s_7CFD44[156];
extern char s_7CFDE0[103];
extern char s_7CFE48[147];
extern char s_7CFEDC[100];
extern char s_7CFF40[118];
extern char s_7CFFB8[45];
extern char s_7CFFE8[37];
extern char s_7D0010[27];
extern char s_7D002C[19];
extern char s_7D0040[15];
extern char s_7D0050[144];
extern char s_7D00E0[35];
extern char s_7D0104[33];
extern char s_7D0128[14];
extern char s_7D0138[20];
extern char s_7D014C[18];
extern char s_7D0160[12];
extern char s_7D016C[67];
extern char s_7D01B0[63];
extern char s_7D01F0[36];
extern char s_7D0214[88];
extern char s_7D026C[44];
extern char s_7D0298[14];
extern char s_7D02A8[29];
extern char s_7D02C8[15];
extern char s_7D02D8[52];
extern char s_7D030C[73];
extern char s_7D0358[26];
extern char s_7D0374[47];
extern char s_7D03A4[38];
extern char s_7D03CC[37];
extern char s_7D03F4[63];
extern char s_7D0434[38];
extern char s_7D045C[48];
extern char s_7D048C[40];
struct Conv_Snd {
    int Set_6159F0(int, char);
};
struct Conv_More2 : Conv_Base {
    int SetStrength(int);
    int SetDexterity(int);
    int SetIntelligence(int);
    int Get_6159D0(int);
    int ReleaseCameraMarker();
    int ShowGypsyCards(int, int);
    int SetZoom(int, int);
    int AskVirtueQuestion(int, int);
    int ShuffleVirtues();
};
class GypsyConversationProcess : public Conv_Base {
public:
    void Run_6881F0();
};
// 6881F0 GypsyConversationProcess::Run: Slot 004: conversation of Gypsy as a state machine with 17 states; sets 2 story flags.
void GypsyConversationProcess::Run_6881F0()
{
    int i;
    short *q;
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    if (IsFlagSet(69)) {
        if (m218 == 2) QueueRemark(GetNpcText((g_98F31C + 0x78f8), (int)s_7D048C, -1, 0), -1, 0, 1, b_74D76C);
        else if (m218 == 1) QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D045C, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        StartStep();
        return;
    }
    if (m218 == 10) {
        ((int *)((int)this + 0x344))[(*(int *)((int)this + 0x320))] = (*(int *)((int)this + 0x318));
        (*(int *)((int)this + 0x320))++;
    } else if (m218 == 11) {
        ((int *)((int)this + 0x344))[(*(int *)((int)this + 0x320))] = (*(int *)((int)this + 0x31c));
        (*(int *)((int)this + 0x320))++;
    }
    if ((*(int *)((int)this + 0x354)) == 1) {
        if ((*(int *)((int)this + 0x320)) < 4) {
            ((Conv_More2 *)this)->AskVirtueQuestion((*(int *)((int)this + 0x320)), (*(int *)((int)this + 0x320)) + 4);
            StartStep();
            return;
        }
        (*(int *)((int)this + 0x354)) = 2;
        (*(int *)((int)this + 0x320)) = 0;
        for (i = 0; i < 4; i++) ((int *)((int)this + 0x324))[i] = ((int *)((int)this + 0x344))[i];
    }
    if ((*(int *)((int)this + 0x354)) == 2) {
        if ((*(int *)((int)this + 0x320)) < 2) {
            ((Conv_More2 *)this)->AskVirtueQuestion((*(int *)((int)this + 0x320)), (*(int *)((int)this + 0x320)) + 2);
            StartStep();
            return;
        }
        (*(int *)((int)this + 0x354)) = 3;
        (*(int *)((int)this + 0x320)) = 0;
        for (i = 0; i < 2; i++) ((int *)((int)this + 0x324))[i] = ((int *)((int)this + 0x344))[i];
    }
    if ((*(int *)((int)this + 0x354)) == 3) {
        if ((*(int *)((int)this + 0x320)) == 0) {
            ((Conv_More2 *)this)->AskVirtueQuestion(0, 1);
            StartStep();
            return;
        }
        (*(int *)((int)this + 0x354)) = 0;
        ((Conv_More2 *)this)->ReleaseCameraMarker();
        if ((*(int *)((int)this + 0x318)) == ((int *)((int)this + 0x344))[0]) ((Conv_More2 *)this)->ShowGypsyCards(((int *)((int)this + 0x324))[0], -1);
        else if ((*(int *)((int)this + 0x31c)) == ((int *)((int)this + 0x344))[0]) ((Conv_More2 *)this)->ShowGypsyCards(-1, ((int *)((int)this + 0x324))[0]);
        else ((Conv_More2 *)this)->ShowGypsyCards(-1, -1);
        ((Conv_Snd *)g_1333E64)->Set_6159F0(480, *(char *)((int)this + 0x344));
        *(short *)(g_98F31C + 0x3a) = 0;
        q = (short *)(g_98F31C + 0x3a);
        q[2] = 0;
        q[1] = 0;
        ((Conv_More2 *)g_98F31C)->SetStrength(0);
        ((Conv_More2 *)g_98F31C)->SetDexterity(0);
        ((Conv_More2 *)g_98F31C)->SetIntelligence(0);
        m218 = 13;
    }
    switch (m218) {
    case 2:
        QueueRemark(GetNpcText((g_98F31C + 0x78f8), (int)s_7D048C, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 12:
        ((Conv_More2 *)this)->ShuffleVirtues();
        break;
    case 100:
        QueueRemark(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0434, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 1:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0434, -1, 0), 124, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 101:
        if (IsFlagSet(0x1b1)) {
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D03F4, -1, 0), 124, 0, 0, 1, b_74D76C);
            m218 = 14;
            break;
        }
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D03CC, -1, 0), 124, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 7;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x437a0000, 0x42f00000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 0;
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffef);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D03A4, -1, 0), 121, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0374, -1, 0), 119, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0358, -1, 0), 117, 0, 0, 1, b_74D76C);
        AddGesture((g_98F31C + 0x78f8), 120, 0);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D030C, -1, 0), 123, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 6;
        *(int *)(*(int *)((int)this + 0x294) + 0x10) = 0x42f00000;
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 30;
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x18) = 60;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcb);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D02D8, -1, 0), 120, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ADB60, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0298, -1, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02A8, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02C8, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        break;
    case 14:
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ADB60, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0298, -1, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02A8, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02C8, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D026C, -1, 0), 119, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 0;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffef);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0214, -1, 0), -1, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 0;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcf);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D01F0, -1, 0), 119, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 6;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 0;
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x18) = -20;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcf);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D01B0, -1, 0), 117, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D016C, -1, 0), -1, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0138, -1, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D014C, -1, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0160, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0128, -1, 0), 121, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 0;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcf);
        SetFlag(0x1b1);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0104, -1, 0), -1, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        m218 = 0;
        break;
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D00E0, -1, 0), -1, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 30;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcf);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0050, -1, 0), 121, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0040, -1, 0), 122, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ADB60, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02C8, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D0298, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        break;
    case 9:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D002C, -1, 0), 123, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x43160000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = 30;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffcf);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0010, -1, 0), 121, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7D0040, -1, 0), 122, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 0;
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7ADB60, -1, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7D02C8, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFFE8, -1, 0), 121, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 8;
        ((Conv_More2 *)*(int *)((int)this + 0x294))->SetZoom(0x430c0000, 0x42c80000);
        *(int *)(*(int *)((int)this + 0x294) + 0x8) = -30;
        *(int *)(*(int *)((int)this + 0x294) + 0xc) = -10;
        *(int *)(*(int *)((int)this + 0x294) + 0x4) = (*(int *)(*(int *)((int)this + 0x294) + 0x4) & 0xffffffef);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFFB8, -1, 0), 119, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFF40, -1, 0), 117, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        m218 = 12;
        break;
    case 13:
        switch ((((Conv_More2 *)g_1333E64)->Get_6159D0(0x1e0) & 0xff)) {
        case 0:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFEDC, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFE48, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 1:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFDE0, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFD44, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 2:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFCD8, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFC2C, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 3:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFBC4, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFB1C, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 4:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CFAB4, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF9FC, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 5:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF994, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF8E8, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 6:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF87C, -1, 0), -1, 0, 0, 1, b_74D76C);
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF7CC, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        case 7:
            QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF768, -1, 0), -1, 0, 0, 1, b_74D76C);
            break;
        }
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF6B0, -1, 0), -1, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF67C, -1, 0), 117, 0, 0, 1, b_74D76C);
        AddGesture((g_98F31C + 0x78f8), 122, 0);
        m218 = 15;
        break;
    case 15:
        RunTriggerOfNpc((g_98F31C + 0x78f8), 1);
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF634, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 16;
        break;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0x78f8), (int)s_7CF608, -1, 0), -1, 0, 0, 1, b_74D76C);
        *(int *)*(int *)((int)this + 0x294) = 2;
        SetFlag(69);
        AddJournalEntry(GetUiText((int)s_7CF5AC), 1);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
