#ifndef CLASS_007537D0_H
#define CLASS_007537D0_H
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct BMgr { int LoadFrame(int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern unsigned g_Ctr_01325A74;
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(unsigned a_, char c_) { a = a_; b = ~a_; c = c_; } };
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual void v04() = 0; virtual void v08() = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int) = 0;
};
class MeshMemoryWarningIcon : public Base_00753EE0 {
public:
    MeshMemoryWarningIcon(int);
    virtual ~MeshMemoryWarningIcon();
    virtual void Draw(int, int, int);
    char _4[0x28];
    Rect4 r2c;
    char _3c[0x30];
    int f6c;
};
#endif
