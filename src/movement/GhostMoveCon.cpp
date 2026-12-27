#include "movement/GhostMoveCon.h"

// 4A7420 GhostMoveCon::Load: Loads only the base class part.
int GhostMoveCon::Load(int s) { return UAMovementCon::Load(s); }
// 4A7510 GhostMoveCon::InitAnimSets: Sets the ghost's animation table for flying.
void GhostMoveCon::s3F() { s3E(&g_787e18, 4); }
// 4A7520 GhostMoveCon::SetStrideForAnimation: Sets a stride of 192 units per second for the float animation.
void GhostMoveCon::SetStrideForAnimation(int a) {
    UAMovementCon::SetStrideForAnimation(a);
    if (a == -1 || a == 0x3e0) {
        f1c0 = 1.0f;
        f450 = 1.0f;
        f1bc = f638 * 192.0f;
        s6D();
    }
}
// 4A7360 GhostMoveCon::GhostMoveCon: Constructor: name, process type 0xAD, travel type fly, no collision mesh flag 0x200.
GhostMoveCon::GhostMoveCon() {
    SetName(g_str787e4c);
    i18 = 0xad;
    SetRunMask(0x3f);
    UAMovementCon::SetTravelType(4, 1);
    fl_d8w |= 0x200;
}
// 4A7410 GhostMoveCon::Save: Saves only the base class part.
void GhostMoveCon::s02(int s) { UAMovementCon::s02(s); }

char g_str787e4c[1];
int g_787e18;
// 4A7400 GhostMoveCon::~GhostMoveCon: Destructor, only the base class.
GhostMoveCon::~GhostMoveCon() {}
