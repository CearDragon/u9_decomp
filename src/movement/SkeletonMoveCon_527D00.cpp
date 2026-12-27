#include "movement/SkeletonMoveCon_527D00.h"

// 527D00 SkeletonMoveCon::Save: Only calls the humanoid version.
void SkeletonMoveCon::s02(int a) { HumanoidMoveCon::s02(a); }

// 527D10 SkeletonMoveCon::Load: Only calls the humanoid version.
int SkeletonMoveCon::Load(int a) { return HumanoidMoveCon::Load(a); }

// 527DC0 SkeletonMoveCon::QueueClimb: Stops what it does and queues the climb out of the ground.
void SkeletonMoveCon::s1F() { s08(); m07C(); }

struct PtSkel_00527DE0 { char b[12]; void ct(float, float, float); };
struct SkF_00527DE0 {
    unsigned u;
    Hv3 a;
    float x1;
    char pad1[24];
    Hv3 b;
    Hmtx m;
    float x2;
    char pad2[24];
    PtSkel_00527DE0 p;
    char qb[16];
    float qx;
    char pad3[24];
};
// 527DE0 SkeletonMoveCon::ExecuteClimb: Climbs straight up to the ground above it if the height difference is allowed and the place is free.
void SkeletonMoveCon::s57() {
    SkF_00527DE0 f;
    unsigned short t = w144;
    f.u = t;
    f.x1 = -1.0f;
    f.x2 = -1.0f;
    f.qx = -1.0f;
    if ((t == 0 || t == 1 || t == 2 || t == 5) && (by_d8 & 0x20)) {
        f.m.SetIdentity();
        f.m.Rotate(0x7a, f1b4);
        f.p.ct(f.m.fm[1], f.m.fm[5], f.m.fm[9]);
        f.a = *(Hv3 *)o160;
        f.a.z = f19c + f.a.z;
        s60(&f.x1, &f.a);
        f.a.z = f.x1;
        if (w144 == 2 && f.x1 - f168 > (double)(f208 * f638)) return;
        if (f.x1 - f168 > (double)(f204 * f638)) return;
        if (!s5E(o160, &f.a, &f.x1, f.qb, &f.u)) {
            if (f.x1 - f168 >= f1f8 * f638) {
                f.b = *(Hv3 *)o160;
                f.b.z = f.x1;
                s60(&f.x2, &f.b);
                if (f.x2 <= f.x1) {
                    s6F((int)&f16c, (HAnim *)&f.a);
                    BeginMove((int)&f.a, (int)&f.x1);
                    w146 = (unsigned short)f.u;
                }
            }
        }
    }
}
