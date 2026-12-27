#include "movement/UAMovementCon_41CFF0.h"
extern float g_Scale;
class SlasherMovementController : public UAMovementCon {
public:
    virtual void SetStrideForAnimation(int a);
};
// 528360 SlasherMovementController::SetStrideForAnimation: Sets a stride of 320 units in 2 s.
void SlasherMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    f1bc = f638 * g_Scale;
    if (i444 == 0x419) f1c0 = 2.0f; else f1c0 = 2.0f;
    s6D();
}
