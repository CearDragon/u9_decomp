#include "conversation/ShrineJusticeConversationProcess.h"
// 69A470 ShrineJusticeConversationProcess::InitParticipants: Fills the list of speaking NPCs (ShrineJustice) and sets the first state: 1, or the number of the trigger that started it.
void ShrineJusticeConversationProcess::Init_69A470() {
    m214 = 1;
    int t = g_trig_ShrineJustice69A;
    if (t)
        m214 = t;
    m248 = (int)g_Npc_ShrineJustice69A + 0x3ef4;
    m24c = 0;
    ResolveGenericSpeaker();
    m318 = 0;
    m218 = m214;
}
