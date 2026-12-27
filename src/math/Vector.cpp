#include "math/Vector.h"
// 4E1AE0 Angle_WrapDegrees: Brings a whole number of degrees into the range 0 to 359.
int __fastcall Angle_WrapDegrees(int x) {
    while (x < 0) x += 360;
    while (x > 359) x -= 360;
    return x;
}
// 4E1B30 Angle_WrapRadians: Brings an angle in radians into the range from 0 to 2 pi (not included).
float __stdcall Angle_WrapRadians(float x) {
    while (x < 0.0f) x -= -6.28318548f;
    while (x >= 6.28318548f) x -= 6.28318548f;
    return x;
}
// 4E1BB0 Angle_FromRpm: Computes the angle turned in some milliseconds at a given number of turns per minute.
float __fastcall Angle_FromRpm(unsigned n, float f) {
    return (float)n * f * 0.00010471975838299841f;
}
// 4E1BE0 Vector_RandomInCone: Returns a random direction that differs from the given one by an angle between two limits.
Hv3_4E1BE0 __fastcall Vector_RandomInCone(Hv3_4E1BE0 axis, float hi, float lo) {
    Quat_4E1BE0 q;
    Hv3_4E1BE0 a, b, c, d;
    a = axis;
    b = Hv3_4E1BE0(0, 0, 1);
    a.nz();
    if (fabs(b.Dot(a)) == 1.0)
        b = Hv3_4E1BE0(1, 0, 0);
    c = a.cross(b);
    q = *QR_4E1BE0().SetAxisAngle(c, (hi - lo) * ((float)rand() * 3.0518509447574615e-05f) - lo);
    d = a.rotq(q);
    float r = (float)rand() * 3.0518509447574615e-05f;
    q = *QR_4E1BE0().SetAxisAngle(a, r * 6.2831854820251465f);
    d = d.rotq(q);
    return d;
}
// 4E1DE0 Matrix34::SetScaleXYZ: Sets a matrix that scales each axis by its own factor.
void Box_4E1DE0::SetScaleXYZ(int x, int y, int z) {
    a = x; f = y;
    b = 0; c = 0; d = 0; e = 0; g = 0; h = 0; i = 0; j = 0;
    k = z; l = 0;
}
