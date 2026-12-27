#include "conversation/ByronConversationProcess.h"
char s_ello_BCP[60];
char s_bad_BCP[44];
Npc_BCP *g_Npc_BCP;
char g_flag_BCP;
void Base_BCP::SetFight(struct Npc_BCP *, struct Npc_BCP *) {}
void Base_BCP::StartStep() {}
void Base_BCP::QueueLine(int, int, int, int, int, char) {}
int Base_BCP::GetNpcText(struct Npc_BCP *, char const *, int, int) { return 0; }
void Base_BCP::SetFlag(int) {}
int Base_BCP::IsFlagSet(int) { return 0; }
int Base_BCP::FinishStep() { return 0; }
int Base_BCP::WaitForParticipants() { return 0; }
