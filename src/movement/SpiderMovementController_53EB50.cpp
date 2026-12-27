#include "movement/SpiderMovementController_53EB50.h"

/* fun_0053eb50 (promote_one) */
// 53EB50 SpiderMovementController::SetStrideForAnimation: Sets stride and animation speed for the walk animation 0x3A6 by gait (creep 0.33, walk 1, run 4), another fixed stride otherwise.
void SpiderMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    float w = f638;
    if (i444 != 0x3a6) {
        f1c0 = 0.33333334f;
        f1bc = w * 128.0f;
    } else {
        f1c0 = 2.0f;
        i448 = 0x5fd;
        f1bc = w * 75.0f;
        if (i668 == -1) {
            f450 = 0.33000001f / f638;
            f1c0 = 2.0f / f450;
        } else if (i668 == 1) {
            f450 = 4.0f / f638;
            f1c0 = 2.0f / f450 * 0.66666669f;
        } else {
            f450 = 1.0f / f638;
            f1c0 = 2.0f / f450;
        }
    }
    s6D();
}

// 53EC40 SpiderMovementController::StartRunning: Gait 1: turns 270 degrees per second and runs.
void SpiderMovementController::StartRunning() {
    f1c4 = 4.7123890f;
    i668 = 1;
    i440 = -1;
    SetStrideForAnimation(-1);
}

// 53EC70 SpiderMovementController::StartWalking: Gait 0: turns 45 degrees per second and walks.
void SpiderMovementController::vf1DC() {
    f1c4 = 0.78539819f;
    i668 = 0;
    i440 = -1;
    SetStrideForAnimation(-1);
}

// 53ECA0 SpiderMovementController::StartCreeping: Gait -1: turns 10 degrees per second and creeps; the start value.
void SpiderMovementController::vf1E0() {
    f1c4 = 0.17453294f;
    i668 = -1;
    i440 = -1;
    SetStrideForAnimation(-1);
}

// 53ECD0 SpiderMovementController::Save: Saves the base part, the gait and two more fields; returns 1.
int SpiderMovementController::vf008(int s) {
    UAMovementCon::s02(s);
    g_saver->Write(&i668, 4, 1, s);
    g_saver->Write(&i66c, 4, 1, s);
    g_saver->Write(&i670, 4, 1, s);
    return 1;
}

// 53ED30 SpiderMovementController::Load: Loads what Save wrote; returns 1.
int SpiderMovementController::Load(int s) {
    UAMovementCon::Load(s);
    g_saver->Read(&i668, 4, 1, s);
    g_saver->Read(&i66c, 4, 1, s);
    g_saver->Read(&i670, 4, 1, s);
    return 1;
}

// 53ED90 SpiderMovementController::UpdateStrideSpeed: Computes speed and stride from the gait: stride is 2, 1 or 0.25 times the body radius.
void SpiderMovementController::vf1B4() {
    f1d4 = f1bc / f1c0;
    switch (i668) {
    case 1:
        f1bc = f198 * 2.0f;
        break;
    case 0:
        f1bc = f198;
        break;
    case -1:
        f1bc = f198 * 0.25f;
        break;
    }
    f1c0 = f1bc / f1d4;
    if (i44c > 0)
        f1d8 = (f1d4 - f1d0) / ((float)i44c * 0.001f);
    else
        f1d0 = f1d4;
    if (f1d4 <= 0.0f) {
        f1d4 = 0.0f;
        f1d0 = 0.0f;
    }
}
