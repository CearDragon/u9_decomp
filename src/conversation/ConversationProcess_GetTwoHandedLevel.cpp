/* twin of 0061E0A0 (auto_twin.py) */
#include "conversation/ConversationProcess_61E090.h"
// 61E090 ConversationProcess::GetTwoHandedLevel: Returns the TwoHandedLevel skill of the Avatar, 0 to 3.
int K61E090::GetTwoHandedLevel()
{
    return At_(g_Npc_61E0A0->m130, -4);
}
