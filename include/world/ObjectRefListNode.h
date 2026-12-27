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
class CursorListNode {
public:
    CursorListNode();               // 0x5E5080
    virtual ~CursorListNode();      // 0x5E50A0
    int _d[2];
};
class ObjectRefListNode : public CursorListNode {
public:
    ObjectRefListNode(ElemSlot a);
    virtual ~ObjectRefListNode();
    ElemSlot s0c;
};
