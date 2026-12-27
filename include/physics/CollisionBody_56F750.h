/* D3b: unused functions of the collision node (56F750 56FD40) and the vector deleting destructor of the 0x28-byte cell (570220) */
#pragma once
#include "physics/Triangle_565D70.h"
struct Res_56F750_D3b { int base, cnt; };
struct Ref_56F750_D3b { Res_56F750_D3b *r; int off; void SetResource(Res_56F750_D3b *, int); };
struct Node_56F750_D3b {
    int m0;
    Part_569140 parts[4];
    int z0, z1;
    unsigned f4c;
    int m50;
    Ref_56F750_D3b ref;             /* 0x54 */
    Res_56F750_D3b res;             /* 0x5c */
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _p[0x78 - 0x64];
#else
    char _p[0x74 - 0x64];
#endif
    Edge_5665D0 *m78;
    void SetMesh(int);
    void SetFixedBounds(const float *, const float *);
};
struct Cell_570220_D3b { char _b[0x28]; void FreeSlots(); ~Cell_570220_D3b() { FreeSlots(); } };
