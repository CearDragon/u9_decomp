#pragma once
void FUN_007108e0(void *);
struct Item_556830 { char _b[0x30]; ~Item_556830(); };
struct Str_556650 {
    int m0;
    char *name;
    ~Str_556650() { if (name) { FUN_007108e0(name); name = 0; } }
};
struct Reg_556CD0 {
    int *cur;      // +0
    int *ids;      // +4
    int m8;
    int count;     // +0xc
    Item_556830 *items; // +0x10
    int m14;
    int *m18;
    Str_556650 s1c;     // +0x1c
    ~Reg_556CD0();
};
class DoublyLinkedListNode { public: DoublyLinkedListNode(int a, int b); virtual ~DoublyLinkedListNode(); int x, y; };
class AnimationCacheNode : public DoublyLinkedListNode {
public:
    virtual ~AnimationCacheNode();
    int f0c, f10, f14;
    Reg_556CD0 *reg;   // +0x18
};
