

#define GRID_INIT_DIM_4D16E0
#include "world/ObjectStore_4D0BE0.h"
// 4D16E0 ObjectPool::Init: Sets the size and kind of a pool and reserves its address space.
void Grid_4D0BE0::Init(int a, int size, Dim_4D0BE0 d, int x)
{
    mc = d.w;
    m10 = d.h;
    m14 = x;
    int *p = (int *)operator new(d.w * d.h * 4);
    m18 = (int **)operator new(m10 * 4);
    for (int i = 0; i < m10; i++)
        m18[i] = p + i * mc;
    m8 = size;
    m0 = (char *)VirtualAlloc((void *)a, size, 0x2000, 4);
    m4 = 0;
    for (int j = 0; j < m10; j++)
        for (int k = 0; k < mc; k++)
            m18[j][k] = 0;
    m1c = 0;
}

// 200 typedefs: declaration count decides operand order here
#define T1(a) typedef int a;
#define T10(a) T1(a##0) T1(a##1) T1(a##2) T1(a##3) T1(a##4) T1(a##5) T1(a##6) T1(a##7) T1(a##8) T1(a##9)
#define T100(a) T10(a##0) T10(a##1) T10(a##2) T10(a##3) T10(a##4) T10(a##5) T10(a##6) T10(a##7) T10(a##8) T10(a##9)
#define T1000(a) T100(a##0) T100(a##1) T100(a##2) T100(a##3) T100(a##4) T100(a##5) T100(a##6) T100(a##7) T100(a##8) T100(a##9)
T100(zqT100_0_)
T100(zqT100_1_)
#include "world/ObjectStore_4D0BE0.h"
// 4D1990 ObjectPool::AllocPropertyBlock: Returns a free 16-byte property block; splits an object record if needed.
Page_4D1490 *Grid_4D0BE0::alloc2(int x, int y)
{
    x &= mc - 1;
    y &= m10 - 1;
    if (m18[y][x] == 0)
        m18[y][x] = m20->make(x << 12, y << 12, this);
    int c = m18[y][x];
    Page_4D1490 *pg = c ? (Page_4D1490 *)(m0 + c - 1) : 0;
    while (pg) {
        if (pg->m8 != 0) goto takeA;
        if (pg->m4 != 0) goto takeB;
        pg = pg->m0 ? (Page_4D1490 *)(m0 + pg->m0 - 1) : 0;
        if (pg) continue;
        {
            int r = m20->make(x << 12, y << 12, this);
            if (!r) return 0;
            Page_4D1490 *np = (Page_4D1490 *)(m0 + r - 1);
            Page_4D1490 *old = m18[y][x] ? (Page_4D1490 *)(m0 + m18[y][x] - 1) : 0;
            for (int i = 0; i < 16; i++)
                np->pay[i] = old->pay[i];
            np->m0 = m18[y][x];
            m18[y][x] = r;
            pg = np;
        }
    }
    return 0;
takeA:
    {
        int *nd = pg->m8 ? (int *)(m0 + pg->m8) : 0;
        pg->m8 = nd[1];
        if (!ObjectPool_IsValidOffset_4C6230(pg->m8)) pg->m8 = 0;
        pg->m18++;
        nd[1] = 0;
        return (Page_4D1490 *)nd;
    }
takeB:
    {
        int *nd = pg->m4 ? (int *)(m0 + pg->m4) : 0;
        if (!nd) return 0;
        pg->m4 = nd[0];
        int *q = nd;
        for (int k = 1; k > 0; k--) {
            int *nx = q + 4;
            q[1] = (char *)nx - m0;
            q = nx;
        }
        q[1] = 0;
        pg->m8 = nd[1];
        if (!ObjectPool_IsValidOffset_4C6230(pg->m8)) pg->m8 = 0;
        pg->m18++;
        nd[1] = 0;
        return (Page_4D1490 *)nd;
    }
}
