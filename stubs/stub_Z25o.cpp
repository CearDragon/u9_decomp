#include "conversation/ZhahConversationProcess.h"
char s_s0_ZCP[124]; char s_s1_ZCP[70]; char s_s2_ZCP[80];
Npc_ZCP *g_Npc_ZCP;
char g_flag_ZCP;
void Base_ZCP::QueueLine(int, int, int, int, int, char) {}
int Base_ZCP::GetNpcText(struct Npc_ZCP *, char const *, int, int) { return 0; }
void Base_ZCP::SetSpeakerFight(struct Npc_ZCP *) {}
void Base_ZCP::StartStep() {}
int Base_ZCP::FinishStep() { return 0; }
int Base_ZCP::WaitForParticipants() { return 0; }
