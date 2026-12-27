#include "conversation/QuestionsProcess.h"
#define NPC ((Npc_697246 *)((char *)g_NpcTable_697246 + 0x125c8))
#define L(s) GetNpcText(NPC, s, -1, 0)
// 697470 QuestionsProcess::Run: Slot 004: conversation of Questions as a state machine with 8 states.
void C697350::Run()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    ElemSlot *s = &m0d8;
    s->touch();
    unsigned fl = (g_Recs_697246[s->v].id->flags >> 14) & 0xf;
    switch (m218) {
    case 6:
        if (IsFlagSet(0x15e)) {
            m218 = 4;
        } else {
            QueueLine(L(s_indeed_697246), -1, 0, 0, 1, g_flag_697246);
            m218 = 5;
        }
        break;
    case 100:
        m268 = 1;
        switch (fl) {
        case 2:
        QueueLine(L(s_welcome_697246), -1, 0, 0, 1, g_flag_697246);
        AskTextInput(L(s_mantra_697246), L(s_empty_697246), 100, 6, 5);
        break;
        case 0:
            QueueLine(L(s_hold_697246), -1, 0, 0, 1, g_flag_697246);
            AskTextInput(L(s_wordpower_697246), L(s_inopia_697246), 100, 4, 5);
            break;
        case 1:
        QueueLine(L(s_halt_697246), -1, 0, 0, 1, g_flag_697246);
        AskTextInput(L(s_password_697246), L(s_keelhaul_697246), 100, 4, 5);
        break;
        case 3:
        QueueLine(L(s_magus_697246), -1, 0, 0, 1, g_flag_697246);
        AskTextInput(L(s_life_697246), L(s_sanct_697246), 100, 4, 5);
        break;
        case 4:
        QueueLine(L(s_magus_697246), -1, 0, 0, 1, g_flag_697246);
        AskTextInput(L(s_armageddon_697246), L(s_vaskal_697246), 100, 4, 5);
        break;
        case 5:
            QueueLine(L(s_found_697246), -1, 0, 0, 1, g_flag_697246);
            m218 = 4;
            break;
        }
        break;
    case 4:
        g_trig_697246->Trigger_RunScript(g_Recs_697246[m0d8.v].id, 2, 0);
        m218 = 0;
        break;
    case 5:
        g_trig_697246->Trigger_RunScript(g_Recs_697246[m0d8.v].id, 3, 0);
        m218 = 0;
        break;
    default:
        m218 = 0;
    case 2:
        break;
    }
    StartStep();
}
