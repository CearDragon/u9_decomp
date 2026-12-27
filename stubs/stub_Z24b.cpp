#include "conversation/AriaConversationProcess_6E34B0.h"
char s_hey_ACP[] = "";
Npc_ACP *g_Npc_ACP;
char g_flag_ACP;
void Base_ACP::QueueLine(int, int, int, int, int, char) {}
int Base_ACP::GetNpcText(struct Npc_ACP *, char const *, int, int) { return 0; }
void Base_ACP::SetFight(struct Npc_ACP *, struct Npc_ACP *) {}
void Base_ACP::StartStep() {}
int Base_ACP::FinishStep() { return 0; }
int Base_ACP::WaitForParticipants() { return 0; }
