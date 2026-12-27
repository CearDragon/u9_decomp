/* 0x00638400, 161 B: D638400 : HolderX (Sonnet worker W25). HolderX is the Holder5EBFF0 layout with its dtor
   INLINE here; its out-of-line copy is 0x5EBFF0 (stub row ??1HolderX aliases that VA). */
#include "u9.h"
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xd4]; };
struct HolderX { Process proc; ElemSlot a, b; ~HolderX() {} };
struct D638400 : HolderX {
    char _pad[0x174 - 0xe0];
    ElemSlot m174;
    ~D638400();
};
// 638400 GlobePedestalProcess::~GlobePedestalProcess: Destructor: destroys the members, such as the object references, and then the base class.
D638400::~D638400() {}
