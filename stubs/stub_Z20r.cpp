#include "sound/PlaySoundProcess.h"
extern "C" const char str_PlaySoundProcess[] = "PlaySoundProcess";
char s_gypsy1_PSP[] = "Gypsy"; char s_res2_PSP[] = "Reserved 2"; char s_gypsy2_PSP[] = "Gypsy"; char s_res3_PSP[] = "Reserved 3";
PlaySoundProcess::~PlaySoundProcess() {}
Base_PSP::Base_PSP() {} Base_PSP::~Base_PSP() {}
void Base_PSP::Run() {}
void Base_PSP::vf008() {}
void Base_PSP::vf00C() {}
void Base_PSP::vf010() {}
void Base_PSP::vf014() {}
void Base_PSP::vf018() {}
void Base_PSP::vf01C() {}
void Base_PSP::vf020() {}
void Base_PSP::vf024() {}
void Base_PSP::vf028() {}
void Base_PSP::vf02C() {}
void Base_PSP::vf030() {}
void Base_PSP::vf034() {}
void Base_PSP::vf038() {}
void Base_PSP::vf03C() {}
void Base_PSP::vf040() {}
void Base_PSP::vf044() {}
void Base_PSP::vf048() {}
void Base_PSP::vf04C() {}
void Base_PSP::vf050() {}
void Base_PSP::SetName(const char *) {} void Base_PSP::SetRunMask(int) {}
void __fastcall Sound_PlayByName_61B610(const char *, const char *, int) {}
