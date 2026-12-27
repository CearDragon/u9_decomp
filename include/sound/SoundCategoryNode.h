#ifndef C0074D834_H
#define C0074D834_H
#include "ai/AI_SmallRat_52E4B0.h"
#include "ui/GumpBitmap_743688.h"
// list node (12 B) owning a Holder_52F100 at +8
struct Fld8_D834 { Holder_52F100 *f8; Fld8_D834(Holder_52F100 *h) { f8 = h; } };
class SoundCategoryNode : public LinkedListNode, public Fld8_D834 {
public:
    SoundCategoryNode(Holder_52F100 *h) : Fld8_D834(h) {}
    virtual ~SoundCategoryNode();      // 0x531A00
};
#endif
