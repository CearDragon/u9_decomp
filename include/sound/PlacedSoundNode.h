#pragma once
struct V3_0074DC0C { float x, y, z; V3_0074DC0C(const V3_0074DC0C &); };   // 0x5B3560
struct Sub_0074DC0C { ~Sub_0074DC0C(); };   // dtor 0x532880
class LinkedListNode {
public:
    LinkedListNode() { f4 = 0; }
    virtual ~LinkedListNode();      // 0x5E0E60
    int f4;
};
class PlacedSoundNode : public LinkedListNode {
public:
    PlacedSoundNode(int a, int b, V3_0074DC0C v, int c, int d, int e, char f, char g);
    virtual ~PlacedSoundNode();
    int f8, fc;
    V3_0074DC0C v10;
    int f1c, f20, f24, f28;
    char f2c, f2d, f2e;
    Sub_0074DC0C *f30;
};
