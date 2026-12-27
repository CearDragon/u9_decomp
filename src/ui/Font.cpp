// vc5flags: /Oa
/* Pk_N3i: fun_005c6020, fun_005c6240 (N3i_sonnet) */
#include "ui/Font.h"
typedef int zp0;
typedef int zp1;
typedef int zp2;
typedef int zp3;
typedef int zp4;
typedef int zp5;
typedef int zp6;
typedef int zp7;
typedef int zp8;
typedef int zp9;
typedef int zp10;
typedef int zp11;
typedef int zp12;
typedef int zp13;
typedef int zp14;
typedef int zp15;
typedef int zp16;
typedef int zp17;
typedef int zp18;
typedef int zp19;
typedef int zp20;
typedef int zp21;
typedef int zp22;
typedef int zp23;
typedef int zp24;
typedef int zp25;
typedef int zp26;
typedef int zp27;
typedef int zp28;
typedef int zp29;
typedef int zp30;
typedef int zp31;
typedef int zp32;
typedef int zp33;
typedef int zp34;
typedef int zp35;
typedef int zp36;
typedef int zp37;
typedef int zp38;
typedef int zp39;
typedef int zp40;
typedef int zp41;
typedef int zp42;
typedef int zp43;
int Font_5C6240::width(const char *s)
{
    int total = 0;
    while (*s) {
        unsigned char c = *s++;
        int w;
        if (c >= 0x20)
            w = (glyph(c - 0x20)->info & 0xff) + spacing;
        else
            w = ((glyph(0)->info & 0xff) + spacing) * 4;
        total += w;
    }
    return total;
}
// 5C6020 TextLayout::SetPosition: Stores the two values of the place, the second one first.
void Sink_5C6020::SetPosition(int a, int b) { m4 = a; m0 = b; }
