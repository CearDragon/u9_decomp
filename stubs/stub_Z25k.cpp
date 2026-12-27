#include "conversation/RavenCourtConversationProcess.h"
char s_glad_RCCP[120];
char s_ha_RCCP[70];
char s_thought_RCCP[140];
Npc_RCCP *g_Npc_RCCP;
char g_flag_RCCP;
void Base_RCCP::RunTriggerOfNpc(struct Npc_RCCP *, int) {}
void Base_RCCP::AddJournalEntryOnce(int, int, int) {}
int Base_RCCP::GetUiText(const char *) { return 0; }
void Base_RCCP::StartStep() {}
void Base_RCCP::QueueLine(int, int, int, int, int, char) {}
int Base_RCCP::GetNpcText(struct Npc_RCCP *, char const *, int, int) { return 0; }
int Base_RCCP::IsNpcInRegion(struct Npc_RCCP *, int) { return 0; }
int Base_RCCP::FinishStep() { return 0; }
int Base_RCCP::WaitForParticipants() { return 0; }
