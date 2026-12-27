#ifndef AREA_44CB20_H
#define AREA_44CB20_H
struct V3_44CB20 { int x, y; union { int z; short zs; }; int EqualsRounded(V3_44CB20 *); void set(V3_44CB20 *); void setr(V3_44CB20 *); V3_44CB20 *Set(V3_44CB20 *); };
struct IVec_44CB20 { int x, y, z; IVec_44CB20 *Set(float *); };
struct Obj_44CB20;
struct Big_44CB20;
struct Rec12_44CB20 { int a, b; Obj_44CB20 *id; };
extern Rec12_44CB20 *g_Recs_44CB20;
struct ElemSlot_44CB20;
struct Holder_44CB20 { void GetEquippedItem(int, ElemSlot_44CB20 *); void Equip(int, ElemSlot_44CB20 *, ElemSlot_44CB20 *); };
struct Obj_44CB20 {
    char pad0[0xa];
    unsigned short w0a;
    char pad0c[0x14 - 0xc];
    unsigned flags;
    char pad18[0x48 - 0x18];
    unsigned flags48;
    char CanTakeItem(int, char *);
    void AddFlags(int);
    V3_44CB20 *GetPosition_4BE730_2(V3_44CB20 *);
    int RemoveFromContainerTo(int, V3_44CB20, int);
    void WakePhysics();
    V3_44CB20 *GetWorldCenter(V3_44CB20 *);
    int AddItem(int, char *, int);
    int FirstChild();
    int f4bf250b();
    int NextSibling();
    Holder_44CB20 *GetNpcRecord_4BF6A0();
};
struct Tm_44CB20 { char pad[0xc]; int tick; void Assign(V3_44CB20 *); };
extern Tm_44CB20 g_tm_44CB20;
extern V3_44CB20 g_v3_44CB20;
struct Rec16_44CB20 { int a; unsigned short k; char pad6[4]; unsigned char b0a; char pad0b[5]; void Usecode_SendEvent(int, Obj_44CB20 *, int, int, int); };
extern Rec16_44CB20 *g_Recs16_44CB20;
struct ElemSlot_44CB20 {
    int v;
    void AssertValid();        // 0x4C4E30
    void Release(int);   // 0x4C3B90
    void AddReference(int);     // 0x4C60A0
    int *acquire(int);   // 0x4C3910
    void Destroy();       // 0x4C4210
    int getprop(int);    // 0x4C5640
    void UpdateSupport();
    void snd(int, int);  // 0x4C56F0
    int MoveTo_4C3C10(V3_44CB20 *, int);
    int MoveToRotated(V3_44CB20 *, V3_44CB20 *, int);
    Big_44CB20 *get4e40();
    void PlaceNear(V3_44CB20);
    static char __fastcall Item_PutInBackpack(ElemSlot_44CB20 *self);
    static char __fastcall Item_PutOnToolbelt(ElemSlot_44CB20 *self);
    char Item_StoreInInterface_44CF80();
    ElemSlot_44CB20() { v = 0; }
    void operator=(const ElemSlot_44CB20 &o) { Release(v); v = o.v; AddReference(v); }
    ElemSlot_44CB20(const ElemSlot_44CB20 &);   // 0x408870
    ElemSlot_44CB20(const ElemSlot_44CB20 &o, int) { int t = o.v; v = t; AddReference(t); }
    ElemSlot_44CB20(int x) { v = x; AddReference(x); }
    void setp(int id) { ElemSlot_44CB20 *p = this; p->Release(p->v); p->v = (int)p->acquire(id); }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_44CB20[v].id != 0; }
    ~ElemSlot_44CB20() { Release(v); v = 0; }
};
struct Ent_44CB20 {
    virtual void e00() = 0; virtual void e04() = 0; virtual void e08() = 0; virtual void e0c() = 0;
    virtual void e10() = 0; virtual void e14() = 0; virtual void e18() = 0; virtual void e1c() = 0;
    virtual void e20() = 0; virtual void e24() = 0; virtual void e28() = 0; virtual void e2c() = 0;
    virtual void e30() = 0; virtual void e34() = 0; virtual void e38() = 0; virtual void e3c() = 0;
    virtual void e40() = 0; virtual void e44() = 0; virtual void e48() = 0; virtual void e4c() = 0;
    virtual void e50() = 0; virtual void e54() = 0; virtual void e58() = 0; virtual void e5c() = 0;
    virtual void e60() = 0; virtual void e64() = 0; virtual void e68() = 0; virtual void e6c() = 0;
    virtual void e70() = 0; virtual void e74() = 0; virtual void e78() = 0;
    virtual char v7c(ElemSlot_44CB20 *, char *, int *, int, int, int) = 0;
};
struct Big_44CB20 { char pad[0x11c]; ElemSlot_44CB20 *f11c; float cast(V3_44CB20 *, V3_44CB20 *, V3_44CB20 *, float, int); };
struct Obj2_44CB20 { char CanHold(ElemSlot_44CB20); void StoreItem(ElemSlot_44CB20 *); };
struct Sub_44CB20 {
    char IsElementEnabled(int); Ent_44CB20 *GetElement(int);
    int GetElementForItem(ElemSlot_44CB20); void EnableElement(int, int); void SignalItemTaken(ElemSlot_44CB20, int, int);
};
struct Rr_44CB20 { char pad[0xd8]; Sub_44CB20 *fd8; };
struct ObjMgr_44CB20 { Rr_44CB20 *GetRoot(); };
extern ObjMgr_44CB20 *g_ObjMgr_44CB20;
char __stdcall f44cb20(ElemSlot_44CB20);
void __stdcall Container_TakeGoldAndArrows(ElemSlot_44CB20);
void __fastcall Item_FinishDrop(char, char, ElemSlot_44CB20, V3_44CB20);
struct NpcRec_44CB20 { char pad[0xc]; struct NpcRec2_44CB20 *f0c; };
struct NpcRec2_44CB20 { char pad[0x48]; unsigned char f48; };
struct NpcTab_44CB20 { NpcRec_44CB20 *GetAI_4F7260(int); };
extern NpcTab_44CB20 *g_Npc_44CB20;
struct Glob_44CB20 { char pad[0x1c]; char f1c; char pad1d[0x50 - 0x1d]; int f50; };
extern Glob_44CB20 *g_Glob_44CB20;
struct Mgr2_44CB20 { char pad[0x2c]; int f2c; };
struct Mgr_44CB20 { char pad[0xc0]; Mgr2_44CB20 *fc0; int Avatar_GetObject(); };
extern Mgr_44CB20 *g_Mgr_44CB20;
extern "C" unsigned long (__stdcall *g_GetTickCount)(void);
char __fastcall f44d6a0(ElemSlot_44CB20 *, V3_44CB20 *, V3_44CB20 *, V3_44CB20 *);
void __fastcall Arrows_SplitForAvatar(ElemSlot_44CB20 *, ElemSlot_44CB20 *);
void __fastcall Gold_SplitForAvatar(ElemSlot_44CB20 *, ElemSlot_44CB20 *);
#endif
