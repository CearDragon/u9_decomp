#include "math/Quaternion_5012B0.h"
// 503E90 Pathfinder_CreateToPoint: Creates a path search to a point with standard limits; returns it.
Obj_501A40 * __fastcall Pathfinder_CreateToPoint_503E90(int a, int b, int p0, int p1, int p2, int p3, int p4, int p5, int p6, int p7, int p8, int p9, int p10) {
    return new Obj_501A40(a, V3a_5012B0(b, p0, 0), p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, 3, 0x14);
}
