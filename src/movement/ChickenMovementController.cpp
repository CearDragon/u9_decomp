#include "movement/ChickenMovementController.h"

// 438230 ChickenMovementController::ChickenMovementController: Constructor: turn rates 180 degrees per second, no shadow bits.
ChickenMovementController::ChickenMovementController() {
    SetName(g_strChickenMC);
    i18 = 0xc9;
    SetRunMask(0x3f);
    fl_d8w = (fl_d8w & 0xfffffefb) | 0x2000;
    f1e4 = 3.14159274f;
    f1c4 = 3.14159274f;
}

// 4382E0 ChickenMovementController::~ChickenMovementController: Destructor.
ChickenMovementController::~ChickenMovementController() {}

// 4383E0 ChickenMovementController::InitAnimSets: Fills only the animation set of travel type 0.
void ChickenMovementController::InitAnimSets() { s3E(g_ChickenSaver, 0); }

// 4383F0 ChickenMovementController::SetStrideForAnimation: Running 64 units in 0.5 s, walking 20 units in 2 s.
void ChickenMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x448:
        f1c0 = 0.5f;
        f1bc = f638 * 64.0f;
        i448 = 0;
        break;
    case 0x44a:
        f1c0 = 2.0f;
        f1bc = f638 * 20.0f;
        i448 = 0;
        break;
    }
    s6D();
}
