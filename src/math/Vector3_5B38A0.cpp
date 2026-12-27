#include "math/Vector3_5B38A0.h"

/* 5B38A0: vector += (O12e) */
typedef int zp0;
typedef int zp1;
typedef int zp2;
// 5B38A0 Vector3::Add: Adds another vector to this one.
V3_5B38A0 &V3_5B38A0::Add(const V3_5B38A0 &o)
{
    x += o.x; y += o.y; z += o.z;
    return *this;
}

struct V3e { float x, y, z; V3e *Subtract(const V3e &o); };
// 5B38D0 Vector3::Subtract: Subtracts another vector from this one.
V3e *V3e::Subtract(const V3e &o) { x -= o.x; y -= o.y; z -= o.z; return this; }
