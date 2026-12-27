#pragma once
struct Obj_61A150;
struct Rec_61A150 { int a, b; Obj_61A150 *id; };
extern Rec_61A150 *g_recs_61A150;
struct V3_61A4C0 { float x, y, z; void Vector3(const V3_61A4C0 &o); };
struct P3i_61A4C0 { int x, y, z; P3i_61A4C0(const float *p); };
struct Inner_61A4C0 { char pad[0xc8]; float fc8; };
struct Slot_61A150;
struct Sub_61A5A0;
struct Mgr_61A5A0 { char pad[0xd8]; Sub_61A5A0 *fd8; };
struct Om_61A5A0 { Mgr_61A5A0 *GetRoot(); };
struct Obj_61A150 {
    char pad0[0xa]; unsigned short w0a; char pad1[8]; int f14; char pad2[0x40]; int f58;
    V3_61A4C0 GetPosition();
    Inner_61A4C0 *GetAppearance();
    void SetLinkNumber(int x);
    Obj_61A150 *FindContainedType(int type);
    Obj_61A150 *findRec(int type, int q);
};
struct Slot_61A150 {
    int v;
    Slot_61A150() { v = 0; }
    Slot_61A150(const Slot_61A150 &o);
    ~Slot_61A150() { Release(v); v = 0; }
    void Release(int);
    int *acquire(Obj_61A150 *);
    void Destroy();
    void AssertValid();
    int getprop(int);
    void snd(int, int);
    void set(Obj_61A150 *o) { Release(v); v = (int)acquire(o); }
    int live() { return v != 0 && g_recs_61A150[v].id != 0; }
    Obj_61A150 *obj() { AssertValid(); return g_recs_61A150[v].id; }
};
struct Sub_61A5A0 { void SignalItemTaken(Slot_61A150 s, bool a, bool b); };
struct Actor_61A150 {
    char pad[0x58]; int f58;
    Obj_61A150 *Find();
    int CreateItem(int type);
};
struct Holder_61A4C0 { char pad[0x20]; int f20; };
struct G_61A4C0 { char pad[0xcc]; Holder_61A4C0 *fcc; };
struct Flx_61A4C0 { int Call(P3i_61A4C0 *p, int a); };
extern G_61A4C0 *g_850228_61A4C0;
extern Flx_61A4C0 *g_837ee4_61A4C0;
extern Om_61A5A0 *g_13259c4_61A5A0;
struct O6_61A7F0 { char Get_6159D0(int i); void Set_6159F0(int i, char v); };
extern O6_61A7F0 *g_1333e64_61A7F0;
struct Region_61A150 {
    int IsNpcInRegion(Actor_61A150 *a, int b);
    int NpcHasItem(Actor_61A150 *a, int type, int q);
#if U9_VER < 105   // 1.05 added flag
    void GiveItemToNpc(Actor_61A150 *a, int type, int x);
#else
    void GiveItemToNpc(Actor_61A150 *a, int type, int x, char flag);
#endif
    void TakeItemFromNpc(Actor_61A150 *a, int type, int q);
    int IsFlagSet(int i);
    void ClearFlag(int i);
    void SetFlag(int i);
    int GetItemQuantity(Actor_61A150 *a, int type);
};
