#ifndef AREA_5CD330_H
#define AREA_5CD330_H
struct Obj_5CD330;
class Base_5CD330;
struct Msg_5CD330 { int id, x, y, d3, d4, d5, d6, d7; Msg_5CD330(int, int, int, int, int, int, int); };
struct Rec12_5CD330 { int a, b; Obj_5CD330 *id; };
extern Rec12_5CD330 *g_Recs_5CD330;             // 0x8515D0
struct Rec16_5CD330 { int a; short k; char pad[10]; };
extern Rec16_5CD330 *g_Recs16_5CD330;           // 0xAE7C7C
struct Pb_5CD330 { int a; char pad[0x24]; };
struct Pc_5CD330 { int a; char pad[0x34]; };
struct Loc_5CD330 { char pad[0x14]; Loc_5CD330(); ~Loc_5CD330(); char GetRecord(Pc_5CD330 *); };   // 0x531820 / 0x531840
struct Hdr_5CD330 { char pad[0xa]; unsigned short w0a; };
struct ElemSlot_5CD330;
struct SlotI_5CD330;
struct Vec3_5CD330 { int x, y, z; Vec3_5CD330(int); Vec3_5CD330(const Vec3_5CD330 &); };
struct Obj_5CD330 {
    char pad0[0xa];
    unsigned short w0a;
    int GetSoundRecord(Loc_5CD330 *);
    char CanTakeItem(Obj_5CD330 *, char *);
    Obj_5CD330 *AddItem(Obj_5CD330 *, char *, int);
    Hdr_5CD330 *GetOutermostOwner();
    Obj_5CD330 *GetNpcRecord_4BF6A0();
    void GetInventoryPosition(int *, int *);
    int GetWorldCenter();
    void GetEquippedItem(int, ElemSlot_5CD330 *);
    void Equip(int, SlotI_5CD330 *, ElemSlot_5CD330 *);
    void ObjectGump_CloseForObject();
};
struct SlotI_5CD330 {
    int v;
    void Release(int);   // 0x4C3B90
    int *acquire(int);   // 0x4C3910
    void set(int id) { Release(v); v = (int)acquire(id); }
    void AssertValid();        // 0x4C4E30
    void AddReference(int) throw();     // 0x4C60A0
    void Destroy();       // 0x4C4210
    char Item_PutInBackpack(); char Item_PutOnToolbelt(); char Item_StoreInInterface_44CF80();
    void snd(int, int);  // 0x4C56F0
    int live() { return v != 0 && g_Recs_5CD330[v].id != 0; }
    Obj_5CD330 *get() { AssertValid(); return g_Recs_5CD330[v].id; }
    SlotI_5CD330(const SlotI_5CD330 &o) throw() { v = o.v; AddReference(o.v); }
    ~SlotI_5CD330() {}
};
void __fastcall Object_DeleteFromMap(Obj_5CD330 *, int);
struct ElemSlot_5CD330;
struct SlotI_5CD330;
void __fastcall Arrows_SplitForAvatar(SlotI_5CD330 *, ElemSlot_5CD330 *);
void __fastcall Gold_SplitForAvatar(SlotI_5CD330 *, ElemSlot_5CD330 *);
struct Peer_5CD330 { char pad[0x84]; SlotI_5CD330 s84; };
struct ElemSlot_5CD330 {
    int v;
    void AssertValid();        // 0x4C4E30
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    int *acquire(int);   // 0x4C3910
    void snd(int, int);  // 0x4C56F0
#if U9_VER >= 107
    void PlaceNear(Vec3_5CD330);
#else
    int PlaceNearPoint(struct V3_5CDA40 *);        // 1.05 has only the older function for this
#endif
    Obj_5CD330 *Get_408BA0(Vec3_5CD330 *);
    int live() { return v != 0 && g_Recs_5CD330[v].id != 0; }
    Obj_5CD330 *get() { AssertValid(); return g_Recs_5CD330[v].id; }
    ElemSlot_5CD330() { v = 0; }
    ElemSlot_5CD330(const ElemSlot_5CD330 &) throw();   // 0x408870
    ElemSlot_5CD330(const SlotI_5CD330 &) throw();      // 0x408870
    void operator=(const SlotI_5CD330 &o) { Release(v); v = o.v; AddReference(o.v); }
    void operator=(const ElemSlot_5CD330 &o) { Release(v); v = o.v; AddReference(o.v); }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot_5CD330() { Release(v); v = 0; }
};
struct Snd_5CD330 { void PlayInterfaceTemplate(int, int, int, int *); };
struct Res_5CD330 { int FindByName(const char *, Pb_5CD330 *); };
extern char g_Destroy_5CD330[];     // 0x7A1AE4
extern Snd_5CD330 *g_Snd_5CD330;     // 0xAD1324
extern Res_5CD330 *g_Res_5CD330;     // 0xAD1310
struct Av_5CD330 { Obj_5CD330 *Avatar_GetObject(); };   // 0x49D870
extern Av_5CD330 *g_Av_5CD330;       // 0x850228
struct Sub_5CD330 { void EnableElement(int, int); int GetElementForItem(SlotI_5CD330); void SignalItemTaken(ElemSlot_5CD330, int, int); };
struct T70_5CD330 { Base_5CD330 *o; int a, b; void Start_44E3A0(ElemSlot_5CD330, Msg_5CD330 *); };
struct Rr_5CD330 {
    char pad[0x70];
    T70_5CD330 t70;
    int f7c;
    char pad80[0x8c - 0x80];
    Base_5CD330 *f8c;
    char pad90[0xd8 - 0x90];
    Sub_5CD330 *fd8;
    char padDC[0xe4 - 0xdc];
    ElemSlot_5CD330 fe4;
    void RefreshContainerGumps();
    Base_5CD330 *FindGumpAtExcept(Msg_5CD330, int, int);
};
struct ObjMgr_5CD330 { Rr_5CD330 *GetRoot(); };
extern ObjMgr_5CD330 *g_ObjMgr_5CD330;   // 0x13259C4
void __stdcall Container_TakeGoldAndArrows(SlotI_5CD330);
void __stdcall ContainerGump_CloseForObject(SlotI_5CD330);
struct Sub18_5CD330 { char pad[0xc]; void RemoveGump(Base_5CD330 *); void PushBack_5E0C00(Base_5CD330 *); };
struct Sub50_5CD330 { char pad[0x14]; void BringToFront(); };
class Base_5CD330 {
public:
    virtual ~Base_5CD330();
    virtual void s04(); virtual int vf008(Msg_5CD330 *);
    virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38();
    virtual void s3c(); virtual void s40(); virtual char vf044(int, int, int);
    virtual void s48(); virtual void vf04C();
    virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual char MoveToGumpUnderMouse(Msg_5CD330, char *);
    virtual void vf06C();
    virtual void s70(); virtual void s74(); virtual char vf078(SlotI_5CD330);
    virtual char vf07C(SlotI_5CD330 *, char *, int *, int, int, int);
    virtual char vf080(SlotI_5CD330 *);
    virtual void s84(); virtual void vf088(Base_5CD330 *);
    virtual int vf08C();
    char _p4[0x8];
    unsigned f0c; int f10;
    char _p14[0x4];
    Sub18_5CD330 f18;
    Base_5CD330 *f24;
    char _p28[4];
    int f2c, f30, f34, f38;
    char _p3c[0x11];
    char f4d;
    char _p4e[2];
    Sub50_5CD330 f50;
    int f64;
    char _p68[4];
    char f6c, f6d;
    char _p6e[0x78 - 0x6e];
    int GetElementNumber();
    void MoveTo_5C5100(int, int);

    void ReleaseMouse();
    void CaptureMouse();
    int OnMouse(Msg_5CD330 *);
    void FreeCell(SlotI_5CD330);
};
class ItemGump_5CD330 : public Base_5CD330 {
public:
    int f78, f7c;
    SlotI_5CD330 s80;
    char _p84[0x8c - 0x84];
    char f8c, f8d;
    char _p8e[2];
    Base_5CD330 *f90;
    int f94, f98;
    virtual int vf008(Msg_5CD330 *);
    virtual char MoveToGumpUnderMouse(Msg_5CD330, char *);
    char DestroyBoundSpell();
    char StoreGoldOrArrows();
    char DropOnPanel();
    char DropInWindow(int, int);
    char DropIntoBag(int, int);
    void StartWorldDrag(Msg_5CD330 *);
    void ReturnToSource();

};
class Class_5CEC40 : public Base_5CD330 {
public:
    int f78, f7c, f80, f84, f88, f8c;
    void SetValues(int, int, int, int, int);
};
#endif
