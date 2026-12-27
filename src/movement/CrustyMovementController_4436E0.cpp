#include "movement/CrustyMovementController.h"
// 443880 CrustyMovementController::InitAnimSets: Fills only the animation set of travel type 0.
void CrustyMovementController::InitAnimSets() { s3E(g_CrustySaver, 0); }
// 443910 CrustyMovementController::SetTravelType: Passes on to the base.
void CrustyMovementController::vf0F4_00443910(int a, int b) { UAMovementCon::SetTravelType(a, b); }
// 443890 CrustyMovementController::SetStrideForAnimation: Stride of 32 units in 0.5 s for the walking animations.
void CrustyMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x410: case 0x411: case 0x412: case 0x415: case 0x416:
        f1c0 = 0.5f;
        f450 = 1.0f;
        f1bc = f638 * 32.0f;
    }
    s6D();
}
// 4436E0 CrustyMovementController::CrustyMovementController: Constructor: slope limit 30 degrees, large shadow, lies on the slope of the ground.
CrustyMovementController::CrustyMovementController() {
    SetName(g_strCrusty);
    i18 = 0xac;
    SetRunMask(0x3f);
    f200 = 0.52359879f;
    f108 = 3.0f;
    fl_d8w = (fl_d8w & 0xfffffee7) | 0x8000;
}
