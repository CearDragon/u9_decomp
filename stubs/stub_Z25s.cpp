#include "conversation/GeoffreyConversationProcess.h"
char s_a_GCP2[164]; char s_b_GCP2[150]; char s_c_GCP2[130]; char s_d_GCP2[46]; char s_e_GCP2[50];
Npc_GCP2 *g_Npc_GCP2;
char g_flag_GCP2;
void Base_GCP2::QueueLine(int, int, int, int, int, char) {}
void Base_GCP2::StartStep() {}
void Base_GCP2::QueueRemark(int, int, int, int, char) {}
int Base_GCP2::GetNpcText(struct Npc_GCP2 *, char const *, int, int) { return 0; }
int Base_GCP2::IsFlagSet(int) { return 0; }
int Base_GCP2::FinishStep() { return 0; }
int Base_GCP2::WaitForParticipants() { return 0; }
