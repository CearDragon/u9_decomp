#include "u9.h"

/* 0x00557AB0, 187 B: field-wise operator= returning *this (mov eax,ecx; LESSONS §5). */
class AnimState {
public:
    int m00, m04, m08, m0c, m10, m14, m18, m1c, m20, m24, m28;
    char m2c, m2d;
    int m30;
    int m34, m38, m3c, m40, m44, m48, m4c, m50, m54, m58, m5c, m60, m64, m68, m6c, m70;
    AnimState& operator=(const AnimState& o);
};

AnimState& AnimState::operator=(const AnimState& o)
{
    m00 = o.m00; m04 = o.m04; m08 = o.m08; m0c = o.m0c;
    m30 = o.m30;
    m10 = o.m10; m14 = o.m14; m18 = o.m18; m1c = o.m1c;
    m20 = o.m20; m24 = o.m24; m28 = o.m28;
    m2c = o.m2c; m2d = o.m2d;
    m34 = o.m34; m38 = o.m38; m3c = o.m3c; m40 = o.m40;
    m44 = o.m44; m48 = o.m48; m4c = o.m4c; m50 = o.m50;
    m54 = o.m54; m58 = o.m58; m5c = o.m5c; m60 = o.m60;
    m64 = o.m64; m68 = o.m68; m6c = o.m6c; m70 = o.m70;
    return *this;
}
