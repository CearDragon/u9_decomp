#include "movement/GoatMovementController.h"

// 4AB850 GoatMovementController::GoatMovementController: Constructor: name, process type 0x59, turn rates.
GoatMovementController::GoatMovementController() {
    SetName(g_strGoatMC);
    i18 = 0x59;
    SetRunMask(0x3f);
    fl_d8w &= 0xfffffefb;
    f1e4 = 3.14159274f;
    f1c4 = 3.14159274f;
}

// 4AB8F0 GoatMovementController::~GoatMovementController: Destructor, only the base class.
GoatMovementController::~GoatMovementController() {}

// 4AB9F0 GoatMovementController::InitAnimSets: Sets the goat's walk animation table.
void GoatMovementController::InitAnimSets() {
    s3E(&g_GoatMC_a, 0);
}

// 4ABA00 GoatMovementController::SetStrideForAnimation: Sets the stride of the goat's walk and a random start point for its idle animation; steps of half a body radius.
void GoatMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0xec:
        f1c0 = 0.366666675f;
        i448 = 0x10a;
        f1bc = f638 * 25.6f;
        break;
    case 0x156:
        i448 = Random_Range(0, 5000);
        break;
    }
    s6D();
    f1c0 = (f198 * 0.5f) / f1d4;
    f1bc = f198 * 0.5f;
}
