#include "movement/ChestMimicMovementController_4376F0.h"

// 4376F0 ChestMimicMovementController::ChestMimicMovementController: Constructor: turn rates 90 degrees per second.
ChestMimicMovementController::ChestMimicMovementController() {
    SetName(g_strChest);
    i18 = 0xb9;
    SetRunMask(0x3f);
    f1e4 = 1.57079637f;
    f1e8 = 1.57079637f;
    f108 = 1.0f;
    fl_d8w |= 4;
}

// 4377A0 ChestMimicMovementController::~ChestMimicMovementController: Destructor.
ChestMimicMovementController::~ChestMimicMovementController() {}

// 4378A0 ChestMimicMovementController::InitAnimSets: Fills only the animation set of travel type 0 (walking).
void ChestMimicMovementController::InitAnimSets() { s3E(g_ChestSaver, 0); }

/* fun_004378b0 (promote_one) */
// 4378B0 ChestMimicMovementController::SetStrideForAnimation: Stride 128 units in 1/3 s (hop), or 31.5 units in 2 s for animation 0x435.
void ChestMimicMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    int k = i444;
    float w = f638;
    if (k != 0x435) {
        f1c0 = 0.333333343f;
        f1bc = w * 128.0f;
    } else {
    f1c0 = 2.0f;
    i448 = 0;
    f1bc = w * 31.5f;
    }
    s6D();
}
