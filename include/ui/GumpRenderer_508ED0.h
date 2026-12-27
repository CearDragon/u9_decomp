#ifndef ANON_508ED0_H
#define ANON_508ED0_H
/* selection frame of a map item: 8 quads around the item bitmap; types on top of Area_5088B0.h (Mgr_508D30::G) */
#include "ui/GumpRenderer_5088B0.h"
struct Bmp_509700 { char _0[0x14]; int w, h; };
struct Item_509700 {
    char _0[8]; Bmp_509700 *bmp;
#if U9_VER >= 118
    char _c[0xc];
#else
    char _c[8];
#endif
    float x, z, y;
};
struct Fl_509700 { unsigned b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1, b8:1, b9:1, b10:1, b11:21; };
#endif
