#include "input/CheckInputProcessor.h"
CheckInputProcessor::~CheckInputProcessor() {}
Rec12_CIP *g_recs_CIP;
int g_audio_CIP;
Speech_CIP *g_speech_CIP;
Snd_CIP *g_snd_CIP;
char g_flag_CIP;
char str_CIP[] = "CheckInputProcessor";
void D_CIP::Apply(struct A_CIP *, int) {}
void Snd_CIP::PlaySpeech(struct ElemSlot, int, int, char) {}
char Speech_CIP::HasRecord(int) { return 0; }
int  __cdecl f711c10_CIP(char const *,char const *) { return 0; }
