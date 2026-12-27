#include "ver.h"
#include "render/Rasterizer_589F50.h"
extern "C" void *__cdecl memset(void *, int, unsigned int);
#pragma intrinsic(memset)
DirectX6Rasterizer_58C100 *g_FA70_58C100;
// 58C100 DirectX6Rasterizer::DirectX6Rasterizer: Constructor: clears all interfaces and pools, links the 1000 triangle batches, fills the texture format table and keeps the window handle.
#if U9_VER >= 107
DirectX6Rasterizer_58C100::DirectX6Rasterizer_58C100(int a) {
    int i;
    g_FA70_58C100 = this;
    m49d34 = 0;
    m3fc3f8 = 0;
    m3fc3fc = 0;
    m3fc400 = 0;
    m3fc404 = 0;
    m3fc408 = 0;
    m3fc40c = 0;
    m3fc410 = 0;
    m3fc414 = 0;
    memset(&z49d38, 0, 16);
    memset(&z49d48, 0, 16);
    for (i = 0; i < 63; i++) t3fc418[i] = 0;
    memset(t3fc514, 0, 252);
#if U9_VER >= 118                       // fault of 1.07: the pointer to the texture cache is not cleared
    m3fc3f0 = 0;
#endif
    m49d78 = 0;
    m3fc661 = 0;
    m3fc660 = 0;
    m64 = 1;
    m5c = 1;
    m60 = 0;
    memset(tab49dc4, 0, 800000);
    m3fc264 = pool;
    {
        char *p = (char *)this + (0x10d2c8 - STATS_BASE);
        for (i = 0; i < 1000; i++) { *(char **)p = p + 0xc00; p += 0xc04; }
    }
    *(int *)((char *)this + (0x3fb664 - DX6_BASE)) = 0;
    m3fc658 = 0xfe;
    m3fc65c = 0xfe;
    ((C593350 *)this)->Fn();
    m3fc3f4 = a;
    m3fc662 = 1;
    m3fc6e8 = (int)0xc4ffe000;
    m3fc6ec = 0x44ffe000;
    m3fc6f0 = (int)0xc4ffe000;
    m3fc6f4 = 0x44ffe000;
    m3fc6e4 = 0;
    m3fc268 = 0;
}
#else       // 1.05: no pool of batches, but arrays of vertices
DirectX6Rasterizer_58C100::DirectX6Rasterizer_58C100(int a) {
    g_FA70_58C100 = this;
    m49d34 = 0;
    m3fc3f8 = 0;
    m3fc3fc = 0;
    m3fc400 = 0;
    m3fc404 = 0;
    m3fc408 = 0;
    m3fc40c = 0;
    m3fc410 = 0;
    m3fc414 = 0;
    memset(&z49d38, 0, 16);
    memset(&z49d48, 0, 16);
    memset(t3fc418, 0, 252);
    memset(t3fc514, 0, 252);
    m64 = 1;
    m5c = 1;
    m49d78 = 0;
    m3fc661 = 0;
    m3fc660 = 0;
    m60 = 0;
    memset(solid_105, 0, sizeof(solid_105));
#if U9_VER >= 105
    memset(translucent_105, 0, sizeof(translucent_105));
#endif
    memset(unused_105, 0, sizeof(unused_105));
    m3fc658 = 0xfe;
    m3fc65c = 0xfe;
    ((C593350 *)this)->Fn();
    m3fc3f4 = a;
}
#endif
