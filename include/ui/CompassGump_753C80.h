#pragma once
// class model: CompassGump : PanelElement : Base_00753EE0 (base fields folded into PanelElement)
struct Ent_00753C80 { int off, x; };
struct Obj5E { int f0, f4, f8, fc; Ent_00753C80 e[1]; };
struct BMgr { Obj5E *LoadBitmap(int); };
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern ObjG *g_objG;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);

struct Scn_5D2940 { char _0[0x140]; float m140; };
struct Mgr_5D2940 { char _0[0xbc]; Scn_5D2940 *scn; };
extern Mgr_5D2940 *g_Mgr_5D2940;      // 0x850228

class PanelElement {
public:
    PanelElement(int, int);
    virtual ~PanelElement();
    char _a[0x2c - 4];
    int m2c, m30, m34, m38;
    char _b[0x64 - 0x3c];
    int m64;
    char _c[0x6c - 0x68];
    Obj5E *m6c;
    int m70;
};

class CompassGump : public PanelElement {
public:
    CompassGump(int, int, int);
    virtual ~CompassGump();
    virtual void OnIdle();
    virtual int vf008(int);
    virtual void OnFocusLost(); virtual void OnChildEvent(); virtual void OnKey(); virtual void vf018();
    virtual void vf01C(); virtual void vf020(); virtual void vf024(); virtual void vf028();
    virtual void vf02C();
    virtual void Draw(int, int, int);
    virtual void vf034(void *, int, int);
    virtual void vf038(); virtual void vf03C(); virtual void ContainsPoint(); virtual void vf044();
    virtual void vf048(); virtual void Close(); virtual void vf050(); virtual void vf054();
    virtual int NeedsRedraw();
    char ReadHeading(int *);
    void SelectNeedle(int);
    Obj5E *m74;
    Obj5E *m78;
    char m7c;
    int m80;
    unsigned long m84;
    float m88;
    int m8c;
};
