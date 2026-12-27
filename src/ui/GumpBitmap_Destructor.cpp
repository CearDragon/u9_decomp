#include "ui/GumpBitmap_74B6B8_2.h"
#include "ui/GumpBitmap_5083F0.h"
// 5083F0 GumpBitmap::~GumpBitmap: Frees the textures and takes the node out of its list.
GumpBitmap::~GumpBitmap() {
    for (int i = 0; i < m10; i++) {
        unsigned id = ids[i];
#if U9_VER >= 118
        if (id) {
            __int64 key = id;
            void *p = (void *)g_ActiveBitmapFlx_0084F7F4->GetMemoryBitmap(id);
            if (p) delete p;
            ((TexMgr64_O1d *)g_ActiveBitmapFlx_0084F7F4)->FreeMemoryBitmap(key);
        }
#else                       // 1.07 left the picture of the tile in memory
        if (id) {
            Key64_O1d key;
            key.v = id;
            ((TexMgrK_O1d *)g_ActiveBitmapFlx_0084F7F4)->FreeMemoryBitmap(key);
        }
#endif
    }
    m10 = 0;
}
