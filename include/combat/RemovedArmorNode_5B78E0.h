#pragma once
/* K5B78E0: fun_00431990 (Z24p_sonnet) */

struct ElemSlot {
    int v;
    void Release(int);              // 0x4C3B90
    ElemSlot(const ElemSlot &);     // declared only (never called here)
    ~ElemSlot() { Release(v); v = 0; }
};
struct Ref_00743684 { int v; void AddReference(int); Ref_00743684(const ElemSlot &o) { v = o.v; AddReference(o.v); } };   // 0x4C60A0
class LinkedListNode {
public:
    LinkedListNode() : f4(0) {}
    virtual ~LinkedListNode();      // 0x5E0E60
    int f4;
};
class K5B78E0 : public LinkedListNode {
public:
    K5B78E0(ElemSlot a);
    virtual ~K5B78E0();
    Ref_00743684 s8;
};


