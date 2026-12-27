#include "conversation/CircleStonesConversationProcess.h"

// 68FD60 CircleStonesConversationProcess::CircleStonesConversationProcess: Constructor for loading a saved game: base constructor, class name and vtable only.
CircleStonesConversationProcess::CircleStonesConversationProcess()
{
    SetName(str_CircleStonesConversationProcess);
}

// 68FDE0 CircleStonesConversationProcess::CircleStonesConversationProcess: Constructor that starts the conversation of CircleStones: base constructor with speaker and partner, class name, then the first state.
CircleStonesConversationProcess::CircleStonesConversationProcess(ElemSlot a, ElemSlot b, int c, int d) : Base_CSCP(a, b, c, d)
{
    SetName(str_CircleStonesConversationProcess);
    InitParticipants();
}

// 68FF00 CircleStonesConversationProcess::Run: Slot 004: conversation of CircleStones as a state machine with 5 states.
void CircleStonesConversationProcess::Run()
{
    if (WaitForParticipants()) return;
    if (FinishStep()) return;
    switch (m218) {
    case 100:
        BeginWithoutLine();
        m218 = 7;
        break;
    case 7:
        AskMoongateInput(GetNpcText((Npc_CSCP *)((char *)g_Npc_CSCP + 0x9910), s_mantra_CSCP, -1, 0), 4, 5, 6, 100);
        break;
    case 4:
        QueueLine(GetNpcText((Npc_CSCP *)((char *)g_Npc_CSCP + 0x9910), s_dontund_CSCP, -1, 0), -1, 0, 0, 1, g_flag_CSCP);
        m218 = 0;
        break;
    case 5:
        QueueLine(GetNpcText((Npc_CSCP *)((char *)g_Npc_CSCP + 0x9910), s_notclear_CSCP, -1, 0), -1, 0, 0, 1, g_flag_CSCP);
        m218 = 0;
        break;
    case 6:
        QueueLine(GetNpcText((Npc_CSCP *)((char *)g_Npc_CSCP + 0x9910), s_clear_CSCP, -1, 0), -1, 0, 0, 1, g_flag_CSCP);
        m218 = 0;
        break;
    default:
        m218 = 0;
        break;
    }
    StartStep();
}
