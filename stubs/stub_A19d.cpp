#include "physics/GroundQuery_56C4F0.h"
Vec3_56C4F0::Vec3_56C4F0(const Vec3_56C4F0 &o) { x = o.x; y = o.y; z = o.z; }
Vec3_56C4F0 &Vec3_56C4F0::operator=(const Vec3_56C4F0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
Vec3_56C4F0 *Vec3_56C4F0::Plus(Vec3_56C4F0 *r, const Vec3_56C4F0 &o) { r->x = x + o.x; r->y = y + o.y; r->z = z + o.z; return r; }
void Plane_56E1E0::SetFromPoints(struct Vec3_56C4F0 const *, struct Vec3_56C4F0 const *, struct Vec3_56C4F0 const *) {}
