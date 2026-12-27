#include "ai/CreeperPlantGrowingController.h"

// 4422E0 CreeperPlantGrowingController::CreeperPlantGrowingController: Constructor: turn rates 45 degrees per second, no stride, no shadow.
CreeperPlantGrowingController::CreeperPlantGrowingController() {
    SetName(g_strCreeper);
    i18 = 0xaf;
    SetRunMask(0x3f);
    f1e4 = 0.785398185f;
    f1c4 = 0.785398185f;
    f1f4 = 0.0f;
    fl_d8w |= 0x800;
}

// 442480 CreeperPlantGrowingController::InitAnimSets: Fills only the animation set of travel type 0.
void CreeperPlantGrowingController::InitAnimSets() { s3E(g_CreeperSaver, 0); }
