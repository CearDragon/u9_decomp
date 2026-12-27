#pragma once
extern "C" { unsigned int strlen(const char *); char *strcpy(char *, const char *); }
#pragma intrinsic(strlen, strcpy)
void *operator new(unsigned);
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742BC8 { char pad[0x2c]; Rc_00742BC8 rc; };
struct Ev_00742BC8 { int type; };
class DoublyLinkedListNode { public: virtual ~DoublyLinkedListNode(); };
class BookElement : public DoublyLinkedListNode {
public:
    BookElement(Own_00742BC8 *o, int id) : f4(0), f8(0), f0c(o) { rc = o->rc; f20 = id; }
    virtual int vf004(Ev_00742BC8 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void vf010();
    virtual int GetType();
    virtual int vf018(unsigned);
    int f4, f8;
    Own_00742BC8 *f0c;
    Rc_00742BC8 rc;
    int f20;
};
struct S_00742D18 {
    int a, b, c, d;
    S_00742D18(int x, int y, int z) { a = x; b = y; c = z; d = 0; }
    ~S_00742D18();
    void DrawText_5C5C00(const char *, int);
};
class BookLabel : public BookElement {
public:
    BookLabel(Own_00742BC8 *o, int id, int x, int y, const char *s, int z);
    virtual ~BookLabel();
    virtual void vf010();
    virtual int GetType();
    char *f24;
    int f28;
};
