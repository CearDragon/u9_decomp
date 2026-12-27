#pragma once
struct BMgr { int LoadFrame(int, int); };
struct ObjG { void DrawSprite(int, int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern "C" unsigned char (__stdcall *g_PtInRect)(const void *, int, int);
void operator delete(void *);
struct Ev_00742DD0 { int type; };
class BookRadioButton;
struct List_00742DD0 { int _x; BookRadioButton *first; };
struct Par_00742DD0 { char _p[0x168]; List_00742DD0 lst; };
class BookRadioButton {
public:
    virtual ~BookRadioButton();
    virtual int OnMouse(Ev_00742DD0 *, int, int);
    virtual int vf008(int);
    virtual int vf00C(int);
    virtual void Draw();
    virtual int GetType();
    virtual int vf018(unsigned);
    BookRadioButton *nx;
    int f8;
    Par_00742DD0 *f0c;
    int rc[4];
    int f20;
    int *f24;
    int f28;
    int f2c;
};
