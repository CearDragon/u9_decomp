#include "conversation/GabeConversationProcess.h"
char s_more_GCP[] = "";
char s_gold_GCP[] = "";
Npc_GCP *g_Npc_GCP;
char g_flag_GCP;
void Base_GCP::StartStep() {}
void Base_GCP::QueueLine(int, int, int, int, int, char) {}
int Base_GCP::GetNpcText(struct Npc_GCP *, char const *, int, int) { return 0; }
int Base_GCP::IsFlagSet(int) { return 0; }
int Base_GCP::FinishStep() { return 0; }
int Base_GCP::WaitForParticipants() { return 0; }
