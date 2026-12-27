#include "conversation/ElvaConversationProcess.h"
char s_again_ECP2[] = "";
char s_weather_ECP2[] = "";
char s_there_ECP2[] = "";
Npc_ECP2 *g_Npc_ECP2;
char g_flag_ECP2;
void Base_ECP2::StartStep() {}
int Base_ECP2::GetRainLevel() { return 0; }
void Base_ECP2::QueueLine(int, int, int, int, int, char) {}
int Base_ECP2::GetNpcText(struct Npc_ECP2 *, char const *, int, int) { return 0; }
int Base_ECP2::IsFlagSet(int) { return 0; }
int Base_ECP2::FinishStep() { return 0; }
int Base_ECP2::WaitForParticipants() { return 0; }
