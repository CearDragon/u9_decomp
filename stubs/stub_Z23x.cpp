#include "conversation/WyrmguardDamonConversationProcess.h"
char s_treat_WDCP[] = "";
Npc_WDCP *g_Npc_WDCP;
char g_flag_WDCP;
void Base_WDCP::SetFight(struct Npc_WDCP *, struct Npc_WDCP *) {}
void Base_WDCP::QueueRemark(int, int, int, int, char) {}
int Base_WDCP::GetNpcText(struct Npc_WDCP *, char const *, int, int) { return 0; }
void Base_WDCP::StartStep() {}
int Base_WDCP::FinishStep() { return 0; }
int Base_WDCP::WaitForParticipants() { return 0; }
