#include "movement/GazerMovementController.h"

// 4A6390 GazerMovementController::GazerMovementController: Constructor: name, process type 0xB1, shadow scale 2.
GazerMovementController::GazerMovementController() {
    SetName(g_strGazer);
    i18 = 0xb1;
    SetRunMask(0x3f);
    f108 = 2.0f;
}

// 4A6510 GazerMovementController::InitAnimSets: Sets the gazer's walk animation table.
void GazerMovementController::InitAnimSets() { s3E(g_GazerSaver, 0); }
