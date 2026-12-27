#include "conversation/EveConversationProcess.h"
char s_well_EVE[] = "";
char s_better_EVE[] = "";
char s_true_EVE[] = "";
Npc_EVE *g_Npc_EVE;
char g_flag_EVE;
void Base_EVE::QueueLine(int, int, int, int, int, char) {}
int Base_EVE::GetNpcText(struct Npc_EVE *, char const *, int, int) { return 0; }
void Base_EVE::StartStep() {}
void Base_EVE::SetFight(struct Npc_EVE *, struct Npc_EVE *) {}
int Base_EVE::FinishStep() { return 0; }
int Base_EVE::WaitForParticipants() { return 0; }
