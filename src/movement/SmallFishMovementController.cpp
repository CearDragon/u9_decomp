#include "movement/SmallFishMovementController.h"

extern char g_strSmallFish[];
// 52DA70 SmallFishMovementController::UseFastAnims: Uses the fast swimming animation 0x166.
void SmallFishMovementController::UseFastAnims() { s3E(&g_SF_b_SmallFishMovementController, 3); }
// 52DA80 SmallFishMovementController::UseCalmAnims: Uses the calm swimming animation 0x167 again.
void SmallFishMovementController::UseCalmAnims() { s3E(&g_SF_a_SmallFishMovementController, 3); }
// 52D7F0 SmallFishMovementController::SmallFishMovementController: Constructor: name, process type 0x57, depth limits.
SmallFishMovementController::SmallFishMovementController() {
    SetName(g_strSmallFish);
    i18 = 0x57;
    SetRunMask(0x3f);
    f668 = 25.0f;
    fl_d8w |= 0x1000;
    f66c = 150.0f;
    f670 = 20.0f;
    f21c = 15.0f;
}

// 52D9B0 SmallFishMovementController::InitAnimSets: Fills the swimming table with the calm animations.
void SmallFishMovementController::InitAnimSets() { s3E(&g_SF_a_SmallFishMovementController, 3); }

// 52D9C0 SmallFishMovementController::SetStrideForAnimation: Sets stride length and time for the fish animations 0x164 to 0x167.
void SmallFishMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x167: f1bc = f638 * 128.0f; f1c0 = 1.3f; break;
    case 0x166: f1bc = f638 * 256.0f; f1c0 = 1.6f; break;
    case 0x165: f1bc = f638 * 140.8f; f1c0 = 1.4666667f; break;
    case 0x164: f1bc = f638 * 25.6f; f1c0 = 1.6333333f; break;
    default: goto done;
    }
    i448 = 0;
done:
    s6D();
}
