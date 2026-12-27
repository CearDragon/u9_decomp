struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void touch(); void Release(int);
    ElemSlot() { v = 0; }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct WeaponRecord { unsigned type; unsigned weaponClass; unsigned c, d, e, f, g; };
struct WeaponClassRecord { unsigned field0; unsigned field1; int equipSlot; unsigned field3; };
bool __fastcall WeaponTable_CopyRecord(unsigned short, WeaponRecord *);
bool __fastcall WeaponClass_GetRecord(int, WeaponClassRecord *);
unsigned __fastcall AttackMode_GetFlags(unsigned short, int);
float WeaponTable_GetBestMeanDamage();
struct EvItem_BC { char _0[0xa]; unsigned short type; };
struct Rect4_BC { int x0, y0, x1, y1; void ClipTo(int); };
struct Tex_BC;
struct ObjG_BC { void DrawSprite(int, int, int); void DrawSprite(Tex_BC *, int, int); void Blit(ObjG_BC *, int, int, Rect4_BC *); };
extern ObjG_BC *g_objG_BC;
struct Ent_BC { int off, x; };
struct Obj5E_BC { int a, b, n, c; int off; };
struct Tex_BC { char p[4]; int w; int h; };
struct BMgr_BC { Obj5E_BC *LoadBitmap(int); Tex_BC *LoadFrame(int, int); };
extern BMgr_BC *g_BMgr_BC;
struct HNpc_BC { char p[0xa8]; int ia8; char r[0x13c - 0xac]; void GetEquippedItem(int, ElemSlot *); };
struct Rec_BC { HNpc_BC *GetNpcRecord(); };
class AvatarBC { public: Rec_BC *Avatar_GetObject(); };
extern AvatarBC *g_Av_BC;
struct G4970_BC { char p[8]; int f8; };
extern G4970_BC *g_G4970_BC;
extern unsigned long (__stdcall *g_GetTickCount_BC)(void);
class Surf_BC {
public:
    Surf_BC();
    virtual ~Surf_BC();
    virtual void v04();
    virtual char vf008(int, int, int, char *, int);
    void DrawSprite(int, int, int); void Blit(ObjG_BC *, int, int, Rect4_BC *);
    char _body[0x448];
};
class Base_BC {
public:
    Base_BC(int, int);
    virtual ~Base_BC();
    char _b[0x28];
};
class WeaponBar : public Base_BC {
public:
    WeaponBar(int, int, int);
    virtual ~WeaponBar();
    virtual void v04(); virtual int OnMouse(int *);
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Draw(int, int, int);
    virtual void vf034(Rect4_BC *, int, int);
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual int NeedsRedraw();
    int f2c, f30, f34, f38;
    char _p3c[0x64 - 0x3c];
    int f64;
    char _p68[4];
    Obj5E_BC *f6c;
    char _p70[4];
    Tex_BC *f74, *f78, *f7c, *f80, *f84, *f88, *f8c;
    Surf_BC *f90;
    unsigned m94;
    float m98, m9c;
    unsigned char ma0;
    char _pa1[3];
    int ma4, ma8;
};
