/* BatMovementController: fun_0041cdd0, fun_0041cfc0, fun_0041d080 (Z18k_sonnet) */
#include "movement/BatMovementController.h"
// 41CDD0 BatMovementController::BatMovementController: Constructor: flight speed limits, turn rates and animations of the bat.
BatMovementController::BatMovementController() {
    SetName(g_strBat);
    i18 = 0x5e;
    SetRunMask(0x3f);
    f1e4 = 1.5707964f;
    f1e8 = 1.5707964f;
    f220 = 0;
    i684 = 2;
    i69c = 2;
    f668 = 800.0f;
    f66c = 80.0f;
    i670 = 0x24b;
    *(int *)&f674 = 0x24c;
    a688[0] = 0x249;
    a688[1] = 0x24a;
}
// 41CFC0 BatMovementController::InitAnimSets: Loads the animations for flying and walking.
void BatMovementController::s3F() {
    s3E(g_781_5d8, 4);
    s3E(g_781_608, 0);
}
// 41D080 BatMovementController::SetFastTurnRate: Turn rate 360 degrees per second on the ground, practically at once in the air.
void BatMovementController::s76() {
    if (w144 == 0) f1c4 = 6.2831855f; else f1c4 = 1000.0f;
}
// 41CEC0 BatMovementController::~BatMovementController: Destructor, only the base class part.
BatMovementController::~BatMovementController() {}
