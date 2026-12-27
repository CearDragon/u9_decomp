#include "movement/SmallRatMovementController_52EC10.h"

extern char g_strSmallRat[];
// 52EC10 SmallRatMovementController::SmallRatMovementController: Constructor: name, process type 0x58, one turn per second, no water.
SmallRatMovementController::SmallRatMovementController() {
    SetName(g_strSmallRat);
    i18 = 0x58;
    SetRunMask(0x3f);
    f1e4 = 6.2831855f;
    f1c4 = 6.2831855f;
    f204 = 5.0f;
    fl_d8w |= 0x1904;
}

// 52ECC0 SmallRatMovementController::~SmallRatMovementController: Sets object flag 2 of the rat again and runs the base destructor.
SmallRatMovementController::~SmallRatMovementController() {
    if (m_fc.live()) {
        m_fc.touch();
        ((Obj_C43 *)g_Recs[m_fc.v].id)->use(2);
    }
}

// 52EE60 SmallRatMovementController::InitAnimSets: Fills the tables for walking (0x303) and running (0x302).
void SmallRatMovementController::InitAnimSets() {
    s3E(&g_SRM_a, 0);
    s3E(&g_SRM_b, 1);
}

// 52EE90 SmallRatMovementController::SetStrideForAnimation: Sets a stride of 64 units in 0.167 s for both step animations.
void SmallRatMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x302:
        goto body;
    case 0x303:
    body:
        f1c0 = 0.16666667f;
        i448 = 0;
        f1bc = f638 * 64.0f;
        break;
    }
    s6D();
}

// 52EEF0 SmallRatMovementController::ProbeGround: Base ground test with object flag 2 set only for this time.
void SmallRatMovementController::ProbeGround(float *a, int *b) {
    m_fc.touch();
    ((Obj_C43 *)g_Recs[m_fc.v].id)->use(2);
    ProbeGround_580D60(a, b);
    m_fc.touch();
    ((Obj_C43 *)g_Recs[m_fc.v].id)->MaskFlags(-3);
}

// 52EF50 SmallRatMovementController::SetCylinderPos: Base move of the cylinder with object flag 2 set only for this time.
void SmallRatMovementController::SetCylinderPos(int a, int b, int c) {
    m_fc.touch();
    ((Obj_C43 *)g_Recs[m_fc.v].id)->use(2);
    SetCylinderPos_5814B0(a, b, c);
    m_fc.touch();
    ((Obj_C43 *)g_Recs[m_fc.v].id)->MaskFlags(-3);
}
