#pragma once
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
class ObjectHandleNode : public LinkedListNode {
public:
    ObjectHandleNode(ElemSlot a);
    virtual ~ObjectHandleNode();
    Ref_00743684 s8;
};
