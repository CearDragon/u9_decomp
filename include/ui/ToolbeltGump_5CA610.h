#ifndef AREA_5CA610_H
#define AREA_5CA610_H
struct Obj_5CA610;
struct Vec3_5CA610 { int x, y; union { int z; short zs; }; Vec3_5CA610() {} Vec3_5CA610(int); Vec3_5CA610(const Vec3_5CA610 &); };
struct Obj_C43_5CA610 {
    char pad0[0xa];
    unsigned short w0a;
    char pad0c[0x14 - 0xc];
    unsigned flags;
    char CanTakeItem(int, char *);
    void MaskFlags(int);               // mapped in manifest
    void Use(Obj_5CA610 *);          // 0x4BEE70
    Vec3_5CA610 GetPosition();
    Vec3_5CA610 *GetPosition_4BE730_2(Vec3_5CA610 *);                  // mapped
    int RemoveFromContainerTo(int, Vec3_5CA610, int);
    int IsUsable();
    void WakePhysics();
    void GetInventoryPosition(int *, int *);
    void SetInventoryPosition(int, int);
    int GetWorldCenter(Vec3_5CA610 *);
    int AddItem(int, char *, int);
};
struct NpcRecord_5CA610;
class AvatarCls_5CA610 { public: NpcRecord_5CA610 *Avatar_GetObject(); };
extern AvatarCls_5CA610 *g_Av850228;
struct ElemSlot_5CA610;
struct Holder_5CA610 { Obj_5CA610 *Find(); void GetEquippedItem(int, ElemSlot_5CA610 *); void Equip(int, ElemSlot_5CA610 *, ElemSlot_5CA610 *); };      // 0x4F1D90 (mapped)
extern Holder_5CA610 *g_NpcTable;           // 0x98F31C
struct Mgr_5CA610 {
    virtual void g00() = 0; virtual void g04() = 0; virtual void g08() = 0; virtual void g0c() = 0;
    virtual void g10() = 0; virtual void g14() = 0; virtual void g18() = 0; virtual void g1c() = 0;
    virtual void g20() = 0; virtual void g24() = 0; virtual int g28(Obj_C43_5CA610 *) = 0;
};
extern Mgr_5CA610 *g_Mgr;                   // 0x850228
struct Rec12_5CA610 { int a, b; Obj_C43_5CA610 *id; };
extern Rec12_5CA610 *g_Recs;
struct Tmp12_5CCC90 { int a, b, c; };
struct ElemSlot_5CA610 {
    int v;
    void AssertValid();        // 0x4C4E30
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    void snd(int, int);  // 0x4C56F0
    int getprop(int);    // 0x4C5640
    int *acquire(int);   // 0x4C3910
    void detach();       // 0x4C4210
    void UpdateSupport();
    struct Obj_C43_5CA610 *Get_408BA0();
#if U9_VER >= 107
    void PlaceNear(Vec3_5CA610);
#else
    int PlaceNearPoint(Vec3_5CA610 *);        // 1.05 has only the older function for this
#endif
    void set(int id) { Release(v); v = (int)acquire(id); }
    ElemSlot_5CA610() { v = 0; }
    ElemSlot_5CA610(int x) { v = x; AddReference(x); }
    ElemSlot_5CA610(const ElemSlot_5CA610 &);   // 0x408870
    ElemSlot_5CA610(const ElemSlot_5CA610 &o, int) { v = o.v; AddReference(o.v); }
    void operator=(const ElemSlot_5CA610 &o) { Release(v); v = o.v; AddReference(v); }
    int live() { return v != 0 && g_Recs[v].id != 0; }
    Obj_C43_5CA610 *get() { AssertValid(); return g_Recs[v].id; }
    ~ElemSlot_5CA610() { Release(v); v = 0; }
};
struct Ent_5CA610 {
    virtual void e00() = 0; virtual void e04() = 0; virtual void e08() = 0; virtual void e0c() = 0;
    virtual void e10() = 0; virtual void e14() = 0; virtual void e18() = 0; virtual void e1c() = 0;
    virtual void e20() = 0; virtual void e24() = 0; virtual void e28() = 0; virtual void e2c() = 0;
    virtual void e30() = 0; virtual void e34() = 0; virtual void e38() = 0; virtual void e3c() = 0;
    virtual void e40() = 0; virtual void e44() = 0; virtual char v48() = 0; virtual void v4c() = 0;
};
struct Cell28_5CA610 { char pad[0x18]; char f18; char pad19[3]; };
struct Rec16_5CA610 { int a; unsigned short k; char pad[10]; void Usecode_SendEvent(int, Obj_C43_5CA610 *, int, int, int); };
extern Rec16_5CA610 *g_Recs16;              // 0xAE7C7C
struct ObjH_5CA610 { void GetVolume_553850(short, int *); };
extern ObjH_5CA610 *g_hObj;                 // 0xAE7C84
struct Peer_5CA610 { char pad[0x80]; ElemSlot_5CA610 sl80; int f84; };
struct Sub18_5CA610 { int pad; int find(int, Ent_5CA610 **); /*0x5C45D0*/ };
struct Hdr_5CA610 { int a, x, y; };
struct Ent5E_5CA610 { int off, x; };
struct Obj5E_5CA610 { int a, b, n, c; Ent5E_5CA610 e[1]; char IsTransparentAt(int, int, int);
    int lastIdx() { return n - 1; }
    char *at(int i) { char *r; if (this == 0) r = 0; else r = (char *)this + e[i].off; return r; } };
