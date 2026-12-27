#include "movement/DragonflyMovementController_452150.h"

// 4523D0 DragonflyMovementController::SetStrideForAnimation: As the base; flight animation 0x443: 192 units in 0.37 s, played 1.5 times faster.
void DragonflyMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    if (i444 == 0x443) {
        f1c0 = 0.36666667f;
        f450 = 1.5f;
        f1bc = f638 * 192.0f;
    }
    s6D();
}

// 452420 DragonflyMovementController::ProbeGround: Turns collision on for the time of the ground test, as a dragonfly normally has none.
void DragonflyMovementController::ProbeGround(float *a, int *b) {
    m_fc.touch();
    ((Obj_C43_DMC *)g_Recs[m_fc.v].id)->AddFlags(2);
    ProbeGround_580D60(a, b);
    m_fc.touch();
    ((Obj_C43_DMC *)g_Recs[m_fc.v].id)->MaskFlags(-3);
}

// 452480 DragonflyMovementController::SetCylinderPos: Turns collision on while the cylinder is moved.
void DragonflyMovementController::SetCylinderPos(int a, int b, int c) {
    m_fc.touch();
    ((Obj_C43_DMC *)g_Recs[m_fc.v].id)->AddFlags(2);
    SetCylinderPos_5814B0(a, b, c);
    m_fc.touch();
    ((Obj_C43_DMC *)g_Recs[m_fc.v].id)->MaskFlags(-3);
}
