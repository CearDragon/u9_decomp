#pragma once
// 0x411640: destructor of the bitmap archive reader at 0x84F804 (one Strm member, shared scratch buffer 0x837EE0)
#include "world/AreaManager_411B10.h"
class Bmp_O12a {
public:
    Strm_O12a s;
    ~Bmp_O12a();
};
extern Bmp_O12a *g_Bmp_O12a;                    // 0x84F804
extern void *g_Buf_O12a;                        // 0x837EE0
#if U9_VER < 118
struct Ldr_O12a { int m[5]; void Shutdown(); };  // the mesh loader, 0x4E3430
extern Ldr_O12a g_LdrObj_O12a;
#endif
