#define S_MAT
#include "io/CachePool.h"
typedef int PadT0_;
// 4E2310 Matrix34::Translate: Adds a movement, given in the axes of the matrix.
void Mat_4E1EC0::shift(const Vec3_4E1EC0 *v) {
    m[3] += m[0]*v->x + m[1]*v->y + m[2]*v->z;
    m[7] += m[4]*v->x + m[5]*v->y + m[6]*v->z;
    m[11] += m[8]*v->x + m[9]*v->y + m[10]*v->z;
}
