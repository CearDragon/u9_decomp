#include "render/Camera_55DCF0.h"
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
typedef int zp44;
typedef int zp45;
typedef int zp46;
typedef int zp47;
typedef int zp48;
typedef int zp49;
typedef int zp50;
typedef int zp51;
typedef int zp52;
typedef int zp53;
typedef int zp54;
typedef int zp55;
typedef int zp56;
typedef int zp57;
typedef int zp58;
typedef int zp59;
typedef int zp60;
typedef int zp61;
typedef int zp62;
typedef int zp63;
typedef int zp64;
typedef int zp65;
typedef int zp66;
typedef int zp67;
typedef int zp68;
typedef int zp69;
typedef int zp70;
typedef int zp71;
typedef int zp72;
typedef int zp73;
void C_55DCF0::DrawModelParts(Pl_55DCF0 *p) {
    while (p) {
        Geo_55DCF0 *g = p->ma8;
        if (g) {
            if (p->c4_2) {
                int n = g->n;
                float *r = g->GetPoints();
                while (n--) {
                    *(int *)&r[4] = *(int *)&r[1];
                    r[3] = r[0] * f8 / r[1] + a4;
                    r[5] = a8 - r[2] * fc / r[1];
                    r += 6;
                }
            } else {
                int n = g->n;
                float *r = g->GetPoints();
                while (n--) {
                    m44.TransformPointTo(r, (V3_55DCF0 *)(r + 3));
                    r[3] = f8 * r[3] / r[4] + a4;
#if U9_VER >= 118
                    r[5] = a8 - fc * r[5] / r[4];
#else
                    r[5] = -(fc * r[5] / r[4]) + a8;    // the same sum, written so for the order of 1.07's instructions
#endif
                    r += 6;
                }
            }
#if U9_VER >= 118    // 1.18 offers the part to the renderer as a mesh first
            if (!m4->v48(p)) DrawPart(p);
#else
            DrawPart(p);
#endif
        }
        DrawModelParts(p->mb4);
        p = p->mb8;
    }
}
