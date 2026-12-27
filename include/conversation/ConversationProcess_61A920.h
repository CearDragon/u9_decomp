// Region_61A920: conversation helper that gives an object or money (type 0x38c) to somebody (0x61A920)
#ifndef REGION_61A920_H
#define REGION_61A920_H
struct V3_61A920 { float x, y, z; };
struct P3i_61A920 { int x, y; short z; P3i_61A920 *Set(const float *); };   // 0x4DCE10
struct Obj_61A920 {
    char _0[0xa]; unsigned short w0a;
    const float *GetWorldCenter(V3_61A920 *);
    void AddFlags(int);
    int FindChildOfType(int);                 // find in the inventory by type
    int FindContainedType(int);
    int AddItem(Obj_61A920 *, int *, int);
};
struct Rec12_61A920 { int a, b; Obj_61A920 *id; };
extern Rec12_61A920 *g_Recs_61A920;
struct Slot_61A920 {
    int v;
    Slot_61A920() { v = 0; }
    Slot_61A920(const Slot_61A920 &);
    void Release(int); int acquire(int); void AssertValid(); void AddReference(int); void Destroy();
    void snd(int, int); int getprop(int); void ChangeQuantity(int); void PlaceNear(P3i_61A920);
    void set(int id) { Release(v); v = acquire(id); }
    Slot_61A920 &operator=(const Slot_61A920 &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs_61A920[v].id != 0; }
    Obj_61A920 *obj() { AssertValid(); return g_Recs_61A920[v].id; }
    ~Slot_61A920() { Release(v); v = 0; }
};
struct Ev_61A920 { int Find(); };     // 0x4F1D90
Slot_61A920 __fastcall Object_CreateAt(int type, const P3i_61A920 *, int);
int __cdecl Gold_GetAvatarRoom_4AD430_2();
void __fastcall Gold_SplitForAvatar(Slot_61A920 *, Slot_61A920 *);
struct Conv_61A920 { void GiveItemQuantity(Ev_61A920 *who, int type, int n); };
#endif
