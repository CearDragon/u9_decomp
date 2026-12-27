#include "math/Vector3_5B3440.h"

struct V3c { float x, y, z; V3c *Vector3(const V3c &o); };
// 5B3560 Vector3::Vector3: Copy constructor.
V3c *V3c::Vector3(const V3c &o) { x = o.x; y = o.y; z = o.z; return this; }

struct Pi { int x; int y; short z; };
struct V3d { float x, y, z; V3d *Vector3(const Pi &p); };
// 5B3580 Vector3::Vector3: Constructor from a point with whole numbers.
V3d *V3d::Vector3(const Pi &p) { x = (float)p.x; y = (float)p.y; z = (float)p.z; return this; }

/* Area_5B3440: fun_005b3820 (A3g_sonnet) */
// 5B3820 Vector3::Negated: Returns the vector with changed signs.
void V3_5B3610::Negated(V3_5B3610 *out) { out->set3(-x, -y, -z); }
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
// 5B35B0 Vector3::Vector3: Constructor from three numbers.
V3_5B3610 *V3_5B3610::Vector3(float a, float b, float c) { x = a; y = b; z = c; return this; }
// 5B35F0 Vector3::Set: Sets x, y and z.
void V3_5B3610::Set(float a, float b, float c) { x = a; y = b; z = c; }
// 5B3630 Vector3::Normalize: Makes the length 1; a zero vector stays as it is.
void V3_5B3610::Normalize() {
    float len = (float)sqrt(dot_5B36A0(this, this));
    float a = len < 0.0f ? -len : len;
    if (a > 0.0f) { x /= len; y /= len; z /= len; }
}
// 5B37A0 Vector3::OffsetZ: Adds a number to z.
V3_5B3610 V3_5B3610::addz(float dz) { return V3_5B3610(x, y, z + dz); }
// 5B3840 Vector3::Plus: Returns the sum of two vectors.
V3_5B3610 V3_5B3610::Plus(const V3_5B3610 &b) { return V3_5B3610(x + b.x, y + b.y, z + b.z); }

struct V3_5B35D0 { float x, y, z; V3_5B35D0(int a, int b, int c); };
// 5B35D0 Vector3::Vector3: Constructor from three whole numbers.
V3_5B35D0::V3_5B35D0(int a, int b, int c) { x = (float)a; y = (float)b; z = (float)c; }

// 5B3610 Vector3::SetFrom: Copies another vector; returns nothing.
void V3_5B3610::SetFrom(const V3_5B3610 *p) { x = p->x; y = p->y; z = p->z; }
