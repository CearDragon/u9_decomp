#include "effects/FadeOutElementProcess.h"
extern "C" const char str_FadeOutElementProcess[] = "FadeOutElementProcess";
FadeOutElementProcess::~FadeOutElementProcess() {}
Tgt_FOEP::~Tgt_FOEP() {}
Base_FOEP::Base_FOEP() {}
Base_FOEP::~Base_FOEP() {}
void Base_FOEP::SetName(const char *) {}
void Base_FOEP::SetRunMask(int) {}
void Base_FOEP::Run() {}
int Base_FOEP::Save(int) { return 0; }
int Base_FOEP::Load(int) { return 0; }
void Base_FOEP::SetMap(int) {}
void ElemSlot::RebuildCollisionBody(int) {}
HObj_FOEP *Obj_FOEP::GetAppearance() { return 0; }
Tgt_FOEP *HObj_FOEP::FindElementById(int, int) { return 0; }
int HObj_FOEP::GetAlpha() { return 0; }
void HObj_FOEP::SetAlpha(int) {}
void HObj_FOEP::RemoveAttachment(int) {}
unsigned char Tgt_FOEP::GetAlpha() { return 0; }
void Tgt_FOEP::SetAlpha(int, int) {}
Av_FOEP *g_Av_FOEP;
unsigned g_tick_FOEP;
