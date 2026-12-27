#include "movement/DragonMovementController_4524E0.h"
// 452C90 DragonMovementController::SetLookPoint: Sets the point the dragon looks at while it flies; the null vector turns this off.
void DragonMovementController::SetLookPoint(Hv3 v) { *(Hv3 *)m6ac = v; }
// 452860 DragonMovementController::SetFightingFlight: Chooses the normal (0) or the fighting (1) set of flight animations.
void DragonMovementController::SetFightingFlight(int a) { i6a8 = a; s3F(); }
// 4524E0 DragonMovementController::DragonMovementController: Constructor: flying class, flight height 120 to 1000 above ground, turns 90 and pitches 30 degrees per second.
DragonMovementController::DragonMovementController() {
    SetName(g_strDragonMC);
    i18 = 0x5c;
    SetRunMask(0x3f);
    i684 = 1;
    i69c = 1;
    f220 = 0.0f;
    *(float *)&i668 = 1000.0f;
    *(float *)&i66c = 120.0f;
    i670 = 0x34c;
    a688[0] = 0x346;
    fl_d8.b7 = 0;
    f1ec = 0.5235988f;
    f1cc = 0.5235988f;
    *(Hv3 *)m6ac = g_131f6a8_DragonMC;
    fl_d8w &= 0xfffffffb;
    i6a8 = 0;
    f1e8 = 1.5707964f;
    f1e4 = 1.5707964f;
    f1c4 = 1.5707964f;
    *(float *)_p1F4 = 0.34906587f;
}
