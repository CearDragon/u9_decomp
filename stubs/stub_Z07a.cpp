#include "combat/ExplosionProcess.h"
Base_ExplosionProcess::Base_ExplosionProcess() {}
Base_ExplosionProcess::~Base_ExplosionProcess() {}
void Base_ExplosionProcess::Run() {}
int Base_ExplosionProcess::Load(int *) { return 0; }
int Base_ExplosionProcess::vf010() { return 0; }
int Base_ExplosionProcess::vf014() { return 0; }
int Base_ExplosionProcess::vf018() { return 0; }
int Base_ExplosionProcess::vf01C() { return 0; }
int Base_ExplosionProcess::vf020() { return 0; }
int Base_ExplosionProcess::vf024() { return 0; }
int Base_ExplosionProcess::vf028() { return 0; }
void Base_ExplosionProcess::vf02C() {}
int Base_ExplosionProcess::vf030() { return 0; }
int Base_ExplosionProcess::vf034() { return 0; }
void Base_ExplosionProcess::SetName(const char *) {}
void Base_ExplosionProcess::SetRunMask(int) {}
ExplosionProcess::~ExplosionProcess() {}
extern "C" const char str_ExplosionProcess_a[] = "ExplosionProcess";
extern "C" const char str_ExplosionProcess_b[] = "ExplosionProcess";
int Base_ExplosionProcess::Save(int *) { return 0; }
T1_ExplosionProcess Obj_ExplosionProcess::GetRotation(int) { T1_ExplosionProcess t = {0,0,0,0}; return t; }
T2_ExplosionProcess Obj_ExplosionProcess::GetPosition(const T1_ExplosionProcess &) { T2_ExplosionProcess t = {0,0}; return t; }
ElemSlot __fastcall Object_CreateByType(int, const T2_ExplosionProcess &) { ElemSlot e; return e; }
Av_ExplosionProcess *g_Av_ExplosionProcess;
