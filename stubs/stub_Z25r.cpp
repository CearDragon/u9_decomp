#include "conversation/Skeleton1ConversationProcess_6E61E0.h"
char s_a_S1CP[58]; char s_b_S1CP[52]; char s_c_S1CP[46]; char s_d_S1CP[62];
Npc_S1CP *g_Npc_S1CP;
char g_flag_S1CP;
void Base_S1CP::SetFight(struct Npc_S1CP *, struct Npc_S1CP *) {}
void Base_S1CP::StartStep() {}
void Base_S1CP::QueueLine(int, int, int, int, int, char) {}
int Base_S1CP::GetNpcText(struct Npc_S1CP *, char const *, int, int) { return 0; }
int Base_S1CP::FinishStep() { return 0; }
int Base_S1CP::WaitForParticipants() { return 0; }
