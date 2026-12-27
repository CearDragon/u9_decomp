#include "movement/GiantRatMovementController_4A8260.h"

// 4A8260 GiantRatMovementController::GiantRatMovementController: Constructor: name, process type 0x54, very fast turning.
GiantRatMovementController::GiantRatMovementController() {
    SetName(g_strGiantRat);
    i18 = 0x54;
    SetRunMask(0x3f);
    f200 = 0.52359879f;
    f1f4 = 0.261799395f;
    fl_d8w &= 0xfffffeff;
    fl_d8w |= 0xa004;
    f1e4 = 17.4532928f;
    f1c4 = 17.4532928f;
    f1f8 = 20.0f;
#if U9_VER >= 107
    f108 = 1.0f;
#endif
}

// 4A8430 GiantRatMovementController::InitAnimSets: Uses one animation table for walking and running.
void GiantRatMovementController::InitAnimSets() {
    s3E(&g_GRM_a, 0);
#if U9_VER >= 107
    s3E(&g_GRM_a, 1);
#else
    s3E(&g_GRM_b_105, 1);
#endif
}

// 4A8460 GiantRatMovementController::SetStrideForAnimation: Sets a stride of 96 units in 0.667 s for the two rat step animations.
void GiantRatMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x168:
        goto body;
    case 0x16e:
    body:
        f1c0 = 0.666666687f;
        i448 = 0;
        f1bc = f638 * 96.0f;
        break;
    }
    s6D();
}
