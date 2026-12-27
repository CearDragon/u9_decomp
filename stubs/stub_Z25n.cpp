#include "conversation/HairamConversationProcess.h"
char s_s0_HCP[18]; char s_s1_HCP[37]; char s_s2_HCP[43]; char s_s3_HCP[37]; char s_s4_HCP[29]; char s_s5_HCP[96]; char s_s6_HCP[39];
Npc_HCP *g_Npc_HCP;
char g_flag_HCP;
void Base_HCP::StartStep() {}
void Base_HCP::QueueRemark(int, int, int, int, char) {}
int Base_HCP::GetNpcText(struct Npc_HCP *, char const *, int, int) { return 0; }
int Base_HCP::FinishStep() { return 0; }
int Base_HCP::WaitForParticipants() { return 0; }
