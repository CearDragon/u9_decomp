#include "movement/GargoyleWingedMovementController_4A4280.h"
char g_strGargoyleWinged[40];
char g_GWA[48];
char g_GWB[48];
float g_GWScale;
float g_GW63c, g_GW640, g_GW644, g_GW648;
V3_GW::V3_GW(const V3_GW *) {}
V3_GW &V3_GW::operator=(const V3_GW &) { return *this; }
GWRec *GWSlot::GetStore() { return 0; }
float GWObj::GetWaveHeight(float, float) { return 0; }
float GWObj::GetWaterHeight(float, float) { return 0; }
int __stdcall MovementCon_IsInvalidHeight_5846B0(float) { return 0; }
GargoyleWingedMovementController::~GargoyleWingedMovementController() {}
