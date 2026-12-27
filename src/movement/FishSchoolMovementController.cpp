#include "movement/FishSchoolMovementController.h"

// 491DB0 FishSchoolMovementController::FishSchoolMovementController: Constructor: swimming class with its depth limits.
FishSchoolMovementController::FishSchoolMovementController() {
    SetName(g_strFish);
    i18 = 0xaa;
    SetRunMask(0x3f);
    fl_d8w |= 0x1000;
    f668 = 25.0f;
    f66c = 150.0f;
    f670 = 20.0f;
    f21c = 15.0f;
}

// 491F80 FishSchoolMovementController::InitAnimSets: Loads the animations for calm swimming.
void FishSchoolMovementController::InitAnimSets() { s3E(g_FishSaverA, 3); }

// 491F90 FishSchoolMovementController::SetStrideForAnimation: As the base, then stride and time for each of the four swimming animations.
void FishSchoolMovementController::SetStrideForAnimation(int a) {
    float t;
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x167:
        t = f638 * 128.0f; f1c0 = 1.2999999523f; break;
    case 0x166:
        t = f638 * 256.0f; f1c0 = 1.6000000238f; break;
    case 0x165:
        t = f638 * 140.8f; f1c0 = 1.4666666984f; break;
    case 0x164:
        t = f638 * 25.6f; f1c0 = 1.6333333254f; break;
    default:
        goto done;
    }
    f1bc = t;
    i448 = 0;
done:
    s6D();
}

// 492040 FishSchoolMovementController::UseSecondAnimSet: Changes to the other set of swimming animations.
void FishSchoolMovementController::UseSecondAnimSet() { s3E(g_FishSaverB, 3); }

// 492050 FishSchoolMovementController::UseFirstAnimSet: Changes back to the calm set of swimming animations.
void FishSchoolMovementController::UseFirstAnimSet() { s3E(g_FishSaverA, 3); }
