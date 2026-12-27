#include "movement/MagicDartMovementController.h"

// 4DECF0 MagicDartMovementController::MagicDartMovementController: Constructor: process type 0xBA, turns twice around in a second, flies.
MagicDartMovementController::MagicDartMovementController() {
    SetName(g_strMagicDart);
    i18 = 0xba;
    SetRunMask(0x3f);
    f1e4 = 12.566371f;
    f1c4 = 12.566371f;
    f220 = 0.0f;
    fl_d8w = (fl_d8w & ~0x1000u) | 0xc00;
    f1e8 = 0.7853982f;
}

char g_strMagicDart[32];
// 4DEDB0 MagicDartMovementController::~MagicDartMovementController: Destructor: only the one of the base.
MagicDartMovementController::~MagicDartMovementController() {}
