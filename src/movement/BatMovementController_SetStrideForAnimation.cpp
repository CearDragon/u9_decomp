#include "movement/UAMovementCon_41CFF0.h"
extern float g_7427b0;
class BatMovementController : public UAMovementCon {
public:
    virtual void SetStrideForAnimation(int);
};
// 41CFF0 BatMovementController::SetStrideForAnimation: Sets stride length and time per animation: 128 units in 1/3 s, 77 units in 1 s for 0x24E.
void BatMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x1f9:
        f1bc = 128.0f;
        f1c0 = 0.33333334f;
        break;
    case 0x24e:
        f1bc = 77.0f;
        f1c0 = 1.0f;
        break;
    default:
        f1bc = f638 * g_7427b0;
        f1c0 = 0.33333334f;
        break;
    }
    s6D();
}
