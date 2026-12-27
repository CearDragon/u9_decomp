#include "movement/DragonflyMovementController_452150.h"
// 452150 DragonflyMovementController::DragonflyMovementController: Constructor: always flies, may enter land and water, no shadow, turns at 180 degrees per second.
DragonflyMovementController::DragonflyMovementController() {
    SetName(g_strDragonfly);
    i18 = 0xc7;
    SetRunMask(0x3f);
    fl_d8w &= 0xfffffefb;
    w148 = 0;
    fl_d8w |= 0x800;
    f108 = 0.5f;
    f1e4 = 3.14159274f;
    f1c4 = 3.14159274f;
    w144 = 4;
    w146 = 4;
}
