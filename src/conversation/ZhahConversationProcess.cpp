#include "conversation/ZhahConversationProcess.h"
#define SAY(S) QueueLine(GetNpcText((Npc_ZCP *)((char *)g_Npc_ZCP + 0x10bdc), S, -1, 0), -1, 0, 0, 1, g_flag_ZCP); m294->f4 &= ~1u
// 664370 ZhahConversationProcess::Run: Slot 004: conversation of Zhah as a state machine with 2 states; may fight.
void ZhahConversationProcess::Run_664370()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    m30c = 400.0f;
    switch (m218) {
    default:
        m218 = 0;
        break;
    case 4:
        SetSpeakerFight(g_Npc_ZCP);
        m218 = 0;
        break;
    case 2:
        SAY(s_s0_ZCP);
        SAY(s_s1_ZCP);
        SAY(s_s2_ZCP);
        m218 = 4;
        break;
    }
    StartStep();
}
// 61AEE0 ConversationProcess::SetSpeakerFight: Makes the speaker attack an NPC now and again when the conversation ends.
void ZhahConversationProcess::SetSpeakerFight_61AEE0(Npc_ZCP *n)
{
    Ob_ZCP *x = m0d8.ent();
    Ob_ZCP *y = n->GetObject_4F1D90();
    if (x && y) {
        m300 = 1;
        m304.set(x);
        m308.set(y);
        g_Mgr_ZCP->StartFight(m304.ent(), m308.ent());
    }
}
// 664250 ZhahConversationProcess::ZhahConversationProcess: Constructor that starts the conversation of Zhah: base constructor with speaker and partner, class name, then the first state.
ZhahConversationProcess::ZhahConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_ZCP(a, b, c, d)
{
    SetName(str_ZhahConversationProcess);
    m18 = 0;
    InitParticipants();
}
