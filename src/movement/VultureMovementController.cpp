#include "movement/VultureMovementController.h"

// 5B57F0 VultureMovementController::VultureMovementController: Constructor: flying movement with the start and landing animations of the vulture.
VultureMovementController::VultureMovementController() {
    SetName(g_strVulture);
    i18 = 0x66;
    SetRunMask(0x3f);
    unsigned t = fl_d8w; f1e4 = 3.14159274f; fl_d8w = (t & ~0x800u) | 0x80;
    f1ec = 3.14159274f;
    f1cc = 3.14159274f;
    f220 = 0.0f;
    f1e8 = 0.785398185f;
    f668 = 1000.0f;
    f66c = 100.0f;
    i670 = 0x2f5;
    i684 = 1;
    a688[0] = 0x2f1;
    a688[1] = 0x2f4;
    i69c = 2;
}

// 5B5900 VultureMovementController::~VultureMovementController: Destructor: only calls the one of the base class.
VultureMovementController::~VultureMovementController() {}

// 5B5A00 VultureMovementController::InitAnimSets: Sets the animations for flying and for walking.
void VultureMovementController::InitAnimSets() {
    s3E(&g_VU_a_VultureMovementController, 4);
    s3E(&g_VU_b_VultureMovementController, 0);
}

// 5B5A30 VultureMovementController::SetStrideForAnimation: Sets the length of a stride by the present animation: 32 to 64 on foot, 150 or 250 in the air, 1 second each.
void VultureMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x2f2: f1bc = f638 * 250.0f; break;
    case 0x2fb: f1bc = f638 * 64.0f; break;
    case 0x2fa:
    case 0x2fc:
    case 0x2fd: f1bc = f638 * 32.0f; break;
    case 0x2f3: case 0x2f4: case 0x2f5: case 0x2f6: case 0x2f7: case 0x2f8: case 0x2f9:
    default: f1bc = f638 * 150.0f; break;
    }
    f1c0 = 1.0f;
    s6D();
}

// 5B5AE0 VultureMovementController::SetFastTurnRate: Sets the turning speed to one full turn per second, for the approach at short range.
void VultureMovementController::SetFastTurnRate() { f1c4 = 6.28318548f; }
