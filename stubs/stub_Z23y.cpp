#include "conversation/FelixConversationProcess.h"
char s_thanks_FCP[] = "";
char s_luck_FCP[] = "";
Npc_FCP *g_Npc_FCP;
char g_flag_FCP;
void Base_FCP::StartStep() {}
void Base_FCP::QueueLine(int, int, int, int, int, char) {}
int Base_FCP::GetNpcText(struct Npc_FCP *, char const *, int, int) { return 0; }
int Base_FCP::IsFlagSet(int) { return 0; }
int Base_FCP::FinishStep() { return 0; }
int Base_FCP::WaitForParticipants() { return 0; }
