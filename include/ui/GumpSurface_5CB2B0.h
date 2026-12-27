#pragma once
#include "ui/GumpSurface_5CFBB0.h"
/* working names, 0x5CFB80 / 0x5CFF30 */
struct St_5CFB80 {
    int m0, m4, m8, mC, m10;
    St_5CFB80();
};
struct Own_5CFF30 {
    char _p[0x10];
    int m10;
    void BringToFront();
};
