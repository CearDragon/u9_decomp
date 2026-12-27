#include "movement/WolfMovementController_5C0450.h"

extern char g_strWolf[];
// 5C06C0 WolfMovementController::StopNow: Stops the movement and resets the travel type.
void WolfMovementController::StopNow() { m16C(1); }
// 5C0610 WolfMovementController::InitAnimSets: Sets the walking and the running animations of the wolf.
void WolfMovementController::InitAnimSets() {
    s3E(&g_WF_a_WolfMovementController, 0);
    s3E(&g_WF_b_WolfMovementController, 1);
}
// 5C0640 WolfMovementController::SetStrideForAnimation: Base function, then stride 76.8 in 1 s for walking and 128 in 0.5 s for running.
void WolfMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x45f:
    case 0x314: f1bc = f638 * 76.8f; f1c0 = 1.0f; break;
    case 0x310: f1bc = f638 * 128.0f; f1c0 = 0.5f; break;
    default: goto done;
    }
    i448 = 0;
done:
    s6D();
}
// 5C0450 WolfMovementController::WolfMovementController: Constructor: names the process, type 0x5A, turn rate 180 degrees per second, slide angle 40 degrees, step height 20.
WolfMovementController::WolfMovementController() {
    SetName(g_strWolf);
    i18 = 0x5a;
    SetRunMask(0x3f);
    fl_d8w = (fl_d8w & ~0x100u) | 4;
    f1e4 = 3.14159274f;
    f1c4 = 3.14159274f;
    f200 = 0.698131740f;
    f1f4 = 0.261799395f;
    f1f8 = 20.0f;
}

// 5C0510 WolfMovementController::~WolfMovementController: Destructor: only runs the base destructor.
WolfMovementController::~WolfMovementController() {}
