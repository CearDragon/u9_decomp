/* 0x431000: buy the picked goods: take each wanted object type out of the avatar's belongings, pay with a gold pile (0x38c) */
#ifndef REGION_431000_H
#define REGION_431000_H
void *operator new(unsigned);
struct V3_431000 { float x, y, z; };
struct P3_431000 {
    int x, y; short z;
    P3_431000() {}
    P3_431000(const V3_431000 *);                     /* 0x4DCE10 */
};
struct Obj_431000 {
    char _0[0xa]; unsigned short w0a;
    V3_431000 *GetWorldCenter(V3_431000 *);
#if U9_VER < 107
    P3_431000 *GetPosition(P3_431000 *);
#endif
    Obj_431000 *FirstChild();                              /* 0x4BF250 */
    Obj_431000 *NextSibling();                               /* 0x4BF320 */
    Obj_431000 *FindChildOfType(int);
    Obj_431000 *RemoveFromContainer(int, int);
    Obj_431000 *AddItem(Obj_431000 *, char *, char);
    void AddFlags(int);
};
struct Rec_431000 { int a, b; Obj_431000 *id; };
extern Rec_431000 *g_Recs_431000;                     /* 0x8515D0 */
struct Slot_431000 {
    int v;
    Slot_431000() { v = 0; }
    Slot_431000(const Slot_431000 &o) { v = o.v; AddReference(o.v); }
    ~Slot_431000() { Release(v); v = 0; }             /* funclet -> 0x401DE0 */
    void operator=(const Slot_431000 &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_431000 *);                        /* 0x4C3910 */
    void AddReference(int);                                  /* 0x4C60A0 */
    void AssertValid();                                     /* 0x4C4E30 */
    void Destroy();                                    /* 0x4C4210 */
    int getprop(int);                                 /* 0x4C5640 */
    void snd(int, int);                               /* 0x4C56F0 */
    void ChangeQuantity(int);
#if U9_VER >= 107
    void PlaceNear(P3_431000);
#else
    int PlaceNearPoint(const P3_431000 *);
#endif
    void set(Obj_431000 *o) { Release(v); v = acquire(o); }
    void clear() { Release(v); v = 0; }
    int live() { return v != 0 && g_Recs_431000[v].id != 0; }
    Obj_431000 *obj() { AssertValid(); return g_Recs_431000[v].id; }
};
struct Npc_431000 { Obj_431000 *GetObject(); };            /* 0x4F1D90 */
extern Npc_431000 *g_Npc_431000;                      /* 0x98F31C */
struct N_431000 {                                     /* ObjectHandleNode */
    virtual ~N_431000();
    N_431000 *next; Slot_431000 s;
    N_431000(Slot_431000);                            /* 0x431990 */
};
struct List_431000 {                                  /* vftable 0x741B4C */
    virtual ~List_431000() { Clear(); }
    N_431000 *head; int m8;
    List_431000() { m8 = 0; head = 0; }
    void Clear();                                     /* 0x5E1080 */
    void Add(N_431000 *);                             /* 0x5E0E90 */
    void Remove(N_431000 *, int);                     /* 0x5E0EE0 */
    N_431000 *NextSibling(N_431000 *p) { return p == 0 ? head : p->next; }
    bool Ok(N_431000 *p) { return p != 0; }
};
Slot_431000 __fastcall Object_CreateAt(int, P3_431000 *, int);
int Gold_GetAvatarRoom_4AD430();
void __fastcall Gold_SplitForAvatar(Slot_431000 *, Slot_431000 *);
void __fastcall Shop_SellItems(int *arr, int cnt, int sum);
#endif
