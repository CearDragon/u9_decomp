#include "movement/DaemonMovementController.h"

// 4499B0 DaemonMovementController::DaemonMovementController: Constructor: turn rates 63 degrees per second, own shadow flags.
DaemonMovementController::DaemonMovementController() {
    SetName(g_strDaemon);
    i18 = 0xb7;
    SetRunMask(0x3f);
    fl_d8w |= 0x104;
}

// 449A40 DaemonMovementController::~DaemonMovementController: Destructor.
DaemonMovementController::~DaemonMovementController() {}

// 449B40 DaemonMovementController::InitAnimSets: Fills only the animation set of travel type 0.
void DaemonMovementController::InitAnimSets() { s3E(g_DaemonSaver, 0); }

// 449B50 DaemonMovementController::SetStrideForAnimation: Animation 0x316: 32 units (times scale) in 0.5 s.
void DaemonMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    if (i444 == 0x316) {
        f1c0 = 0.5f;
        i448 = 0x981;
        f1bc = f638 * 32.0f;
    }
    s6D();
}
