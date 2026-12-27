#ifndef C742B68_H
#define C742B68_H
extern "C" { unsigned int strlen(const char *); char *strcpy(char *, const char *); void *memcpy(void *, const void *, unsigned); }
#pragma intrinsic(strlen, strcpy, memcpy)
void *operator new(unsigned);
void operator delete(void *);
struct Msg_DraggableGump { int code, x, y; };
struct Ev14_Z27b { int _0, _4, _8, key, _10; unsigned flags; };
struct Id_007536A0 { int a, b, c; Id_007536A0(int); ~Id_007536A0() {} };    // 0x41BA20
struct Obj90_007536A0 { char _0[0x2c]; int f2c, f30; };
struct Surf_Z27b { char _0[0x14]; int f14, f18; char _1c[4]; int f20; char _24[0x43c - 0x24]; void *f43c; };
class Gump {
public:
    Gump(Id_007536A0, Obj90_007536A0 *, int);
    virtual ~Gump() {}
    virtual void v04() = 0; virtual int vf008(Msg_DraggableGump *) = 0; virtual int OnFocusLost(Msg_DraggableGump *) = 0;
    virtual void v10() = 0; virtual int OnKey(Ev14_Z27b *) = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int) = 0; virtual void v34() = 0; virtual void v38() = 0; virtual void v3C() = 0;
    virtual int ContainsPoint(Msg_DraggableGump *) = 0; virtual char vf044(int, int, int) = 0;
    virtual void v48() = 0; virtual void Close() = 0;
    virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0; virtual void v5C() = 0;
    char _4[0x28];
    int f2c, f30, f34, f38;
    char _3c[0x50 - 0x3c];
    struct Sub50_742B68 { int f0; int f4; void MoveToGump(void *); } s50;
    char _58[0x60 - 0x58];
    Surf_Z27b *f60;
    int f64;
    char _68[0x80 - 0x68];
};
class DraggableGump : public Gump {
public:
    DraggableGump(Id_007536A0, Obj90_007536A0 *);
    virtual ~DraggableGump();
    virtual int vf008(Msg_DraggableGump *);
    virtual int OnFocusLost(Msg_DraggableGump *);
    virtual int ContainsPoint(Msg_DraggableGump *);
};
struct Rect5D { bool MoveTo(int, int); bool Offset(int, int); };
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern int g_Lang_00742C10;
extern int g_tab_Z27b_0[4], g_tab_Z27b_1[4], g_tab_Z27b_2[4], g_tab_Z27b_3[4], g_tab_Z27b_4[4], g_tab_Z27b_5[4];
struct Pt_Z27b { long x, y; Pt_Z27b(long a, long b) { x = a; y = b; } };
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, Pt_Z27b);
struct Strm_00742C30 {
    int f0; int f4, f8; char _p1[0x1c - 0xc]; int f1c, f20, f24, f28, f2c, f30; char _p2[0x50 - 0x34];
    Strm_00742C30();
    ~Strm_00742C30();
    void Paginate(void *, int *, int, int);
    void Rewind();
    void DrawPage(int);
};
struct R_00742CF8 { int l, t, r, b; char c0, c1, c2; };
struct P_00742CF8 { int mode; R_00742CF8 *r; P_00742CF8(R_00742CF8 *, int); };
struct S_Z27b {
    int a, b, c, d;
    S_Z27b(int x, int y, int z) { a = x; b = y; c = z; d = 0; }
    ~S_Z27b();                                   // 0x5C5A70
};
class MessageGump;
void __cdecl AddWantedKeys(MessageGump *, int, ...);        // 0x5C4ED0
class MessageGump : public DraggableGump {
public:
    MessageGump(Obj90_007536A0 *, const char *, int, int, int);
    virtual ~MessageGump();
    virtual int vf008(Msg_DraggableGump *);
    virtual int OnKey(Ev14_Z27b *);
    virtual void Draw(int, int, int);
    void MoveBy(int, int);
    int Bitmap_IsTransparentAt(int, int);
    char *f80;
    int f84, f88, f8c;
    int f90, f94, f98, f9c, fa0, fa4, fa8, fac;
    int fb0, fb4, fb8, fbc, fc0;
    struct Bmp_Z27b *fc4;
    void *fc8;
};
struct Bmp_Z27b { int f0, f4, f8; };
#endif
