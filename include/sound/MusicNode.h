#pragma once
struct Sub_0074DBF0 { ~Sub_0074DBF0(); };   // dtor 0x532880 (really Obj_539990)
class LinkedListNode {
public:
    LinkedListNode() { f4 = 0; }
    virtual ~LinkedListNode();      // 0x5E0E60
    int f4;
};
class MusicNode : public LinkedListNode {   // 0x2c B: a playing sound (list +0x98 of the sound manager)
public:
    MusicNode(int a, int b, Sub_0074DBF0 *o, int c, unsigned tick, int dur, char vol)
        : f8(a), fc(b), f10(o), f14(c), f18(0), f19(vol), f1c(tick), f20(tick + dur), f24(tick), f28(1), f29(0) {}
    virtual ~MusicNode();      // 0x5357D0
    int f8, fc;
    Sub_0074DBF0 *f10;
    int f14;
    char f18, f19;
    int f1c, f20, f24;
    char f28, f29;
};
