#ifndef AREA_408BC0_H
#define AREA_408BC0_H
struct V3_408BC0 { int x, y, z; };
struct Obj_408BC0 {
    char _0[0x14];
    int flags;
    V3_408BC0 *GetPosition(V3_408BC0 *) throw();
    void AddFlags(int);
    void MaskFlags(int);
};
struct Rec_408BC0 { int a, b; Obj_408BC0 *id; };
extern Rec_408BC0 *g_Recs_408BC0;
struct Slot_408BC0 {
    int v;
    Slot_408BC0() { v = 0; }
    ~Slot_408BC0() { Release(v); v = 0; }
    void Release(int);
    int acquire(int);
    void AssertValid();
    void snd(int, int);
};
struct Holder_408BC0 {
    void GetEquippedItem(int, Slot_408BC0 *);
    void Equip(int, Slot_408BC0 *, Slot_408BC0 *);
    void UnequipSlot(int);
    int FindOrCreateItemOfType(int);
};
float __stdcall Map_GetDistance(V3_408BC0, V3_408BC0);
struct ActivityReadBook_408BC0 {
    char _0[0xf8];
    Holder_408BC0 *holder;
    Slot_408BC0 mfc;
    char _1[0x108 - 0x100];
    int m108;
    char _2[0x134 - 0x10c];
    Slot_408BC0 slot;
    char _3[0x140 - 0x138];
    int m140, m144;
    void OnAnimEvent(int, int);
};
#endif
