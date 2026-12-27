#pragma once
// vc5flags: /Oa
/* fun_005c5330 (promote_one) */

struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Ent_00753328 { int off, x; };
struct Obj5E { int a, b, n, c; Ent_00753328 e[1]; };
struct BMgr { Obj5E *LoadBitmap(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);

class Base_00753D00 {
public:
    Base_00753D00(int, int);          // 0x5D2BC0
    virtual ~Base_00753D00();         // body 0x5D2C30
    char _b[0x28];
};

class K5D2520 : public Base_00753D00 {
public:
    K5D2520(int, int, int);
    virtual ~K5D2520();
    virtual void v04(); virtual int OnMouse(int *);
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw(int *, int, int);
    virtual void vf034(int *, int, int);
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual char vf044(int, int, int);
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int NeedsRedraw();
    int f2c, f30, f34, f38;
    char _p3c[0x64 - 0x3c];
    int f64;
    char _p68[4];
    Obj5E *f6c;
    char _p70[4];
    Obj5E *f74;
    char f78, f79;
    char _p7a[2];
    int f7c;
    unsigned f80;
    void *FindOpenJournal();
    void OpenJournal();
    void CloseJournal();
};


