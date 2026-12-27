#include "movement/SwanMovementController.h"

// 53FC50 SwanMovementController::SwanMovementController: Constructor: process type 200, travel type TREADWATER, turn rate 45 degrees per second, no walking on land.
SwanMovementController::SwanMovementController() {
    SetName(g_strSwan);
    i18 = 200;
    SetRunMask(0x3f);
    w148 = 0;
    f108 = 1.0f;
    fl_d8w = (fl_d8w & 0xfffffefb) | 10;
    f21c = f638 * 12.0f;
    f1e4 = 0.785398185f;
    f1c4 = 0.785398185f;
    w144 = 2;
    w146 = 2;
}

// 53FD30 SwanMovementController::~SwanMovementController: Destructor, only the UAMovementCon part.
SwanMovementController::~SwanMovementController() {}

// 53FE30 SwanMovementController::InitAnimSets: Loads the swan animations for travel type 2 (TREADWATER).
void SwanMovementController::InitAnimSets() { s3E(g_SwanA, 2); }

// 53FE40 SwanMovementController::SetStrideForAnimation: Stride of 6.4 units times the size in 0.67 s for every animation.
void SwanMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    f1c0 = 0.666666687f;
    f1bc = f638 * 6.4f;
    s6D();
}
