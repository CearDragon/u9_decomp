#define S_MAT
#include "io/CachePool.h"
// 4E1EC0 Matrix34::TransformPoint: Returns a point after rotation and movement by the matrix.
Vec3_4E1EC0 Mat_4E1EC0::TransformPoint(const Vec3_4E1EC0 *v) {
    Vec3_4E1EC0 r;
    r.x = m[0]*v->x + m[1]*v->y + m[2]*v->z + m[3];
    r.y = m[4]*v->x + m[5]*v->y + m[6]*v->z + m[7];
    r.z = m[8]*v->x + m[9]*v->y + m[10]*v->z + m[11];
    return r;
}
