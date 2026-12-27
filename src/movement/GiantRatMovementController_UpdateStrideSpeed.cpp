/* twin of 00523340 (auto_twin.py) */
#include "movement/GiantRatMovementController_4A84C0.h"
// 4A84C0 GiantRatMovementController::UpdateStrideSpeed: Computes the speed from stride length and time, then cuts the step to half a body radius at the same speed and sets the acceleration.
void K4A84C0::UpdateStrideSpeed() {
    float *p = &f1d4;
    float q = f1bc / f1c0;
    int n = i44c;
    float h = f198 * 0.5f;
    f1d4 = q;
    f1c0 = h / *p;
    f1bc = h;
    if (n > 0) f1d8 = (f1d4 - f1d0) / ((float)n * 0.0010000000474974513f);
    else f1d0 = f1d4;
    if (f1d4 <= 0.0f) { f1d4 = 0; f1d0 = 0x0; }
}
