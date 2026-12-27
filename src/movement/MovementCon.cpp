#include "movement/MovementCon_4E8DC0.h"

// 4E8DC0 MovementCon::MovementCon: Constructor of the wrapper process that owns the movement controller of an object.
MovementCon::MovementCon() {
    SetName(g_strMovementCon);
    i18 = 0;
    SetRunMask(0x3f);
}

// 4E8EC0 MovementCon::Terminate: Ends the real controller, then itself.
void MovementCon::vf014() {
    if (p_e8) {
        p_e8->vf014();
        p_e8 = 0;
    }
    Process::vf014();
}
