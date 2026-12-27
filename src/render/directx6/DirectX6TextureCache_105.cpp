#include "ver.h"
#if U9_VER < 107
#include "render/directx6/DirectX6TextureCache_5AA800.h"
// 1.05 59AF60 DirectX6TextureCache::EndFrame: Frees the surfaces of the oldest age table and lets all entries age by one.
void Cache_5AA800::EndFrame()
{
    Ent_5AA800 **bucket = tbl[n - 1];
    for (int k = 0; k < 64; k++) {
        while (bucket[k]) {
            Ent_5AA800 *e = bucket[k];
            bucket[k] = e->next;
            if (e->f14) { e->f14->Release(); e->f14 = 0; }
            e->next = m408;
            m408 = e;
        }
    }
    for (int m = n - 1; m > 0; m--) tbl[m] = tbl[m - 1];
    tbl[0] = bucket;
    m1c = 0;
    m20 = 0;
}
// 1.05 59B200 DirectX6TextureCache::UpdateDebugScreen: Does nothing; the statistics page only has its frame.
void Cache_5AA800::UpdateDebugScreen() {}
#endif
