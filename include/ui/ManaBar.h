struct Rect4_AA { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG_AA { void DrawSprite(int, int, int); void Blit(ObjG_AA *, int, int, Rect4_AA *); };
extern ObjG_AA *g_objG_AA;
struct Obj5E_AA { int a, b, n, c; int off; };
struct Ent_AA { int off, x; };
struct Tex_AA { char p[4]; int w; int h; };
struct BMgr_AA { Obj5E_AA *LoadBitmap(int); Tex_AA *LoadFrame(int, int); };
extern BMgr_AA *g_BMgr_AA;
#pragma pack(push,1)
struct HNpc_AA { char p[0x3a]; int i3a; unsigned short w3e; char r[0x13c - 0x40]; };
#pragma pack(pop)
struct Rec_AA { HNpc_AA *GetNpcRecord(); };
class AvatarAA { public: Rec_AA *Avatar_GetObject(); };
extern AvatarAA *g_Av_AA;
struct G4970_AA { char p[8]; int f8; };
extern float g_f200_AA;
extern G4970_AA *g_G4970_AA;
extern unsigned long (__stdcall *g_GetTickCount_AA)(void);
class Surf_AA {
public:
    Surf_AA();
    void DrawSprite(int, int, int); void Blit(ObjG_AA *, int, int, Rect4_AA *);
    virtual ~Surf_AA();
    virtual void v04();
    virtual char vf008(int, int, int, char *, int);
    char _body[0x448];
};
class Base_AA {
public:
    Base_AA(int, int);
    virtual ~Base_AA();
    char _b[0x28];
};
class ManaBar_753AA0 : public Base_AA {
public:
    ManaBar_753AA0(int, int, int);
    virtual ~ManaBar_753AA0();
    virtual void v04(); virtual int OnMouse(int *);
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw(int, int, int);
    virtual void vf034(Rect4_AA *, int, int);
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int NeedsRedraw();
    int f2c, f30, f34, f38;
    char _p3c[0x64 - 0x3c];
    int f64;
    char _p68[4];
    Obj5E_AA *f6c;
    char _p70[4];
    Tex_AA *f74;
    Tex_AA *f78;
    Tex_AA *f7c;
    Surf_AA *f80;
    unsigned short f84, f86;
    unsigned char f88;
    char _p89[3];
    int f8c, f90;
};
