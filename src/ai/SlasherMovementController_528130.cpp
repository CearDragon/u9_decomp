#include "ai/SlasherMovementController_528130.h"
// 528350 SlasherMovementController::InitAnimSets: Fills the flying animation table.
void SlasherMovementController::InitAnimSets() { s3E(g_SlasherA, 4); }
// 5287C0 SlasherMovementController::SetFacePoint: Stores the point it looks at while it moves.
void SlasherMovementController::SetFacePoint(Hv3_SlasherMovementController v) { m6a8 = v; }
// 528130 SlasherMovementController::SlasherMovementController: Constructor: name, process type 0xB2, flight heights, turn rates and no point to face.
SlasherMovementController::SlasherMovementController() {
    SetName(g_strSlasher);
    i18 = 0xb2;
    SetRunMask(0x3f);
    i684 = 1;
    i69c = 1;
    f220 = 0.0f;
    f668 = 1000.0f;
    f66c = 120.0f;
    i670 = 0x419;
    a688[0] = 0x41a;
    fl_d8w &= 0xffffff7f;
    f1ec = 0.5235988f;
    f1cc = 0.5235988f;
    m6a8 = g_SlasherV3;
    fl_d8w &= 0xfffffffb;
    *(float *)_p1F4 = 0.3490658700f;
    f1e8 = 1.57079637f;
    f1e4 = 1.57079637f;
    f1c4 = 1.57079637f;
}
