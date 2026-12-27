#include "conversation/KyraConversationProcess.h"
char s_a_KCP[111]; char s_b_KCP[99]; char s_c_KCP[100]; char s_d_KCP[134]; char s_e_KCP[7];
Npc_KCP *g_Npc_KCP;
char g_flag_KCP;
void Base_KCP::QueueLine(int, int, int, int, int, char) {}
int Base_KCP::IsFlagSet(int) { return 0; }
void Base_KCP::StartStep() {}
void Base_KCP::QueueRemark(int, int, int, int, char) {}
int Base_KCP::GetNpcText(struct Npc_KCP *, char const *, int, int) { return 0; }
int Base_KCP::FinishStep() { return 0; }
int Base_KCP::WaitForParticipants() { return 0; }
