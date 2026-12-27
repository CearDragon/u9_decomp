#ifndef CLASS_00753B60_H
#define CLASS_00753B60_H
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Ent_00753B60 { int off, x; };
struct Hdr_00753B60 { int a, w, h; };
struct Obj5E_00753B60 { int a, b, n, c; Ent_00753B60 e[1]; };
struct Tex_00753B60 { char p[4]; int w; int h; };
struct BMgr_00753B60 {
    Obj5E_00753B60 *LoadBitmap(int);
    Tex_00753B60 *LoadFrame(int, int);
};
extern BMgr_00753B60 *g_ActiveBitmapFlx_0084F7F4;
struct G4970_00753B60 { char p[8]; int f8; };
extern G4970_00753B60 *g_G4970_00753B60;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
int __fastcall Avatar_RollArmorDefense(char);
char __fastcall Avatar_GetShieldDefense(char);
int Armor_GetMaxDefense_413D70();
class Surf_00753B60 {
public:
    Surf_00753B60();
    virtual ~Surf_00753B60();
    virtual void v04();
    virtual char vf008(int, int, int, char *, int);
    void DrawSprite(int, int, int);
    void Blit(ObjG *, int, int, Rect4 *);
    char _body[0x448];
};
class Base_00753B60 {
public:
    Base_00753B60(int, int);          // 0x5D2BC0
    virtual ~Base_00753B60();         // 0x5D2C30
    virtual void v04(); virtual int OnMouse(int *);
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw(int, int, int);
    virtual void vf034(Rect4 *, int, int);
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int NeedsRedraw();
    char _b[0x28];
};
class DefenseBar : public Base_00753B60 {
public:
    DefenseBar(int, int, int);
    virtual int OnMouse(int *);
    virtual void Draw(int, int, int);
    virtual int NeedsRedraw();
    int f2c, f30, f34, f38;
    char _p3c[0x64 - 0x3c];
    int f64;
    char _p68[4];
    Obj5E_00753B60 *f6c;
    char _p70[4];
    Tex_00753B60 *f74;
    Surf_00753B60 *f78;
    unsigned char f7c, f7d, f7e;
    char _p7f;
    unsigned f80;
    unsigned f84;
};
#endif
