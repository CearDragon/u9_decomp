#include "conversation/GenericGargoyleConversationProcess.h"
char s_busy_GGC[] = "";
char s_prophet_GGC[] = "";
Npc_GGC *g_Npc_GGC;
char g_flag_GGC;
void Base_GGC::QueueRemark(int, int, int, int, char) {}
int Base_GGC::GetNpcText(struct Npc_GGC *, char const *, int, int) { return 0; }
int Base_GGC::IsFlagSet(int) { return 0; }
void Base_GGC::StartStep() {}
void Base_GGC::SetSpeakerFight(struct Npc_GGC *) {}
int Base_GGC::FinishStep() { return 0; }
int Base_GGC::WaitForParticipants() { return 0; }
