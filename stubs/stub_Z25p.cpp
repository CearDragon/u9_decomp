#include "conversation/SirReynaldConversationProcess.h"
char s_a_SRCP[77]; char s_b_SRCP[134]; char s_c_SRCP[132]; char s_d_SRCP[164];
Npc_SRCP *g_Npc_SRCP;
char g_flag_SRCP;
void Base_SRCP::AddJournalEntryOnce(int, int, int) {}
int Base_SRCP::GetUiText(const char *) { return 0; }
int Base_SRCP::IsFlagSet(int) { return 0; }
void Base_SRCP::SetFlag(int) {}
void Base_SRCP::QueueLine(int, int, int, int, int, char) {}
int Base_SRCP::GetNpcText(struct Npc_SRCP *, char const *, int, int) { return 0; }
void Base_SRCP::GiveItemToNpc(struct Npc_SRCP *, int, int, int) {}
void Base_SRCP::RunTriggerOfNpc(struct Npc_SRCP *, int) {}
void Base_SRCP::StartStep() {}
int Base_SRCP::FinishStep() { return 0; }
int Base_SRCP::WaitForParticipants() { return 0; }
