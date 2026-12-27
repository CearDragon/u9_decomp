/* fun_00575e40 (promote_one) */
#include "physics/InertiaTensor.h"
extern char pad_575450[];
// 575E40 InertiaTensor::Rotate: Turns the tensor with a rotation matrix (R M R transposed).
void M3_575e40::Rotate(const R4_575e40 *r) {
    float a[3][3];
    float t[3][3];
    int i, j, k;
    a[0][0] = r[0].v.x; a[0][1] = r[0].v.y; a[0][2] = r[0].v.z;
    a[1][0] = r[1].v.x; a[1][1] = r[1].v.y; a[1][2] = r[1].v.z;
    a[2][0] = r[2].v.x; a[2][1] = r[2].v.y; a[2][2] = r[2].v.z;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            t[i][j] = 0;
            for (k = 0; k < 3; k++) t[i][j] += m[k][j] * a[i][k];
        }
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            m[i][j] = 0;
            for (k = 0; k < 3; k++) m[i][j] += a[j][k] * t[i][k];
        }
}