struct Rect4_5CA610 { int x0, y0, x1, y1; void ClipTo(int); };
struct ObjG_5CA610 { void DrawSprite(int, int, int); };
extern ObjG_5CA610 *g_objG;
struct Obj2_5CB270 { void OpenJournal(); void OpenSpellbook(); char CanHold(ElemSlot_5CA610); void StoreItem(ElemSlot_5CA610 *); };
struct ElemSlot_5CA610;
struct Sub_5CB270 { char IsElementEnabled(int); Obj2_5CB270 *GetElement(int); int GetElementForItem(ElemSlot_5CA610); void EnableElement(int, int); void SignalItemTaken(ElemSlot_5CA610, int, int); };
struct Rr_5CA610 { char pad[0xd8]; Sub_5CB270 *fd8; void UpdateHandMode(); void RefreshContainerGumps(); };
struct ObjMgr_5CA610 { Rr_5CA610 *GetRoot(); };
extern ObjMgr_5CA610 *g_ObjMgr;
struct BMgr_5CA610 { Obj5E_5CA610 *LoadBitmap(int); };
extern BMgr_5CA610 *g_ActiveBitmapFlx_0084F7F4;
void __fastcall ContainerGump_FindLayout(int, int *, ElemSlot_5CA610);
union Ctr_5CA610 { unsigned u; unsigned short s; };
extern Ctr_5CA610 g_ctr;                    // 0x1325A6C
struct H_5CA610 { int a, b; char c; };
inline H_5CA610 mkH() { unsigned id = (g_ctr.u & 0xffff) | 0xe0000; g_ctr.s++; H_5CA610 r; r.a = id; r.b = ~id; r.c = 0; return r; }
class Base753_5CA610;
struct Par24_5CA610 { void RaiseChild(Base753_5CA610 *); };
struct Base753_5CA610 {
    Base753_5CA610() {}
    Base753_5CA610(H_5CA610, int);                 // 0x5C55F0
    virtual void s00() = 0;
    virtual void vf004() = 0;
    virtual int vf008(int *);
    virtual void s0c() = 0; virtual void s10() = 0; virtual void s14() = 0; virtual void s18() = 0;
    virtual void s1c() = 0; virtual void s20() = 0; virtual void s24() = 0; virtual void s28() = 0;
    virtual void s2c() = 0; virtual void vf030(int, int, int) = 0; virtual void vf034(int *, int, int) = 0;
    virtual void s38() = 0;
    virtual int vf03C(int *, int);
    virtual void s40() = 0; virtual char vf044(int, int, int) = 0;
    virtual char vf048() = 0; virtual void vf04C();
    virtual void s50() = 0; virtual void s54() = 0; virtual int NeedsRedraw() = 0; virtual void s5c() = 0;
    virtual void vf060(ElemSlot_5CA610, int, int) = 0; virtual void vf064(ElemSlot_5CA610) = 0; virtual void vf068(ElemSlot_5CA610) = 0; virtual void vf06C() = 0;
    virtual bool HasFreeCell() = 0; virtual ElemSlot_5CA610 vf074() = 0; virtual char vf078(ElemSlot_5CA610) = 0;
    virtual char vf07C(ElemSlot_5CA610 *, int, int, int, int, int) = 0; virtual char vf080(ElemSlot_5CA610 *) = 0; virtual Ent_5CA610 *vf084(ElemSlot_5CA610, int, int, int, int) = 0; virtual void vf088(Peer_5CA610 *) = 0;
    virtual int GetKind() = 0; virtual void vf090(int, int) = 0; virtual void vf094() = 0; virtual void vf098() = 0;
    virtual char vf09C(ElemSlot_5CA610) = 0;
    char _b0[0x04];     // 0x04
    char pad8[0x10];
    Sub18_5CA610 m18;          // 0x18
    char pad1c[0x24 - 0x1c];
    Par24_5CA610 *f24;
    int f28;
    int f2c, f30, f34, f38;
    char f3c;
    char pad3d[0x4d - 0x3d];
    char f4d;
    char pad4e[0x68 - 0x4e];
    char f68;
    char pad69[0x80 - 0x69];
};
class ContainerGump_5CA610 : public Base753_5CA610 {
public:
    int f80;
    ElemSlot_5CA610 m84;
    int f88, f8c;
    int f90, f94;
    int f98, f9c;
    char pad98[0xb8 - 0xa0];
    Cell28_5CA610 *fb8;
    int fbc;
    Obj5E_5CA610 *fc0;
    Hdr_5CA610 *fc4;
    ContainerGump_5CA610(int);
    int FindFreeCell();
    Cell28_5CA610 *FindCell(int, int, int);
    void RequestRedraw();
    void FreeCell(ElemSlot_5CA610);
    virtual char vf07C(ElemSlot_5CA610 *, int, int, int, int, int);
    virtual Ent_5CA610 *vf084(ElemSlot_5CA610, int, int, int, int);
    virtual int vf008(int *);
    virtual int NeedsRedraw();
    virtual bool HasFreeCell();
    virtual int GetKind();
    virtual int vf03C(int *, int);
    virtual char vf044(int, int, int);
    virtual void vf030(int, int, int);
    virtual void vf060(ElemSlot_5CA610, int, int);
    virtual void vf068(ElemSlot_5CA610);
    virtual void vf06C();
    virtual ElemSlot_5CA610 vf074();
    virtual char vf078(ElemSlot_5CA610);
    virtual void vf090(int, int);
    virtual void vf04C();
    virtual char vf080(ElemSlot_5CA610 *);
    virtual void vf088(Peer_5CA610 *);
    virtual void vf064(ElemSlot_5CA610);
    virtual char vf09C(ElemSlot_5CA610);
};
struct Slot44_00753590_5CA610 {
    virtual void p00() = 0; virtual void p04() = 0; virtual void p08() = 0; virtual void p0c() = 0;
    virtual void p10() = 0; virtual void p14() = 0; virtual void p18() = 0; virtual void p1c() = 0;
    virtual void p20() = 0; virtual void p24() = 0; virtual void p28() = 0; virtual void p2c() = 0;
    virtual void p30() = 0; virtual void p34() = 0; virtual void p38() = 0; virtual void p3c() = 0;
    virtual void p40() = 0; virtual char s44(int, int, int) = 0;
};
class ToolbeltGump_5CA610 : public ContainerGump_5CA610 {
public:
    int fc8, fcc;
    char fd0, fd1;
    char padd2[2];
    int fd4, fd8;
    ToolbeltGump_5CA610(int);
    void Flash(int);
    virtual int vf008(int *);
    virtual void vf030(int, int, int);
    virtual char vf044(int, int, int);
    virtual void vf060(ElemSlot_5CA610, int, int);
    virtual void vf064(ElemSlot_5CA610);
    virtual char vf078(ElemSlot_5CA610);
    virtual char vf07C(ElemSlot_5CA610 *, int, int, int, int, int);
    virtual Ent_5CA610 *vf084(ElemSlot_5CA610, int, int, int, int);
    virtual void vf0A0(int);
    virtual void OnEquipDone(ElemSlot_5CA610, ElemSlot_5CA610, ElemSlot_5CA610);
    virtual void PutItemAway(ElemSlot_5CA610);
};

struct Av_5CB2B0 { char pad[0xcc]; int fcc; };
extern Av_5CB2B0 *g_Av850228_5CB2B0;
class WorldMapGump_5CB2B0 { public: WorldMapGump_5CB2B0(Rr_5CA610 *, int); char _b[0xac]; };
void __fastcall Arrows_SplitForAvatar(ElemSlot_5CA610 *, ElemSlot_5CA610 *);
void __fastcall Gold_SplitForAvatar(ElemSlot_5CA610 *, ElemSlot_5CA610 *);
void __stdcall Container_TakeGoldAndArrows(ElemSlot_5CA610);
struct NpcMgr_5CBE60 { void ClearEquipCallback(); };
extern NpcMgr_5CBE60 **g_NpcManager;
struct Tm_5CC030 { int a, b, c, tick; void AssignFromPoint(const Vec3_5CA610 &); void f5b37f0p(Vec3_5CA610 *); };
extern Tm_5CC030 g_tm_5CC030;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
#endif
