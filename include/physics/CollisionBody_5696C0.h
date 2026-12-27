/* D3b: unused functions of the collision body 0x565D70 (5696C0-569A80) */
#pragma once
#include "physics/Triangle_565D70.h"
struct Body_565D70_D3b;
struct Obj_5696C0_D3b { char _p[10]; unsigned short w; float GetWeight(); };
struct End_5696C0_D3b { int x; Body_565D70_D3b *owner; End_5696C0_D3b *next, *prev; };
struct Sup_5696C0_D3b { char _p[0x50]; float f50; };
struct V3_5696E0_D3b { float x, y, z; V3_5696E0_D3b(int, int, int); float Dot(const V3_5696E0_D3b &); };
struct Hit_5696E0_D3b { Body_565D70_D3b *body; Hit_5696E0_D3b *next; };
struct Own_5698F0_D3b { Own_5698F0_D3b *next; int v; unsigned flags8; };
extern Rec12_565D70 *g_recs_5698F0_D3b;
struct Body_565D70_D3b {
    Obj_566430 *m0;
    End_5696C0_D3b e[4];           /* 0x04 x0 y0 x1 y1 */
    int z0, z1;                    /* 0x44 */
    unsigned f4c;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _p[0x70 - 0x50];
#else
    char _p[0x6c - 0x50];
#endif
    Obj_5696C0_D3b **m70;
    int m74;
    Edge_5665D0 *m78;
    Sup_5696C0_D3b *m7c;
    Own_5698F0_D3b *m80;
    float GetWeight();
    Hit_5696E0_D3b *FindBodiesWithin(int);
    int HasTouched(int);
    Own_5698F0_D3b *FindTouch(int);
    void ClearTouch(int);
};
