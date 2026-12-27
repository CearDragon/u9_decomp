#include "ui/MonoConsole_4E2600.h"
// 501470 Quaternion_Multiply: Returns the product of two rotations.
Q_501470 __fastcall Quaternion_Multiply(const Q_501470 &a, const Q_501470 &b) {
    Q_501470 r;
    float d = a.v.Dot(b.v);
    float aw = a.w;
    r.w = aw * b.w - d;
    V3_501470 c = a.v.cross(b.v);
    r.v = b.v.Times(a.w).Plus(a.v.Times(b.w)).Plus(c);
    return r;
}
