/* twin of 0052ECC0 (auto_twin.py) */
#include "movement/DragonflyMovementController_452220.h"
// 452220 DragonflyMovementController::~DragonflyMovementController: Gives the object its collision flag back, then the base class.
K452220::~K452220() {
    if (m_fc.live()) {
        m_fc.touch();
        ((Obj_C43 *)g_Recs[m_fc.v].id)->use(2);
    }
}
