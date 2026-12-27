#include "world/FadeOutItemProcess.h"
extern "C" const char str_FOI[] = "FadeOutItemProcess";
Rec12_FOI *g_Recs_FOI;
Av_FOI *g_Av_FOI;
StreamSaver_FOI *g_saver_FOI;
unsigned g_tick_FOI;
Base_FOI::Base_FOI() {}
Base_FOI::~Base_FOI() {}
void Base_FOI::Run() {}
int Base_FOI::Save(int) { return 0; }
int Base_FOI::Load(int) { return 0; }
void Base_FOI::SetMap(int) {}
void Base_FOI::SetName(const char *) {}
void Base_FOI::SetRunMask(int) {}
FadeOutItemProcess::~FadeOutItemProcess() {}
int ElemSlot::tele_foi(int *, int) { return 0; }
Pos_FOI Obj_FOI::GetPosition() { Pos_FOI p = {0, 0, 0, 0}; return p; }
V3_FOI::V3_FOI(const V3_FOI &) {}
Hdl_FOI *Obj_FOI::GetActorControl() { return 0; }
void Obj_FOI::MaskFlags(int) {}
void Obj_FOI::AddFlags(int) {}
void StreamSaver_FOI::Write(void *, int, int, int) {}
void StreamSaver_FOI::Read(void *, int, int, int) {}
