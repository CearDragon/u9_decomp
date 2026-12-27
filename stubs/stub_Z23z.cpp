#include "conversation/EllaConversationProcess.h"
char s_thieves_ECP[] = "";
Npc_ECP *g_Npc_ECP;
char g_flag_ECP;
void Base_ECP::QueueRemark(int, int, int, int, char) {}
int Base_ECP::GetNpcText(struct Npc_ECP *, char const *, int, int) { return 0; }
void Base_ECP::StartStep() {}
void Base_ECP::SetFight(struct Npc_ECP *, struct Npc_ECP *) {}
int Base_ECP::FinishStep() { return 0; }
int Base_ECP::WaitForParticipants() { return 0; }
