/* fun_00412840 (promote_one) */
void zpad(){}
typedef int zd0;
typedef int zd1;
typedef int zd2;
typedef int zd3;
typedef int zd4;
typedef int zd5;
typedef int zd6;
typedef int zd7;
typedef int zd8;
typedef int zd9;
typedef int zd10;
typedef int zd11;
typedef int zd12;
typedef int zd13;
#include "physics/BoxArea_741B50.h"
// 412840 BoxArea::GetCenter: Returns the center of the first box.
V3_00741B50 BoxArea::GetCenter()
{
    V3_00741B50 r;
    r.x = (seg[0].x1 + seg[0].x0) / 2;
    r.y = (seg[0].y1 + seg[0].y0) / 2;
    *(short *)&r.z = (short)((seg[0].z1 + seg[0].z0) / 2);
    return r;
}
