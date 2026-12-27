#include "movement/SeaSerpentMovementController.h"

// 522FE0 SeaSerpentMovementController::SeaSerpentMovementController: Constructor: name, process type 0xAB, depth limits and slow turning.
SeaSerpentMovementController::SeaSerpentMovementController() {
    SetName(g_strSeaSerpent);
    i18 = 0xab;
    SetRunMask(0x3f);
    f668 = 25.0f;
    fl_d8w &= ~0x1000u;
    f66c = 500.0f;
    f670 = 20.0f;
    f21c = 50.0f;
    f1e4 = 2.0943952f;
    f1e8 = 1.0471976f;
    a68c[0] = 0x3e4;
    i6a0 = 1;
}

// 5231C0 SeaSerpentMovementController::InitAnimSets: Fills the swimming animation table.
void SeaSerpentMovementController::InitAnimSets() { s3E(&g_SS_SeaSerpentMovementController, 3); }

// 5231D0 SeaSerpentMovementController::SetStrideForAnimation: Sets stride length and time for the sea serpent animations.
void SeaSerpentMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
        case 0xeb: f1bc = 0; f1c0 = 2.8333333f; i448 = 0; break;
        case 0x3e6: f1bc = 0; f1c0 = 2.0f; i448 = 0; break;
        case 999: f1bc = 0; f1c0 = 0.9f; i448 = 0; break;
        case 0x3e9: f1c0 = 1.5f; i448 = 0; f1bc = f638 * 320.0f; f450 = 0.7f; break;
        case 1000: f1c0 = 1.6666666f; i448 = 0; f1bc = f638 * 160.0f; f450 = 0.7f; break;
        case 0x3ec: case 0x3ef: f1c0 = 1.3333334f; f1bc = 0; i448 = 0; f450 = 0.7f; break;
    }
    s6D();
}

// 523330 SeaSerpentMovementController::SetFastTurnRate: Sets the turn rate to 75 degrees per second.
void SeaSerpentMovementController::SetFastTurnRate() { f1c4 = 1.3089969f; }

// 523340 SeaSerpentMovementController::UpdateStrideSpeed: Computes the speed, then cuts the step to half a body radius at the same speed and sets the acceleration.
void SeaSerpentMovementController::UpdateStrideSpeed() {
    float *p = &f1d4;
    float q = f1bc / f1c0;
    int n = i44c;
    float h = f198 * 0.5f;
    f1d4 = q;
    f1c0 = h / *p;
    f1bc = h;
    if (n > 0) f1d8 = (f1d4 - f1d0) / ((float)n * 0.001f);
    else f1d0 = f1d4;
    if (f1d4 <= 0.0f) { f1d4 = 0; f1d0 = 0; }
}
