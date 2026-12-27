#include "movement/ButterflyMovementController.h"

// 4309B0 ButterflyMovementController::InitAnimSets: Loads the flying animation.
void ButterflyMovementController::s3F() {
    s3E(g_ButterflyData, 4);
}
// 430AA0 ButterflyMovementController::ProbeGround: As the base, with the object's flag 2 on only during the test.
void ButterflyMovementController::ProbeGround(float *a, int *b) {
    m_fc.touch();
    ((Obj_C43_BMC *)g_Recs[m_fc.v].id)->AddFlags(2);
    ProbeGround_580D60(a, b);
    m_fc.touch();
    ((Obj_C43_BMC *)g_Recs[m_fc.v].id)->MaskFlags(-3);
}
// 430740 ButterflyMovementController::ButterflyMovementController: Constructor: speeds and heights of the butterfly, no shadow.
ButterflyMovementController::ButterflyMovementController() {
    SetName(g_strButterfly);
    i18 = 0x5b;
    SetRunMask(0x3f);
    f220 = 0.0f;
    i684 = 0;
    i69c = 0;
    fl_d8w |= 0x1800;
    f1e4 = 6.28318548f;
    f1e8 = 0.785398185f;
    f668 = 150.0f;
    f66c = 25.0f;
}
// 4309C0 ButterflyMovementController::SetStrideForAnimation: 32 units in 1 s times the size, flapping speed at random 1.3 to 1.8.
void ButterflyMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    if (i444 != 0xed) {
        if (i444 > 0x32e && i444 <= 0x330) {
            f1c0 = 1.0f;
            f450 = 0.5f;
            f1bc = f638 * 32.0f;
        } else {
            f1c0 = 1.0f;
            f1bc = f638 * 32.0f;
        }
    } else {
        f1c0 = 1.0f;
        f1bc = f638 * 32.0f;
        int n = Random_Range(0, 5);
        f450 = 1.3f - n * -0.1f;
    }
    s6D();
}

// 430810 ButterflyMovementController::~ButterflyMovementController: Destructor: gives the object its solid flag 2 back.
ButterflyMovementController::~ButterflyMovementController() {
    if (m_fc.live()) {
        m_fc.touch();
        ((Obj_C43_BMC *)g_Recs[m_fc.v].id)->AddFlags(2);
    }
}
