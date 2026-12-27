#include "world/TerrainRenderer_5419E0.h"
// globals in the address order of the original
Col_5419E0 g_waterCol_5419E0;
unsigned g_tick_5419E0;
float g_wave_5419E0[64][64];
int g_opt_5419E0;
Root_5419E0 *g_root_5419E0;
Vtx_5419E0 g_wv_5419E0[4];
int g_wtex_5419E0;
float g_wphase_5419E0;
void __fastcall Math_HighestBit(int) {}
V3_5419E0::V3_5419E0(int, int, int) {}
V3_5419E0 &V3_5419E0::operator=(const V3_5419E0 &) { return *this; }
unsigned short *Map_5419E0::GetCell(int, int) { return 0; }
float Map_5419E0::GetWaterHeight(float, float) { return 0; }
float Map_5419E0::GetWaveHeight(float, float) { return 0; }
int Map_5419E0::GetWaterType(float, float) { return 0; }
