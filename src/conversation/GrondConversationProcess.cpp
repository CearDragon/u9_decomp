#include "conversation/WislemConversationProcess.h"
#include "conversation/KatrinaConversationProcess.h"

struct ElemSlot { int v; ElemSlot(const ElemSlot &o); void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct ConversationProcess {           /* base of every *ConversationProcess: ctors 0x617C00 / 0x617E20, dtor 0x617F00 */
    virtual ~ConversationProcess();
    ConversationProcess(ElemSlot a, ElemSlot b, int c, int d);
    ConversationProcess();
    void SetName(const char *s);       /* 0x5DDC40 (Process::SetName) */
    char _04[0x14];
    int f18;
    char _1c[0xd8 - 0x1c];
};

struct C667AE0 : ConversationProcess {
    C667AE0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C667AE0();
    void InitParticipants();
};
char str_667AE0[2];
// 667AE0 GrondConversationProcess::GrondConversationProcess: Constructor that starts the conversation of Grond: base constructor with speaker and partner, class name, then the first state.
C667AE0::C667AE0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_667AE0);
    f18 = 0;
    InitParticipants();
}
C667AE0::~C667AE0() {}
void C667AE0::InitParticipants() {}

struct C66BAA0 : ConversationProcess {
    C66BAA0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C66BAA0();
    void InitParticipants();
};
char str_66BAA0[2];
// 66BAA0 DartaneConversationProcess::DartaneConversationProcess: Constructor that starts the conversation of Dartane: base constructor with speaker and partner, class name, then the first state.
C66BAA0::C66BAA0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_66BAA0);
    f18 = 0;
    InitParticipants();
}
C66BAA0::~C66BAA0() {}
void C66BAA0::InitParticipants() {}

struct C6802D0 : ConversationProcess {
    C6802D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6802D0();
    void InitParticipants();
};
char str_6802D0[2];
// 6802D0 MarekConversationProcess::MarekConversationProcess: Constructor that starts the conversation of Marek: base constructor with speaker and partner, class name, then the first state.
C6802D0::C6802D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6802D0);
    f18 = 0;
    InitParticipants();
}
C6802D0::~C6802D0() {}
void C6802D0::InitParticipants() {}

struct C683580 : ConversationProcess {
    C683580(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C683580();
    void InitParticipants();
};
char str_683580[2];
// 683580 JuliaGhostConversationProcess::JuliaGhostConversationProcess: Constructor that starts the conversation of JuliaGhost: base constructor with speaker and partner, class name, then the first state.
C683580::C683580(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_683580);
    f18 = 0;
    InitParticipants();
}
C683580::~C683580() {}
void C683580::InitParticipants() {}

struct C6A8C70 : ConversationProcess {
    C6A8C70(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6A8C70();
    void InitParticipants();
};
char str_6A8C70[2];
// 6A8C70 OldJakConversationProcess::OldJakConversationProcess: Constructor that starts the conversation of OldJak: base constructor with speaker and partner, class name, then the first state.
C6A8C70::C6A8C70(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6A8C70);
    f18 = 0;
    InitParticipants();
}
C6A8C70::~C6A8C70() {}
void C6A8C70::InitParticipants() {}

struct C6B7730 : ConversationProcess {
    C6B7730(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6B7730();
    void InitParticipants();
};
char str_6B7730[2];
// 6B7730 UghConversationProcess::UghConversationProcess: Constructor that starts the conversation of Ugh: base constructor with speaker and partner, class name, then the first state.
C6B7730::C6B7730(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6B7730);
    f18 = 0;
    InitParticipants();
}
C6B7730::~C6B7730() {}
void C6B7730::InitParticipants() {}

struct C6BB7C0 : ConversationProcess {
    C6BB7C0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6BB7C0();
    void InitParticipants();
};
char str_6BB7C0[2];
// 6BB7C0 AshlingConversationProcess::AshlingConversationProcess: Constructor that starts the conversation of Ashling: base constructor with speaker and partner, class name, then the first state.
C6BB7C0::C6BB7C0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6BB7C0);
    f18 = 0;
    InitParticipants();
}
C6BB7C0::~C6BB7C0() {}
void C6BB7C0::InitParticipants() {}

struct C6D1DF0 : ConversationProcess {
    C6D1DF0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6D1DF0();
    void InitParticipants();
};
char str_6D1DF0[2];
// 6D1DF0 GenericMinocGuardConversationProcess::GenericMinocGuardConversationProcess: Constructor that starts the conversation of GenericMinocGuard: base constructor with speaker and partner, class name, then the first state.
C6D1DF0::C6D1DF0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6D1DF0);
    f18 = 0;
    InitParticipants();
}
C6D1DF0::~C6D1DF0() {}
void C6D1DF0::InitParticipants() {}

