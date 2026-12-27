#include "magic/FireMissleProcess_656590.h"
extern "C" const char str_FMP_a[] = "FireMissleProcess";
extern "C" const char str_FMP_b[] = "FireMissleProcess";
Av_FMP *g_Av_FMP;
StreamSaver_FMP *g_saver_FMP;
Base_FMP::Base_FMP() {}
Base_FMP::~Base_FMP() {}
void Base_FMP::Run() {}
int Base_FMP::Save(int *) { return 0; }
int Base_FMP::Load(int *) { return 0; }
void Base_FMP::SetName(const char *) {}
void Base_FMP::SetRunMask(int) {}
FireMissleProcess::~FireMissleProcess() {}
void StreamSaver_FMP::Write(void *, int, int, int) {}
void StreamSaver_FMP::Read(void *, int, int, int) {}
