#include "conversation/TommyConversationProcess.h"
char s_hey_TCP[] = "";
char s_sorry_TCP[] = "";
Npc_TCP *g_Npc_TCP;
char g_flag_TCP;
void Base_TCP::StartStep() {}
void Base_TCP::QueueLine(int, int, int, int, int, char) {}
int Base_TCP::GetNpcText(struct Npc_TCP *, char const *, int, int) { return 0; }
int Base_TCP::IsFlagSet(int) { return 0; }
int Base_TCP::FinishStep() { return 0; }
int Base_TCP::WaitForParticipants() { return 0; }
