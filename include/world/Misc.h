#pragma once
// LinkedList: 12-byte polymorphic list head (vptr, f4, f8); vftable 0x741B4C, slot0 = deleting dtor.
class LinkedList {
public:
    virtual ~LinkedList() { DeleteAll(); }
    void DeleteAll();            // 0x5E1080
    void *f4, *f8;
    LinkedList();
};
struct W_508C70_00741B4C {          // two heads at +0/+0xC, floats at +0x18/+0x1C, flag at +0x20
    LinkedList a;
    LinkedList b;
    float f18, f1c;
    char c20;
    W_508C70_00741B4C();
};
extern W_508C70_00741B4C *g_inst_00741B4C;   // 0x991938
