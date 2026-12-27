#ifndef VPTR_0074B6B8_H
#define VPTR_0074B6B8_H
void operator delete(void *);
struct TexMgr_41D0C0 { int GetMemoryBitmap(int); void FreeMemoryBitmap(int, int); };   // 0x41DC40 / 0x41DEC0 (full model in Area_41C850.h)
extern TexMgr_41D0C0 *g_ActiveBitmapFlx_0084F7F4;
#include "ui/GumpBitmap_743688.h"
class GumpBitmapNode : public LinkedListNode {    // vftable 0x74B6A8, dtor inline (vptr store only)
public:
    GumpBitmapNode() { fc = 1; }
    virtual ~GumpBitmapNode() {}
    virtual void v4();
    virtual void vf008(float, float);
    int f8, fc;
    int m10;                                       // number of ids
#if U9_VER >= 118
    int m14;                                       // number of ids in use (1.07: one count for all bitmaps)
#endif
    char _18[0x4e0];
    int ids[6];                                    // at +0x4f8
    unsigned m510; int m514, m518;
};
class GumpBitmap : public GumpBitmapNode {     // vftable 0x74B6B8, 0x51C bytes
public:
    GumpBitmap() {
        m10 = 0; m510 = 4; m514 = 0; m518 = 0;
#if U9_VER >= 118
        m14 = 0;
#endif
    }
    virtual ~GumpBitmap();                     // 0x5083F0 (the vf000 at 0x5083C0 is the deleting one)
};
#endif
