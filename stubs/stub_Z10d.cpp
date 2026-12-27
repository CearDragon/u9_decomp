#include "usecode/LeverAnimationProcess.h"
Base_LeverAnimationProcess::Base_LeverAnimationProcess(int *) {}
Base_LeverAnimationProcess::~Base_LeverAnimationProcess() {}
int Base_LeverAnimationProcess::Run() { return 0; }
int Base_LeverAnimationProcess::Save(int *) { return 0; }
int Base_LeverAnimationProcess::Load(int *) { return 0; }
int Base_LeverAnimationProcess::vf010() { return 0; }
int Base_LeverAnimationProcess::vf014() { return 0; }
int Base_LeverAnimationProcess::vf018() { return 0; }
int Base_LeverAnimationProcess::vf01C() { return 0; }
int Base_LeverAnimationProcess::vf020() { return 0; }
int Base_LeverAnimationProcess::vf024() { return 0; }
int Base_LeverAnimationProcess::vf028() { return 0; }
int Base_LeverAnimationProcess::vf02C() { return 0; }
int Base_LeverAnimationProcess::vf030() { return 0; }
int Base_LeverAnimationProcess::vf034() { return 0; }
int Base_LeverAnimationProcess::vf038() { return 0; }
int Base_LeverAnimationProcess::vf03C(unsigned) { return 0; }
int Base_LeverAnimationProcess::vf040() { return 0; }
int Base_LeverAnimationProcess::vf044() { return 0; }
int Base_LeverAnimationProcess::vf048() { return 0; }
int Base_LeverAnimationProcess::vf04C() { return 0; }
int Base_LeverAnimationProcess::vf050() { return 0; }
void Base_LeverAnimationProcess::SetName(const char *) {}
void Base_LeverAnimationProcess::SetRunMask(int) {}
LeverAnimationProcess::~LeverAnimationProcess() {}
int LeverAnimationProcess::Run() { return 0; }
void Slot_LeverAnimationProcess::AssertValid() {}
void StreamSaver_LeverAnimationProcess::Write(void *, int, int, int) {}
void StreamSaver_LeverAnimationProcess::Read(void *, int, int, int) {}
extern "C" const char str_LeverAnimationProcess[] = "LeverAnimationProcess";
StreamSaver_LeverAnimationProcess *g_saver_LeverAnimationProcess;
Rec_LeverAnimationProcess *g_Rec_LeverAnimationProcess;
