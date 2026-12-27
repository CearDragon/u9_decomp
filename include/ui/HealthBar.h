#ifndef C00753A40_H
#define C00753A40_H
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Ent_3A40 { int off, x; };
struct Obj5E { int a, b, n, c; Ent_3A40 e[1]; };
struct Tex_3A40 { char p[4]; int w; int h; };
struct BMgr_3A40 {
    Obj5E *LoadBitmap(int);
    Tex_3A40 *LoadFrame(int, int);
};
extern BMgr_3A40 *g_ActiveBitmapFlx_0084F7F4;
struct Hdr_3A40 { int a, w, h; };
struct HNpc_3A40 { char p[0x34]; int i34; unsigned short w38; char q[0x13c - 0x3a]; };
struct Rec_3A40 { char p[0xa]; unsigned short w0a; HNpc_3A40 *GetNpcRecord(); };
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct NpcO_3A40 { char p[0x70]; int m70; };
struct NpcMgr_3A40 { NpcO_3A40 *GetAI_4F7260(int); };
extern NpcMgr_3A40 *g_Npc_3A40;
struct G4970_3A40 { char p[8]; int f8; };
extern G4970_3A40 *g_G4970_3A40;
class Surf_3A40 {
public:
    Surf_3A40();
    virtual ~Surf_3A40();
    virtual void v04();
    virtual char vf008(int, int, int, char *, int);
    char _body[0x448];
};
class Base_3A40 {
public:
    Base_3A40(int, int);
    virtual ~Base_3A40();
    char _b[0x28];
};
class HealthBar_753A40 : public Base_3A40 {
public:
    HealthBar_753A40(int, int, int);
    virtual ~HealthBar_753A40();
    virtual void v04(); virtual int OnMouse(int *);
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw_5D0DD0(int, int, int);
    virtual void vf034(Rect4 *, int, int);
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
    Tex_3A40 *f74;
    Tex_3A40 *f78;
    Tex_3A40 *f7c;
    Tex_3A40 *f80;
    Tex_3A40 *f84;
    Surf_3A40 *f88;
    unsigned short f8c, f8e, f90;
    unsigned char f92;
    char _p93;
    int f94, f98;
};
#endif