struct C6DDEC0 : ConversationProcess {
    C6DDEC0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DDEC0();
    void InitParticipants();
};
char str_6DDEC0[2];
// 6DDEC0 KatieConversationProcess::KatieConversationProcess: Constructor that starts the conversation of Katie: base constructor with speaker and partner, class name, then the first state.
C6DDEC0::C6DDEC0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DDEC0);
    f18 = 0;
    InitParticipants();
}
C6DDEC0::~C6DDEC0() {}
void C6DDEC0::InitParticipants() {}

struct C6DFB60 : ConversationProcess {
    C6DFB60(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6DFB60();
    void InitParticipants();
};
char str_6DFB60[2];
// 6DFB60 HerzogConversationProcess::HerzogConversationProcess: Constructor that starts the conversation of Herzog: base constructor with speaker and partner, class name, then the first state.
C6DFB60::C6DFB60(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6DFB60);
    f18 = 0;
    InitParticipants();
}
C6DFB60::~C6DFB60() {}
void C6DFB60::InitParticipants() {}

struct C6E7120 : ConversationProcess {
    C6E7120(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C6E7120();
    void InitParticipants();
};
char str_6E7120[2];
// 6E7120 SimonConversationProcess::SimonConversationProcess: Constructor that starts the conversation of Simon: base constructor with speaker and partner, class name, then the first state.
C6E7120::C6E7120(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_6E7120);
    f18 = 0;
    InitParticipants();
}
C6E7120::~C6E7120() {}
void C6E7120::InitParticipants() {}

struct C7039D0 : ConversationProcess {
    C7039D0(ElemSlot a, ElemSlot b, int c, int d);
    virtual ~C7039D0();
    void InitParticipants();
};
char str_7039D0[2];
// 7039D0 DermotConversationProcess::DermotConversationProcess: Constructor that starts the conversation of Dermot: base constructor with speaker and partner, class name, then the first state.
C7039D0::C7039D0(ElemSlot a, ElemSlot b, int c, int d) : ConversationProcess(a, b, c, d)
{
    SetName(str_7039D0);
    f18 = 0;
    InitParticipants();
}
C7039D0::~C7039D0() {}
void C7039D0::InitParticipants() {}

/* GrondConversationProcess: generated by model_eval/conv_gen.py */
class GrondConversationProcess : public Conv_Base {
public:
    void Run_667C00();
};
// 667C00 GrondConversationProcess::Run: Slot 004: conversation of Grond as a state machine with 18 states; trades, sets 1 story flag.
void GrondConversationProcess::Run_667C00()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 20:
        QueueRemark(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1B60, -1, 0), -1, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 1:
        m218 = (IsFlagSet(0x1b2) ? 18 : 17);
        break;
    case 18:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1B28, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0));
        if (Shop_CanSellAnything_42EA10(0x15b)) {
            ((Conv_Base *)menu()->AddReply(19))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
        }
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1A88, 54, 0)))->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1ABC, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 17:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B19F0, -1, 0), 29, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B19AC, -1, 0)))->AddReply(5))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B19C8, 41, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 5:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1908, -1, 0), 60, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B19AC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 4:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B18F0, -1, 0), 109, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 7:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1820, -1, 0), 92, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B17F8, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 8:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B16FC, -1, 0), 100, 0x1f4, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(9))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1698, -1, 0)))->AddReply(10))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B16C0, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 9:
        SetFlag(0x1b2);
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B162C, -1, 0), 100, 0, 0, 1, b_74D76C);
        ((Conv_Base *)menu()->AddReply(11))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1A88, 54, 0));
        if (Shop_CanSellAnything_42EA10(0x15b)) {
            ((Conv_Base *)menu()->AddReply(19))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1AE4, -1, 0));
        }
        ((Conv_Base *)menu()->AddReply(12))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1ABC, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 12:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1614, -1, 0), 58, 0, 0, 1, b_74D76C);
        m218 = 13;
        break;
    case 13:
        BookGump_OpenBuyMenu(224);
        m218 = 16;
        break;
    case 19:
        BookGump_OpenSellMenu(0x15b);
        m218 = 16;
        break;
    case 11:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B15F4, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(6))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B19AC, -1, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 6:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B159C, -1, 0), 112, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B14F8, -1, 0), 45, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B144C, -1, 0), 101, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(4))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1B08, 11, 0)))->AddReply(7))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1404, 60, 0)))->AddReply(8))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B1428, 100, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 10:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B136C, -1, 0), 57, 0, 0, 1, b_74D76C);
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1334, -1, 0), -1, 0, 0, 1, b_74D76C);
        ((Conv_Base *)((Conv_Base *)((Conv_Base *)menu()->AddReply(14))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B12EC, 54, 0)))->AddReply(15))->SetReplyText(GetNpcText(g_98F31C, (int)s_7B130C, 57, 0));
        m214 = m218;
        m218 = 255;
        ShowRepliesOf(g_98F31C);
        break;
    case 15:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B12C0, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 14:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1258, -1, 0), 0, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    case 16:
        QueueLine(GetNpcText((g_98F31C + 0xa1b4), (int)s_7B1224, -1, 0), -1, 0, 0, 1, b_74D76C);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
