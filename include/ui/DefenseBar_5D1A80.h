#pragma once
/* Pk_S11f: fun_005d1780 (S11f_sonnet) */
#ifndef CLASS_00753B00_H
#define CLASS_00753B00_H
#include "render/Surface_754348.h"
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); void Blit(ObjG *, int, int, Rect4 *); };
extern ObjG *g_objG;
struct Obj5E { int a, b, n, c, off; };
struct BMgr { Obj5E *LoadBitmap(int); int LoadFrame(int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct HNpc { char _p[0xb4]; int w0; unsigned short w1; char _q[0x13c - 0xb8 - 2]; };
struct HRec { HNpc *GetNpcRecord(); };
struct G4970_007539B0 { char _p[8]; int f8; };
extern G4970_007539B0 *g_G4970_007539B0;
struct Tex_00753B00 { int a, w, h; };
class PanelElement {
public:
    PanelElement(int, int);
    virtual ~PanelElement();
    virtual void v04() = 0; virtual int vf008(int) = 0; virtual void v0C() = 0;
    virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1C() = 0;
    virtual void v20() = 0; virtual void v24() = 0; virtual void v28() = 0; virtual void v2C() = 0;
    virtual void Draw(int, int, int) = 0;
    virtual void vf034(Rect4 *, int, int) = 0;
    virtual void v38() = 0; virtual void v3C() = 0;
    virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0; virtual void v4C() = 0;
    virtual void v50() = 0; virtual void v54() = 0;
    virtual int NeedsRedraw() = 0;
    char _4[0x28];
    int f2c, f30, f34, f38;
    char _3c[0x30];
    Obj5E *f6c;
    int _70;
    int f74;
    Surface_754348 *f78;
};
class K5D1A80 : public PanelElement {
public:
    K5D1A80(int, int, int);
    virtual ~K5D1A80();
    virtual int vf008(int);
    virtual void Draw(int, int, int);
    virtual int NeedsRedraw();
    unsigned short f7c, f7e;
};
#endif


