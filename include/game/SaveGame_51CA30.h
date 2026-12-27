#pragma once
#include "math/Quaternion_4F9FD0.h"
struct Strm_51D1F0 {
    int m0, m4, m8, mc;
    int m10;
    int m14;
    int m18;
    int m1c;
    char _20[0x2c - 0x20];
    Rot_4FF5C0 r;
    char _3c[0x54 - 0x3c];
    int m54, m58, m5c;
    Strm_51D1F0();
};
struct Cfg_51DD30 {
    int m0, m4, m8, mc;
    void RequestLoad(int);
};
