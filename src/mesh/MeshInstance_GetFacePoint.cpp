/* fun_005761c0 (promote_one) */
#define NO_CS
#include "mesh/MeshInstance_5761C0.h"
// 5761C0 MeshInstance::GetFacePoint: Returns the transformed point of a corner of a face.
P18_575450 *Y_576020::GetFacePoint(int i, int j) { return (P18_575450 *)((char *)m24 + 0x18 * m1c[i].e[j].idx); }
