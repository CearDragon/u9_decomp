// Three virtual functions of the giant rat's movement that only 1.05 has.
#include "movement/GiantRatMovementController_4A8260.h"
#if U9_VER < 107
// 1.05 4A6C10 GiantRatMovementController::-: Slot 1E0: calls the function behind slot 16C with 1.
void GiantRatMovementController::s78() { m16C(1); }

// 1.05 4A6C20 GiantRatMovementController::SetFastTurnRate: Slot 1D8: turns practically at once.
void GiantRatMovementController::s76() { f1c4 = 1000.0f; }

// 1.05 4A6C30 GiantRatMovementController::RestoreTurnRates: Slot 1DC: sets the normal turn rate again.
void GiantRatMovementController::s77() { f1c4 = f1e4; }
#endif
