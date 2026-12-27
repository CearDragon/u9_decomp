#pragma once
extern "C" { unsigned int strlen(const char *); char *strcpy(char *, const char *); void *memcpy(void *, const void *, unsigned); }
#pragma intrinsic(strlen, strcpy, memcpy)
void *operator new(unsigned);
void operator delete(void *);
struct Rc_00742BC8 { int l, t, r, b; };
struct Own_00742BC8 { char pad[0x2c]; Rc_00742BC8 rc; };
struct Ev_00742BC8 { int type; };
struct BEnt_00742BE8 { int off, len; };
struct Blob_00742BE8 { int a, b; BEnt_00742BE8 e[1]; };
inline int BlobSz_00742BE8(Blob_00742BE8 *p) { BEnt_00742BE8 *e = &p->e[p->e[0].off]; return e->len + e->off; }
inline int DataPtr_00742BE8(char *p) { if (p == 0) return 0; return (int)p + *(int *)(p + 0x10); }
struct BMgr { int LoadFrame(int, int); char *ConvertPaletteTo1555(Blob_00742BE8 *); };
struct ObjG { void DrawSprite(int, int, int); };
struct G4970_007539B0 { char _p[8]; int f8; };
struct Saver_00742BE8 { char _p[0x54]; Blob_00742BE8 *f54; int ReadHeader(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern G4970_007539B0 *g_G4970_007539B0;
extern Saver_00742BE8 *g_saver_00742BE8;
struct Strm_00742C30 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    Strm_00742C30();
    ~Strm_00742C30();
    void Paginate(void *, int *, int, int);
    void Rewind();
    void DrawPage(int);
};
struct R_00742CF8 { int l, t, r, b; char c0, c1, c2; };
struct P_00742CF8 { int mode; R_00742CF8 *r; P_00742CF8(R_00742CF8 *, int); };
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
class BookSavePicture : public BookElement {
public:
#if U9_VER >= 107
    BookSavePicture(Own_00742BC8 *o, int id, int x, int y, Blob_00742BE8 *b, const char *s, int mode);
#else
    BookSavePicture(Own_00742BC8 *o, int id, int x, int y, Blob_00742BE8 *b, const char *s);
#endif
    virtual ~BookSavePicture();
    virtual void vf010();
    virtual int GetType();
    char *f24;
#if U9_VER >= 107
    int f28;
#endif
    char f2c[0x20];

};
