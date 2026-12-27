#pragma once
// Region_55C7E0 working model (animation chain / track registry).
void *operator new(unsigned);
void operator delete(void *);
struct Anim_55D620;
int __fastcall ProcessTable_Get(int id);
int __fastcall GetId(int obj);
struct Ctl_55D6C0 { char p[0x28]; Anim_55D620 *f28; };
struct Anim_55D620 {
    char p0[0xe8];
    int fe8;                         // prev id
    int fec;                         // next id
    char p1[0x104 - 0xf0];
    Ctl_55D6C0 *f104;
    char p2[0x118 - 0x108];
    char f118;
    void InsertInChain(Anim_55D620 *o);
    bool RemoveFromChain();
};
// 0x55D990: holder of the stream at 0x... (same shape as Region_553560 stream)
class VBase_55D990 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_55D990() { Close(); }
    VBase_55D990();
    char _body[0x11c];
};
struct Mem_55D990 { char p0[0x80]; };
#pragma vtordisp(on)
class Strm_55D990 : public virtual VBase_55D990 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual int s00C();
    ~Strm_55D990();                  // 0x5DEEC0
    Mem_55D990 m8;
    int f88, f8c;
};
#pragma vtordisp()
struct Holder_55D990 { Strm_55D990 *p; void f55d990(); };
extern int g_ae8edc_55D990;
struct Res_55DE20 { Res_55DE20(); ~Res_55DE20(); char b[0x38]; };    // ctor 0x556CD0, dtor 0x556D00
struct Ld_55DE20 {
    Res_55DE20 *LoadAnimation(int idx);
    char ReadAnimation(int idx, Res_55DE20 *r);       // 0x55D9D0
};
struct Node_55FA00 { char p[0x170]; unsigned f170; };
struct List_55FA00 { void pushb(Node_55FA00 *); void pushf(Node_55FA00 *); void Unlink(Node_55FA00 *); };   // 0x5E0BD0, 0x5E0C00, 0x5E0D50
struct Own_55FA00 {
    char p[0x118];
    List_55FA00 f118;
    char p119[0x130 - 0x119];
    List_55FA00 f130;
    void AddModel(Node_55FA00 *o);
    void RemoveModel(Node_55FA00 *o);
    void AddWeaponEffect(Node_55FA00 *o);
    void RemoveWeaponEffect(Node_55FA00 *o);
};
