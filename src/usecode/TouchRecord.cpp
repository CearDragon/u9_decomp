#include "usecode/TouchRecord.h"

// 569AC0 TouchRecord::TouchRecord: Constructor from an object: takes a handle for it.
/* 0x00569AC0, 112 B: NodeC(int id), the out-of-line node ctor used by Owner::Add (Sonnet worker W38).
   mk() is a helper that makes VC5 emit the ctor; ~ElemSlot is out of line here (funclet -> 0x401DE0). */
inline void *operator new(unsigned, void *p) { return p; }
#include "u9.h"
struct ElemSlot {
    int v;
    void Release(int);
    int *acquire(int);
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot();
};
struct NodeC {
    NodeC *next;
    ElemSlot slot;
    u32 flags;
    u32 data;
    NodeC(int id) {
        slot.set(id);
        next = 0; flags = 1; data = 0;
    }
};
NodeC *mk(void *p, int id) { return new (p) NodeC(id); }

// 569B50 TouchRecord::GetObject: Returns the touched object.
int Cls_569B50::GetObject_569B50() { return g_Recs_569B50[m4].id; }
