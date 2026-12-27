#include "conversation/JuliaGhostConversationProcess.h"
char s_hello_JGC[] = "";
char s_ashamed_JGC[] = "";
char s_thank_JGC[] = "";
Npc_JGC *g_Npc_JGC;
char g_flag_JGC;
void Base_JGC::StartStep() {}
void Base_JGC::QueueLine(int, int, int, int, int, char) {}
int Base_JGC::GetNpcText(struct Npc_JGC *, char const *, int, int) { return 0; }
int Base_JGC::FinishStep() { return 0; }
int Base_JGC::WaitForParticipants() { return 0; }
