#define S_MAT
#define S_ROT
#include "io/CachePool.h"
extern "C" { double sin(double); double cos(double); }
#pragma intrinsic(sin, cos)
// 4E20B0 Matrix34::Rotate: Turns the matrix around the axis given by the letter x, y or z.
void Mat_4E1EC0::rotate(int axis, float ang)
{
    float c = (float)cos(ang);
    ang = (float)sin(ang);
    switch (axis) {
    case 'X': case 'x': {
        float t;
        t = m[1]; m[1] = m[2]*ang + t*c; m[2] = m[2]*c - t*ang;
        t = m[5]; m[5] = m[6]*ang + t*c; m[6] = m[6]*c - t*ang;
        t = m[9]; m[9] = m[10]*ang + t*c; m[10] = m[10]*c - t*ang;
        break;
    }
    case 'Y': case 'y': {
        float t;
        t = m[0]; m[0] = t*c - m[2]*ang; m[2] = t*ang + m[2]*c;
        t = m[4]; m[4] = t*c - m[6]*ang; m[6] = t*ang + m[6]*c;
        t = m[8]; m[8] = t*c - m[10]*ang; m[10] = t*ang + m[10]*c;
        break;
    }
    case 'Z': case 'z': {
        float t;
        t = m[0]; m[0] = m[1]*ang + t*c; m[1] = m[1]*c - t*ang;
        t = m[4]; m[4] = m[5]*ang + t*c; m[5] = m[5]*c - t*ang;
        t = m[8]; m[8] = m[9]*ang + t*c; m[9] = m[9]*c - t*ang;
        break;
    }
    }
}
