#include "movement/ZombieMovementController.h"

/* ZombieMovementController: fun_005c27b0 (Z14f_sonnet) */
// 5C27B0 ZombieMovementController::SetStrideForAnimation: Base function, then the slow strides of zombie, Leggy and Torsoid (51 or 64 units in 2 to 2.5 s).
void ZombieMovementController::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    switch (i444) {
    case 0x378:
        f1c0 = 2.53333330f;
        f1bc = f638 * 64.0f;
        f450 = 1.0f;
        break;
    case 0x371:
        f1c0 = 2.03333330f;
        f1bc = f638 * 64.0f;
        f450 = 1.0f;
        break;
    case 0x368:
        f1c0 = 2.03333330f;
        f1bc = f638 * 51.3000031f;
        f450 = 1.0f;
        break;
    }
    s6D();
}
// 5C26A0 ZombieMovementController::~ZombieMovementController: Destructor: only runs the base destructor.
ZombieMovementController::~ZombieMovementController() {}

// 5C26B0 ZombieMovementController::Save: Runs the base Save.
void ZombieMovementController::Save_5C26B0(int a) { UAMovementCon::s02(a); }

// 5C26C0 ZombieMovementController::Load: Runs the base Load and returns its result.
int ZombieMovementController::Load_5C26C0(int a) { return UAMovementCon::Load(a); }

// 5C2830 ZombieMovementController::InitAnimSets: Chooses the animations by the type of the object.
void ZombieMovementController::InitAnimSets() { s76(); }

// 5C2840 ZombieMovementController::SetAnimSetForKind: Sets the walking animations for the creature kind 8 zombie, 47 Leggy or 48 Torsoid.
void ZombieMovementController::SetAnimSetForKind(int a) {
    switch (a) {
    case 0x30: s3E(g_Z1558, 0); break;
    case 0x2f: s3E(g_Z1520, 0); break;
    case 8: s3E(g_Z14e8, 0); break;
    default: s3F(); break;
    }
}

// 5C28A0 ZombieMovementController::SetAnimSetForObject: Sets the walking animations by the type of the object: CC Leggy, CD Torsoid, CE zombie.
void ZombieMovementController::SetAnimSetForObject() {
    m_fc.touch();
    switch (g_Recs16[((ObjT_Zombie *)g_Recs[m_fc.v].id)->type].id) {
    case 0xcc: s3E(g_Z1520, 0); break;
    case 0xcd: s3E(g_Z1558, 0); break;
    case 0xce: s3E(g_Z14e8, 0); break;
    default: s3F(); break;
    }
}
