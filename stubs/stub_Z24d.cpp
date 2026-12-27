#include "world/FadeInItemProcess.h"
extern "C" const char str_FIP[] = "FadeInItemProcess";
Rec12_FIP *g_Recs;
Av_FIP *g_Av_FIP;
StreamSaver_FIP *g_saver_FIP;
unsigned g_tick_FIP;
Base_FIP::Base_FIP() {}
Base_FIP::~Base_FIP() {}
void Base_FIP::Run() {}
int Base_FIP::Save(int) { return 0; }
int Base_FIP::Load(int) { return 0; }
void Base_FIP::SetMap(int) {}
void Base_FIP::SetName(const char *) {}
void Base_FIP::SetRunMask(int) {}
void StreamSaver_FIP::Write(void *, int, int, int) {}
void StreamSaver_FIP::Read(void *, int, int, int) {}
void Obj_FIP::AddFlags(int) {}
void Obj_FIP::MaskFlags(int) {}
FadeInItemProcess::~FadeInItemProcess() {}
