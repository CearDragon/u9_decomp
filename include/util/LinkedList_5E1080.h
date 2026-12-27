#pragma once
/* Pk_S5f: fun_00410d20, fun_00410d50, fun_00410d60, fun_0056e5e0, fun_0056e650, fun_005e0dc0 (S5f_sonnet) */
/* K5E1080: fun_00410d20, fun_00410d60, fun_0056e5e0, fun_0056e650 (Z12d_sonnet) */

// K5E1080: base with vptr (vftable 0x741B48, slot0 = deleting dtor) and a node list at +4/+8.
struct N_00741B48;
class K5E1080 {
public:
    virtual ~K5E1080() { Clear_5e0dc0(); }
    void Unlink_5e0d50(N_00741B48 *);   // 0x5E0D50
    void Clear_5e0dc0();            // 0x5E0DC0: deletes the nodes in the list
    void *f4, *f8;
    K5E1080() { f4 = 0; f8 = 0; }
};
struct W_56E650_00741B48 {      // owns a list at offset 0 as a member
    K5E1080 b;
    ~W_56E650_00741B48();
};
struct V3_00741B48 {
    int x, y, z;
    V3_00741B48() {}
    V3_00741B48(int, int, int);                 // 0x5B35D0
    V3_00741B48 &operator=(const V3_00741B48 &); // 0x5B37D0
};
struct W2_56E5E0_00741B48 {      // +0 list member, +0xc float, +0x1c/+0x2c ints, +0x20 vector
    K5E1080 b;
    float fc;
    int pad10[3];
    int f1c;
    V3_00741B48 m20;
    int f2c;
    W2_56E5E0_00741B48();
};
struct N_00741B48 {              // list node: virtual deleting dtor at slot 0
    virtual ~N_00741B48();
    N_00741B48 *prev, *nxt;      // +4/+8 links in the K5E1080 list
    N_00741B48 *next;            // +0xc singly linked chain
    char pad10[0xc];
    int f1c;
};
struct W3_410D60_00741B48 {
    K5E1080 b;
    N_00741B48 *head;            // +0xc
    N_00741B48 *tab[128];        // +0x10
    ~W3_410D60_00741B48();
};
class GumpList : public K5E1080 {
public:
    GumpList();
    virtual ~GumpList();
};

void *operator new(unsigned);
K5E1080 *use_410D20() { return new K5E1080; }



#pragma auto_inline(off)

