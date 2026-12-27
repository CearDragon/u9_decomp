#pragma once
// DoublyLinkedList: base with vptr (vftable 0x741B48, slot0 = deleting dtor) and a node list at +4/+8.
struct N_00741B48;
class DoublyLinkedList {
public:
    virtual ~DoublyLinkedList() { Clear_5e0dc0(); }
    void Unlink_5e0d50(N_00741B48 *);   // 0x5E0D50
    void Clear_5e0dc0();            // 0x5E0DC0: deletes the nodes in the list
    void *f4, *f8;
    DoublyLinkedList() { f4 = 0; f8 = 0; }
};
struct W_56E650_00741B48 {      // owns a list at offset 0 as a member
    DoublyLinkedList b;
    ~W_56E650_00741B48();
};
struct V3_00741B48 {
    int x, y, z;
    V3_00741B48() {}
    V3_00741B48(int, int, int);                 // 0x5B35D0
    V3_00741B48 &operator=(const V3_00741B48 &); // 0x5B37D0
};
struct W2_56E5E0_00741B48 {      // +0 list member, +0xc float, +0x1c/+0x2c ints, +0x20 vector
    DoublyLinkedList b;
    float fc;
    int pad10[3];
    int f1c;
    V3_00741B48 m20;
    int f2c;
    W2_56E5E0_00741B48();
};
struct N_00741B48 {              // list node: virtual deleting dtor at slot 0
    virtual ~N_00741B48();
    N_00741B48 *prev, *nxt;      // +4/+8 links in the DoublyLinkedList list
    N_00741B48 *next;            // +0xc singly linked chain
    char pad10[0xc];
    int f1c;
};
struct W3_410D60_00741B48 {
    DoublyLinkedList b;
    N_00741B48 *head;            // +0xc
    N_00741B48 *tab[128];        // +0x10
    ~W3_410D60_00741B48();
};
class GumpList : public DoublyLinkedList {
public:
    GumpList();
    virtual ~GumpList();
};
