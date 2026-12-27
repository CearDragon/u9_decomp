#include "movement/PredatoryFishMovementController.h"

// 516B50 PredatoryFishMovementController::PredatoryFishMovementController: Constructor: name, process type 0xA8, depth limits 25 and 300 and turn rates.
PredatoryFishMovementController::PredatoryFishMovementController() {
    SetName(g_strPredFish);
    i18 = 0xa8;
    SetRunMask(0x3f);
    f668 = 25.0f;
    f66c = 300.0f;
    f670 = 0.0f;
    f21c = 20.0f;
    f1e4 = 3.1415927f;
    f1e8 = 1.5707964f;
    a68c[0] = 0x3ab;
    i6a0 = 1;
}

// 516D20 PredatoryFishMovementController::InitAnimSets: Fills the swimming animation table.
void PredatoryFishMovementController::InitAnimSets() { s3E(&g_PF_PredatoryFishMovementController, 3); }

// 516E50 PredatoryFishMovementController::SetFastTurnRate: Sets the turn rate to one full turn per second.
void PredatoryFishMovementController::SetFastTurnRate() { f1c4 = 6.2831855f; }
