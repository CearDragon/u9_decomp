#include "conversation/QuestionsProcess.h"

/* A14b */
struct Rec_697246; struct Trig_697246; struct Npc_697246;
char s_found_697246[2];
char s_armageddon_697246[2];
char s_vaskal_697246[2];
char s_life_697246[2];
char s_sanct_697246[2];
char s_magus_697246[2];
char s_password_697246[2];
char s_keelhaul_697246[2];
char s_halt_697246[2];
char s_wordpower_697246[2];
char s_inopia_697246[2];
char s_hold_697246[2];
char s_mantra_697246[2];
char s_empty_697246[2];
char s_welcome_697246[2];
char s_indeed_697246[2];
Rec_697246 *g_Recs_697246; Trig_697246 *g_trig_697246; Npc_697246 *g_NpcTable_697246; char g_flag_697246;
void Trig_697246::Trigger_RunScript(struct Obj_697246 *, int, int) {}
void ConvBase_697246::AskTextInput(int, int, int, int, int) {}
void ConvBase_697246::QueueLine(int, int, int, int, int, char) {}
int ConvBase_697246::GetNpcText(struct Npc_697246 *, char const *, int, int) { return 0; }
void ConvBase_697246::StartStep() {}
int ConvBase_697246::IsFlagSet(int) { return 0; }
int ConvBase_697246::FinishStep() { return 0; }
int ConvBase_697246::WaitForParticipants() { return 0; }
