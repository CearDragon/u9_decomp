#include "ai/AI_Vulture_5B3BE0.h"
typedef int zp0;
#if U9_VER >= 107     // 1.05 has one declaration more in the header (register choice)
typedef int zp1;
#endif
extern "C" double acos(double);
#pragma intrinsic(acos)
struct A_5B3C50 { float x, y, z; float len() const { return (float)sqrt(x * x + y * y + z * z); } float GetAngleTo(const A_5B3C50 &b); };
// 5B3C50 Vector3::GetAngleTo: Returns the angle between two vectors.
float A_5B3C50::GetAngleTo(const A_5B3C50 &b) {
    float d = len() * b.len();
    if (d != 0.0f) return (float)acos((x * b.x + y * b.y + z * b.z) / d);
    return 0.0f;
}
