#pragma once
// 0x5168D0: destructor of the instance holder (vftable 0x74B7F4): list node at +4/+8, owned instance at +0xc
void operator delete(void *);
struct Slot_5168D0 { int v; void Release(int); ~Slot_5168D0() { Release(v); v = 0; } };
struct Inst_5168D0 {                          // the object 0x5147A0 works on
    void Stop_5147A0(char, char);
    char _0[0x6c];
    Slot_5168D0 s6c;
    char _70[0x88];
    char xf8;
    char _f9[7];
    Slot_5168D0 s100;
};
class NodeBase_5168D0 {                       // DoublyLinkedListNode, dtor 0x5E0BC0
public:
    virtual ~NodeBase_5168D0();
    NodeBase_5168D0 *next, *prev;
};
class Holder_5168D0 : public NodeBase_5168D0 {
public:
    virtual ~Holder_5168D0();
    Inst_5168D0 *inst;
};
