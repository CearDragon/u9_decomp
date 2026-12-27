#include "usecode/AnimatePortcullisProcess.h"
Rec12_APCP *g_Recs_APCP;
extern "C" const char str_APCP[] = "AnimatePortcullisProcess";
Base_APCP::~Base_APCP() {}
Base_APCP::Base_APCP(int *) {}
void Base_APCP::Run() {}
void Base_APCP::SetName(const char *) {}
void Base_APCP::SetRunMask(int) {}
void Slot_APCP::AssertValid() {}
void Obj_APCP::MaskFlags(int) {}
unsigned g_tick_APCP;
extern "C" const char str1_APCP[] = "Transition";
extern "C" const char str2_APCP[] = "Open";
extern "C" const char str3_APCP[] = "Transition2";
extern "C" const char str4_APCP[] = "Close";
void Slot_APCP::MoveTo(Pt_APCP *, int) {}
int Slot_APCP::GetProperty(int) { return 0; }
void Obj_APCP::AddFlags(int) {}
void Obj_APCP::PlaySoundByName(const char *, int, int) {}
void Obj_APCP::StopSound() {}
int Obj_APCP::IsSoundPlaying(int) { return 0; }
Pt_APCP *Obj_APCP::GetPosition(Pt_APCP *) { return 0; }
