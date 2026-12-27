#include "movement/FlyingMovementController.h"
// 494360 FlyingMovementController::Load: Reads what Save wrote; returns 1.
int FlyingMovementController::Load(int s) {
    UAMovementCon::Load(s);
    g_saver->Read(&f668, 4, 1, s);
    g_saver->Read(&f66c, 4, 1, s);
    g_saver->Read(&f670, 20, 1, s);
    g_saver->Read(&i684, 4, 1, s);
    g_saver->Read(a688, 20, 1, s);
    g_saver->Read(&i69c, 4, 1, s);
    g_saver->Read(&i6a0, 4, 1, s);
    g_saver->Read(&i6a4, 4, 1, s);
    return 1;
}
