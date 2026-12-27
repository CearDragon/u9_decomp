#pragma once
struct ElemSlot {
    int v;
    void Release(int);              // 0x4C3B90
    void AddReference(int);                // 0x4C60A0
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &);     // declared only
    void operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    ~ElemSlot() { Release(v); v = 0; }
};
class LinkedListNode {
public:
    LinkedListNode() : f4(0) {}
    virtual ~LinkedListNode();      // 0x5E0E60
    int f4;
};
class ContainedItemNode : public LinkedListNode {
public:
    ContainedItemNode(ElemSlot a);
    virtual ~ContainedItemNode();
    ElemSlot s8;
};
