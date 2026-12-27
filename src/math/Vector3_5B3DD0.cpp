#include "math/Vector3_5B3DD0.h"
#include "math/Vector3_5B4180.h"
#include "math/Vector3_5AFE40.h"

// is this point on the segment p1-p2 (equal to an end, or p2-p1 and p2-this point the same way)
// 5B3DD0 Vector3::IsOnSegment: Returns whether the point lies exactly on the line between two points.
int V3_5B3DD0::near_(V3_5B3DD0 *p1, V3_5B3DD0 *p2)
{
    if (eq(p1)) return 1;
    if (eq(p2)) return 1;
    V3_5B3DD0 a = *p2 - *p1;
    V3_5B3DD0 b = *p2 - *this;
    V3_5B3DD0 u;
    float l1 = a.len();
    float l2 = b.len();
    if (l2 > l1) return 0;
    float i1 = 1.0f / l1;
    u.set(a.x * i1, a.y * i1, a.z * i1);
    float i2 = 1.0f / l2;
    {
        V3_5B3DD0 n(b.x * i2, b.y * i2, b.z * i2);
        if (n.dot(u) == 1.0f) return 1;
        return 0;
    }
}

// 5B4180 Vector3::RotatedByZ: Returns the vector turned about the z axis.
void V_5B4180::rot2(V_5B4180 *out, float a) {
    Q_5B4180 q; q.SetFromEuler(0, 0, a);
    M_5B4180 m;
    q.ToMatrixTransposed(&m);
    V_5B4180 t;
    m.TransformPointTo((float *)this, &t);
    out->x = t.x; out->y = t.y; out->z = t.z;
}

struct C_5B4340 { float x, y, z; C_5B4340(const V3_5B4340 &o) : x(o.x), y(o.y), z(o.z) {} };
// 5B4340 Vector3::GetTilt: Returns the angle between the vector and the z axis, 0 = straight up.
float __fastcall GetTilt(V3_5B4340 *p)
{
    C_5B4340 t(*p);
    float r = (float)sqrt(t.y * t.y + t.x * t.x);
    float a = (float)atan2(-r, t.z);
    return -a;
}
