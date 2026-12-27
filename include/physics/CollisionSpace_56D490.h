/* D3b: older sweep that rebuilds the contact pairs along one axis (56D490 56D4A0) */
#pragma once
#include "physics/Triangle_565D70.h"
struct Body_56D4A0_D3b;
struct End_56D4A0_D3b { int x; Body_56D4A0_D3b *owner; End_56D4A0_D3b *next, *prev; };
struct Contact_56D4A0_D3b { char _p[0x30]; unsigned flags30; void f56b400(); ~Contact_56D4A0_D3b() { f56b400(); } };
struct Edge_56D4A0_D3b {
    Contact_56D4A0_D3b *c;
    Body_56D4A0_D3b *n[2];
    Edge_56D4A0_D3b *nx[2];
    Edge_56D4A0_D3b(Body_56D4A0_D3b *, Body_56D4A0_D3b *);
    ~Edge_56D4A0_D3b() { if (c) { delete c; c = 0; } }
    void Unlink_566750();
};
struct Body_56D4A0_D3b {
    int m0;
    End_56D4A0_D3b e[4];
    int z0, z1;
    unsigned f4c;
#if U9_VER >= 118    // 1.18 added the member at 0x64
    char _p[0x78 - 0x50];
#else
    char _p[0x74 - 0x50];
#endif
    Edge_56D4A0_D3b *m78;
    int CanCollideWith(Body_56D4A0_D3b *);
};
struct Cell_56D4A0_D3b { Body_56D4A0_D3b *body; Cell_56D4A0_D3b *next; };
struct Lists_56D490_D3b {
    End_56D4A0_D3b *a, *b;
    int m8;
    int on;
    End_56D4A0_D3b *cur;
    void RequestPairRebuild();
    void RebuildPairs();
    void Sort_56D680();
};
void f56e370_D3b();
