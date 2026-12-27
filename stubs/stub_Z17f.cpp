#include "usecode/UseContainerProcess.h"
char g_strUseContainerProcess[4];
Base_UseContainerProcess::Base_UseContainerProcess(int *) {}
Base_UseContainerProcess::~Base_UseContainerProcess() {}
void Base_UseContainerProcess::Run() {}
int Base_UseContainerProcess::Save(int *) { return 0; }
int Base_UseContainerProcess::Load(int *) { return 0; }
void Base_UseContainerProcess::vf010() {}
void Base_UseContainerProcess::vf014() {}
int Base_UseContainerProcess::vf018() { return 0; }
int Base_UseContainerProcess::vf01C() { return 0; }
int Base_UseContainerProcess::vf020() { return 0; }
int Base_UseContainerProcess::vf024() { return 0; }
int Base_UseContainerProcess::vf028() { return 0; }
int Base_UseContainerProcess::vf02C() { return 0; }
int Base_UseContainerProcess::vf030() { return 0; }
int Base_UseContainerProcess::vf034() { return 0; }
int Base_UseContainerProcess::vf038() { return 0; }
int Base_UseContainerProcess::vf03C(unsigned) { return 0; }
int Base_UseContainerProcess::vf040() { return 0; }
int Base_UseContainerProcess::vf044() { return 0; }
int Base_UseContainerProcess::vf048() { return 0; }
int Base_UseContainerProcess::vf04C() { return 0; }
int Base_UseContainerProcess::vf050() { return 0; }
void Base_UseContainerProcess::SetName(const char *) {}
StreamSaver_UCP *g_saver;
void StreamSaver_UCP::Write(void *, int, int, int) {}
void StreamSaver_UCP::Read(void *, int, int, int) {}
Ob51_UCP *g_ad0f5c;
unsigned g_tick_UCP;
char g_strHinge[8];
void HRec_UCP::AddFlags(int) {}
void HRec_UCP::MaskFlags(int) {}
Inner_UCP *HRec_UCP::GetAppearance() { return 0; }
C_5A6440 *Inner_UCP::FindElement(int, int, int) { return 0; }
void C_5A6440::SetRotation(Qt_UCP *) {}
int Ob51_UCP::FindId(const char *) { return 0; }
V3_UCP::V3_UCP(const V3_UCP &) {}
Qt_UCP::Qt_UCP() {}
void Qt_UCP::fromAxis(V3_UCP *, float) {}
void Qt_UCP::MultiplyBy(Qt_UCP *) {}
void Qt_UCP::Normalize() {}
Lk_UCP *g_ad1310;
Snd_UCP *g_SoundManager;
float g_K0_UCP, g_KHalf_UCP;
char g_strOpen[8], g_strClose[8], g_strHinge2[8];
int Lk_UCP::FindByName(const char *, int *) { return 0; }
void Snd_UCP::StopObjectSound(ElemSlot) {}
void Snd_UCP::PlayObjectSound(ElemSlot, int, int) {}
V3_UCP::V3_UCP(int, int, int) {}
V3_UCP &V3_UCP::operator=(const V3_UCP &) { return *this; }
void Qt_UCP::GetEuler(float *, float *, float *) {}
