#pragma once
/* Pk_S3d: fun_0041f780, fun_004263b0 (S3d_sonnet) */
/* K5CE6C0: fun_0041f780 (Z20d_sonnet) */

struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742BC8 { char pad[0x2c]; Rc_00742BC8 rc; };
struct Ev_00742BC8 { int type; };
class DoublyLinkedListNode_5CE6C0 { public: virtual ~DoublyLinkedListNode_5CE6C0(); };
class BookElement_5CE6C0 : public DoublyLinkedListNode_5CE6C0 {
public:
    BookElement_5CE6C0(Own_00742BC8 *o, int id);
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int vf014();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742BC8 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
struct Strm_00742C30 {                   // 0x50 B local stream object
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    Strm_00742C30();
    ~Strm_00742C30();
    void Paginate(void *, int *, int, int);
    void Rewind();
    void DrawPage(int);
};
struct R_00742CF8 { int l, t, r, b; char c0, c1, c2; };   // 0x14 B local
struct P_00742CF8 {                      // 8 B local, ctor 0x5C6020 ret 8
    int mode; R_00742CF8 *r;
    P_00742CF8(R_00742CF8 *, int);
};
class K5CE6C0 : public BookElement_5CE6C0 {
public:
    virtual ~K5CE6C0();
    virtual void vf010();
    virtual int vf014();
    int f24, f28;
};


void FUN_007108e0(void *);

template<class T> inline T &At_(T &x, int d) { return *(T *)((char *)&x + d); }

