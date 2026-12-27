#pragma once
/* Pk_S1a: fun_004bee70, fun_004c19c0, fun_005c93c0, fun_005c96b0, fun_005c9760, fun_005c97d0, fun_005c9ed0, fun_005ca390, fun_005ca7f0, fun_005ca870, fun_005ca920, fun_005ca970 (S1a_sonnet) */
/* K64E040: 10 methods byte-matched by a class worker (L1_sonnet); model in include/cls/K64E040.h */

/* ---- all ---- */

struct Obj;
struct Vec3 { int x, y; union { int z; short zs; }; };
struct Obj_C43 {
    int f00;
    char pad4[6];
    unsigned short w0a;
    int f0c;
    unsigned f10;
    unsigned flags;
    char CanTakeItem(int, char *);
    char CanTakeItem(Obj_C43 *, char *);
    Obj_C43 *GetOwner();
    Obj_C43 *FirstChild();
    void MaskFlags(int);               // mapped in manifest
    void Use(Obj *);          // 0x4BEE70
    Vec3 GetPosition();                  // mapped
    int RemoveFromContainerTo(int, Vec3, int);
    int IsUsable();
};
struct NpcRecord;
class AvatarCls { public: NpcRecord *Avatar_GetObject(); };
extern AvatarCls *g_Av850228;
struct Holder { Obj *Find(); };      // 0x4F1D90 (mapped)
extern Holder *g_NpcTable;           // 0x98F31C
struct Mgr {
    virtual void g00() = 0; virtual void g04() = 0; virtual void g08() = 0; virtual void g0c() = 0;
    virtual void g10() = 0; virtual void g14() = 0; virtual void g18() = 0; virtual void g1c() = 0;
    virtual void g20() = 0; virtual void g24() = 0; virtual int g28(Obj_C43 *) = 0;
};
extern Mgr *g_Mgr;                   // 0x850228
struct Rec12 { int a, b; Obj_C43 *id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void touch();        // 0x4C4E30
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    void snd(int, int);  // 0x4C56F0
    int getprop(int);    // 0x4C5640
    int *acquire(int);   // 0x4C3910
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot() { v = 0; }
    ElemSlot(int x) { v = x; AddReference(x); }
    ElemSlot(const ElemSlot &);   // 0x408870
    void operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_C43 *get() { touch(); return g_Recs[v].id; }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Ent {
    virtual void e00() = 0; virtual void e04() = 0; virtual void e08() = 0; virtual void e0c() = 0;
    virtual void e10() = 0; virtual void e14() = 0; virtual void e18() = 0; virtual void e1c() = 0;
    virtual void e20() = 0; virtual void e24() = 0; virtual void e28() = 0; virtual void e2c() = 0;
    virtual void e30() = 0; virtual void e34() = 0; virtual void e38() = 0; virtual void e3c() = 0;
    virtual void e40() = 0; virtual void e44() = 0; virtual char v48() = 0; virtual void v4c() = 0;
};
struct Obj;
struct Rec16 { int a; unsigned short k; char p6[2]; unsigned char b08; char p9; unsigned char b0a; char p0b[3]; unsigned char b0e; char pad2; void Usecode_SendEvent(int, Obj_C43 *, Obj *, int, int); };
extern Rec16 *g_Recs16;              // 0xAE7C7C
struct ObjH { void GetVolume_553850(short, int *); };
extern ObjH *g_hObj;                 // 0xAE7C84
struct Peer { char pad[0x80]; ElemSlot sl80; };
struct Sub18 { int pad; int FindNextOfKind(int, Ent **); /*0x5C45D0*/ };
struct Hdr { int a, x, y; };
struct Obj5E { int a, b, n, c, off; char IsTransparentAt(int, int, int); };
struct Rect4 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG { void DrawSprite(int, int, int); };
extern ObjG *g_objG;
struct Rr { void UpdateHandMode(); };
struct ObjMgr { Rr *GetRoot(); };
extern ObjMgr *g_ObjMgr;
struct BMgr { Obj5E *LoadBitmap(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
void __fastcall ContainerGump_FindLayout(int, int *, ElemSlot);
union Ctr { unsigned u; unsigned short s; };
extern Ctr g_ctr;                    // 0x1325A6C
struct H { int a, b; char c; };
inline H mkH() { unsigned id = (g_ctr.u & 0xffff) | 0xe0000; g_ctr.s++; H r; r.a = id; r.b = ~id; r.c = 0; return r; }
struct Base753 {
    Base753(H, int);                 // 0x5C55F0
    virtual void s00() = 0;
    virtual void vf004() = 0;
    virtual int OnMouse(int *);
    virtual void s0c() = 0; virtual void s10() = 0; virtual void s14() = 0; virtual void s18() = 0;
    virtual void s1c() = 0; virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0;
    virtual void s2c() = 0; virtual void Draw(int, int, int) = 0; virtual void vf034(int *, int, int) = 0;
    virtual void s38() = 0;
    virtual int HandleEvent(int *, int);
    virtual void s40() = 0; virtual char IsTransparentAt(int, int, int) = 0;
    virtual char vf048() = 0; virtual void Close();
    virtual void s50() = 0; virtual void s54() = 0; virtual void s58() = 0; virtual void s5c() = 0;
    virtual void OpenAt(ElemSlot, int, int) = 0; virtual void Open(ElemSlot) = 0; virtual void SetContainer(ElemSlot) = 0; virtual void Rebuild() = 0;
    virtual void s70() = 0; virtual ElemSlot vf074() = 0; virtual char CanHold(ElemSlot) = 0;
    virtual void s7c() = 0; virtual char TakeItem(ElemSlot *) = 0; virtual void s84() = 0; virtual void UseItem(Peer *) = 0;
    virtual void s8c() = 0; virtual void LoadPicture(int, int) = 0; virtual void BuildCells() = 0; virtual void CreateItems() = 0;
    virtual char ClosesOnUse(ElemSlot) = 0;
    char _b0[0x04];     // 0x04
    char pad8[0x10];
    Sub18 m18;          // 0x18
    char pad1c[0x28 - 0x1c];
    int f28;
    int f2c, f30, f34, f38;
    char f3c;
    char pad3d[0x4d - 0x3d];
    char f4d;
    char pad4e[0x68 - 0x4e];
    char f68;
    char pad69[0x80 - 0x69];
};
class K64E040 : public Base753 {
public:
    int f80;
    ElemSlot m84;
    int f88, f8c;
    int f90, f94;
    char pad98[0xb8 - 0x98];
    int fb8;
    int fbc;
    Obj5E *fc0;
    Hdr *fc4;
    K64E040(int);
    virtual int OnMouse(int *);
    virtual int HandleEvent(int *, int);
    virtual char IsTransparentAt(int, int, int);
    virtual void Draw(int, int, int);
    virtual void OpenAt(ElemSlot, int, int);
    virtual void SetContainer(ElemSlot);
    virtual void Rebuild();
    virtual ElemSlot vf074();
    virtual char CanHold(ElemSlot);
    virtual void LoadPicture(int, int);
    virtual void Close();
    virtual char TakeItem(ElemSlot *);
    virtual void UseItem(Peer *);
    virtual void Open(ElemSlot);
    virtual char ClosesOnUse(ElemSlot);
};


template<class T> inline T &At_(T &x, int d) { return *(T *)((char *)&x + d); }

