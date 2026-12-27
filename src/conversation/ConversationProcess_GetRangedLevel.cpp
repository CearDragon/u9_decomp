/* twin of 0061E0A0 (auto_twin.py) */
#include "conversation/ConversationProcess_61E0B0.h"
// 61E0B0 ConversationProcess::GetRangedLevel: Returns the RangedLevel skill of the Avatar, 0 to 3.
int K61E0B0::GetRangedLevel()
{
    return At_(g_Npc_61E0A0->m130, 4);
}
