#define ZP1(a) typedef int a##0; typedef int a##1; typedef int a##2; typedef int a##3; typedef int a##4; typedef int a##5; typedef int a##6; typedef int a##7; typedef int a##8; typedef int a##9;
#define ZP2(a) ZP1(a##0) ZP1(a##1) ZP1(a##2) ZP1(a##3) ZP1(a##4) ZP1(a##5) ZP1(a##6) ZP1(a##7) ZP1(a##8) ZP1(a##9)
#define ZP3(a) ZP2(a##0) ZP2(a##1) ZP2(a##2) ZP2(a##3) ZP2(a##4) ZP2(a##5) ZP2(a##6) ZP2(a##7) ZP2(a##8) ZP2(a##9)
#define ZP4(a) ZP3(a##0) ZP3(a##1) ZP3(a##2) ZP3(a##3) ZP3(a##4) ZP3(a##5) ZP3(a##6) ZP3(a##7) ZP3(a##8) ZP3(a##9)
ZP2(za_0_)
ZP2(za_1_)
ZP2(za_2_)
ZP2(za_3_)
ZP2(za_4_)
ZP2(za_5_)
ZP2(za_6_)
ZP1(za_7_)
ZP1(za_8_)
ZP1(za_9_)
ZP1(za_10_)
ZP1(za_11_)
ZP1(za_12_)
typedef int za_u0;
typedef int za_u1;
typedef int za_u2;
typedef int za_u3;
typedef int za_u4;
typedef int za_u5;
typedef int za_u6;
typedef int za_u7;
#include "world/ChunkGrid_572D60_2.h"
extern "C" double __cdecl sqrt(double);
extern "C" void *__cdecl memset(void *, int, unsigned);
#pragma intrinsic(sqrt, memset)
#include "world/ChunkGrid_570480.h"
inline int ftoi_570480(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
#define CAM ((Cam_570480 *)m64)
// 570480 ChunkGrid::ComputeChunkWater: Computes water height and flow value for the 8 x 8 points of a chunk from the water markers within 1024 units.
void Grid_572D60::ComputeChunkWater(Node_574CC0 *n_)
{
    Nd_570480 *n = (Nd_570480 *)n_;
    float d[8][8];
    int lock[8][8];
    Iter_570480 it;
    int i, j;
    for (i = 0; i < 64; i++) d[0][i] = 512.0f;
    float *k = n->s[0];
    memset(lock, 0, sizeof(lock));
    for (i = 0; i < 8; i++) {
        float *h = k - 64, *s = k;     // row i of n->h and of n->s
        for (j = 0; j < 8; j++) {
            *h++ = 0;
            *s++ = 0;
        }
        k = s;
    }
    P3_570480 c;
    c.x = n->cx * 1024 + 512;
    c.y = n->cy * 1024 + 512;
    c.z = 0;
    for (Obj_570480 *o = it.FirstOfTypeNearInMap(CAM, &c, 1024, g_7a76f8_570480, 1); o; o = it.NextOfTypeNear()) {
        if ((o->f14 & 0x40100) == 0x40100) continue;
        P3_570480 p = o->GetPosition();
        int big = o->GetLinkNumber() & 0x8000;
        int x0 = -4 - (int)(-0.5f - (p.x - n->cx * 1024) * 0.0078125f);
        int y0 = -4 - (int)(-0.5f - (p.y - n->cy * 1024) * 0.0078125f);
        int y1 = y0 + 8, x1 = x0 + 8;
        for (i = x0; i <= x1; i++) {
            for (j = y0; j < y1; j++) {
                if ((unsigned)i < 8 && (unsigned)j < 8 && !lock[i][j]) {
                    n->fl |= 8;
                    if (o->GetLinkNumber() & 0x1000) n->fl |= 0x200;
                    float dz = (float)p.z - (float)CAM->mb4;
                    float a = (float)(o->GetLinkNumber() & 0xfff) - CAM->me0;
                    float dx = (float)(p.x - (i << 7) - (n->cx << 10));
                    float dy = (float)(p.y - (n->cy << 10) + (-j << 7));
                    float r = (float)sqrt(dx * dx + dy * dy);
                    if (r == 0.0f) {
                        n->h[i][j] = dz;
                        n->s[i][j] = a;
                        d[i][j] = 0;
                    } else {
                        n->h[i][j] += (dz - n->h[i][j]) * d[i][j] / (r + d[i][j]);
                        n->s[i][j] += (a - n->s[i][j]) * d[i][j] / (r + d[i][j]);
                        if (n->s[i][j] < 0.0f) n->s[i][j] = 0;
                        if (r < d[i][j]) d[i][j] = r;
                    }
                }
            }
        }
        unsigned t = (o->GetLinkNumber() >> 13) & 3;
        n->fl = (big ? 0x40 : 0) | (n->fl & ~0x30) | ((t & 3) << 4);
        if (n->m238) n->m238->lv = t;
        if (big) {
            float a = (float)(o->GetLinkNumber() & 0xfff);
            int u0 = 0, v0 = 0, u1 = 0, v1 = 0;
            if ((unsigned)(p.x - n->cx * 1024) < 1024 && (unsigned)(p.y - n->cy * 1024) < 1024) { u1 = 8; v1 = 8; }
            int q = o->GetProperty(0x60);
            if (q) {
                u1 = ftoi_570480(p.x * 0.0078125f) - n->cx * 8;
                v1 = ftoi_570480(p.y * 0.0078125f) - n->cy * 8;
                u0 = u1 - (q & 0xff) + 1;
                if (u0 < 0) u0 = 0;
                if (u0 > 8) u0 = 8;
                u1 = u1 + ((q >> 8) & 0xff) + 1;
                if (u1 < 0) u1 = 0;
                if (u1 > 8) u1 = 8;
                v0 = v1 - ((q >> 16) & 0xff) + 1;
                if (v0 < 0) v0 = 0;
                if (v0 > 8) v0 = 8;
                v1 = v1 + ((q >> 24) & 0xff) + 1;
                if (v1 < 0) v1 = 0;
                if (v1 > 8) v1 = 8;
            }
            for (i = u0; i < u1; i++)
                for (j = v0; j < v1; j++) { n->h[i][j] = (float)p.z; n->s[i][j] = a; lock[i][j] = 1; }
        }
    }
    for (i = 0; i < 8; i++)
        for (j = 0; j < 8; j++) {
            if (!lock[i][j]) {
                float k = (512.0f - d[i][j]) * 0.001953125f;
                k = k < 0.0f ? 0.0f : (float)sqrt(k);
                n->h[i][j] = k * n->h[i][j] + (float)CAM->mb4;
                n->s[i][j] = k * n->s[i][j] + CAM->me0;
            }
        }
}
