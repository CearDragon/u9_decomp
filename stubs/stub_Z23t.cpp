#include "conversation/LindaConversationProcess.h"
char s_hello_LCP[] = "";
Npc_LCP *g_Npc_LCP;
char g_flag_LCP;
void Base_LCP::StartStep() {}
void Base_LCP::QueueLine(int, int, int, int, int, char) {}
int Base_LCP::GetNpcText(struct Npc_LCP *, char const *, int, int) { return 0; }
int Base_LCP::FinishStep() { return 0; }
int Base_LCP::WaitForParticipants() { return 0; }
