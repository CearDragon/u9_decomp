#ifndef CLASS_00742C30_H
#define CLASS_00742C30_H
struct Pt_00742C30 { int x, y; };
struct Rect_00742C30 { int l, t, r, b; };
struct Own_00742C30 { char pad[0x2c]; Rect_00742C30 rc; char pad2[0x13c - 0x3c]; int f13c; };
struct Ev_00742C30 { int type; };
struct Strm_00742C30 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    Strm_00742C30();
    ~Strm_00742C30();
    void Paginate(void *, int *, int, int);
    void Rewind();
    void DrawPage(int);
    void GetCharPosition(unsigned, int *, int *, int *);
    int GetCharAtPoint(int, int, int, int *);
};
struct Gfx5D { virtual void v0(); virtual void line(int, int, int, int, unsigned short); };
extern Gfx5D *g_gfx5D;
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
class DoublyLinkedListNode { public: virtual ~DoublyLinkedListNode(); };
class BookElement : public DoublyLinkedListNode {
public:
    BookElement(Own_00742C30 *o) : f4(0), f8(0), f0c(o) { rc = o->rc; f44 = 0; }
    
    virtual int vf004(Ev_00742C30 *, int, int);
    virtual void vf008();
    virtual void vf00C();
    virtual void vf010();
    virtual void GetType();
    virtual int vf018(int);
    int f4, f8;
    Own_00742C30 *f0c;
    Rect_00742C30 rc;
    int f20;
    Rect_00742C30 rc2;
    int f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58, f5c, f60;
};
class BookTextEdit : public BookElement {
public:
    BookTextEdit(Own_00742C30 *, int, int, int, int, int, int, int, int, int);
    virtual ~BookTextEdit();
    virtual int vf004(Ev_00742C30 *, int, int);
    virtual void vf010();
    virtual int vf018(int);
    void SetupPageAreas(void *);
};
#endif
