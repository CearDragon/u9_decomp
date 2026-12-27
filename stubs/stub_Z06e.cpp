#include "game/GameWindow_49CE90.h"
void Av_GameTick::SaveState(void *) {}
void Av_GameTick::LoadState(void *) {}
void GameTick::xtor_0049CEC0() {}
StreamSaver *g_saver_GameTick;
Av_GameTick *g_Av_GameTick;
int g_flag_GameTick;
unsigned long g_lastTick_GameTick;
extern "C" unsigned long (__stdcall *g_timeGetTime)(void) = 0;
