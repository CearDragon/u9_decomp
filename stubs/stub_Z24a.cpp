#include "conversation/LandisConversationProcess.h"
char s_who_LACP[] = "";
Npc_LACP *g_Npc_LACP;
char g_flag_LACP;
void Base_LACP::QueueLine(int, int, int, int, int, char) {}
int Base_LACP::GetNpcText(struct Npc_LACP *, char const *, int, int) { return 0; }
int Base_LACP::IsFlagSet(int) { return 0; }
void Base_LACP::StartStep() {}
void Base_LACP::SetFight(struct Npc_LACP *, struct Npc_LACP *) {}
int Base_LACP::FinishStep() { return 0; }
int Base_LACP::WaitForParticipants() { return 0; }
