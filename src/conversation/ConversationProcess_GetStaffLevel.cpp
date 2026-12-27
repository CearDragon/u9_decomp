struct Npc_61E0A0 { char _0[0x130]; int m130; };
extern Npc_61E0A0 *g_Npc_61E0A0;
class RaphaelConversationProcess { public: int GetStaffLevel(); };
// 61E0A0 ConversationProcess::GetStaffLevel: Returns the StaffLevel skill of the Avatar, 0 to 3.
int RaphaelConversationProcess::GetStaffLevel()
{
    return g_Npc_61E0A0->m130;
}
