#ifndef O9K_430B60_H
#define O9K_430B60_H
/* 0x430B60: hand over bought goods: arrows (0x512 0x1613 0x1614) as one stack, everything else dropped at the avatar's feet; pay from the gold pile */
struct V3_430B60 { float x, y, z; };
struct P3_430B60 {
    int x, y; short z;
    P3_430B60() {}
    P3_430B60(const V3_430B60 *);                     /* 0x4DCE10 */
};
struct Obj_430B60 {
    V3_430B60 *GetWorldCenter(V3_430B60 *);
    P3_430B60 *GetPosition(P3_430B60 *);
    Obj_430B60 *FindChildOfType(int);
    Obj_430B60 *AddItem(Obj_430B60 *, char *, char);
    void AddFlags(int);
};
struct Rec_430B60 { int a, b; Obj_430B60 *id; };
extern Rec_430B60 *g_Recs_430B60;                     /* 0x8515D0 */
struct Slot_430B60 {
    int v;
    Slot_430B60() { v = 0; }
    Slot_430B60(const Slot_430B60 &o) { v = o.v; AddReference(o.v); }
    ~Slot_430B60() { Release(v); v = 0; }             /* funclet -> 0x401DE0 */
    void operator=(const Slot_430B60 &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_430B60 *);                        /* 0x4C3910 */
    void AddReference(int);                                  /* 0x4C60A0 */
    void AssertValid();                                     /* 0x4C4E30 */
    void snd(int, int);                               /* 0x4C56F0 */
    void ChangeQuantity(int);
    char Item_PutInBackpack();
    char Item_PutOnToolbelt();
    char Item_StoreInInterface_44CF80();
#if U9_VER >= 107
    void PlaceNear(P3_430B60);
#else
    int PlaceNearPoint(const P3_430B60 *);
#endif
    void set(Obj_430B60 *o) { Release(v); v = acquire(o); }
    int live() { return v != 0 && g_Recs_430B60[v].id != 0; }
    Obj_430B60 *obj() { AssertValid(); return g_Recs_430B60[v].id; }
};
struct Npc_430B60 {
    Obj_430B60 *GetObject();                               /* 0x4F1D90 */
    void GetEquippedItem(int, Slot_430B60 *);
    void Equip(int, Slot_430B60 *, Slot_430B60 *);
};
extern Npc_430B60 *g_Npc_430B60;                      /* 0x98F31C */
Slot_430B60 __fastcall Object_CreateAt(unsigned short, P3_430B60 *, int);
void Gold_GetAvatarAmount();
int Arrows_GetQuiverRoom_4AD820();
int __fastcall Arrows_GetTypeCount(unsigned short);
void __fastcall Arrows_SplitForAvatar(Slot_430B60 *, Slot_430B60 *);
#endif
