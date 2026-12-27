#include "conversation/SalvadorConversationProcess.h"
char s_who_SCP[] = "";
char s_chalice_SCP[] = "";
Npc_SCP *g_Npc_SCP;
char g_flag_SCP;
void Base_SCP::QueueRemark(int, int, int, int, char) {}
int Base_SCP::GetNpcText(struct Npc_SCP *, char const *, int, int) { return 0; }
void Base_SCP::SetSpeakerFight(struct Npc_SCP *) {}
void Base_SCP::StartStep() {}
int Base_SCP::FinishStep() { return 0; }
int Base_SCP::WaitForParticipants() { return 0; }
