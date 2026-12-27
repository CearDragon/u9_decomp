#ifndef O9K_440220_H
#define O9K_440220_H
/* 0x440220: trigger action: move the special goods from one container to another; two lists (carried / worn), one backpack 0x926 */
void *operator new(unsigned);
void operator delete(void *);
struct P3_440220 { int x, y; short z; };
struct V3_440220 { float x, y, z; V3_440220(const P3_440220 &); };   /* 0x5B3580 */
struct Obj_440220 {
    char _0[0xa]; unsigned short w0a;
    P3_440220 GetPosition();                                  /* 0x4BE730 */
    void AddFlags(int);
    Obj_440220 *FirstChild();                              /* 0x4BF250 */
    Obj_440220 *NextSibling();                               /* 0x4BF320 */
    Obj_440220 *RemoveFromContainerTo(int, P3_440220, int);
};
struct Rec_440220 { int a, b; Obj_440220 *id; };
extern Rec_440220 *g_Recs_440220;                     /* 0x8515D0 */
struct Seg_440220 { int GetProperty(Obj_440220 *, int); };   /* 0x4C9220 */
struct Store_440220 { char _0[0xd0]; Seg_440220 *md0; };
extern Store_440220 *g_Store_440220;                  /* 0x91F0E0 */
struct Slot_440220 {
    int v;
    Slot_440220() { v = 0; }
    Slot_440220(const Slot_440220 &o) { v = o.v; AddReference(o.v); }
    ~Slot_440220() { Release(v); v = 0; }             /* funclet -> 0x401DE0 */
    void operator=(const Slot_440220 &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_440220 *);                        /* 0x4C3910 */
    void AddReference(int);                                  /* 0x4C60A0 */
    void AssertValid();                                     /* 0x4C4E30 */
    int getprop(int);                                 /* 0x4C5640 */
    void snd(int, int);                               /* 0x4C56F0 */
    char Item_PutInBackpack();
    char Item_PutOnToolbelt();
    char Item_StoreInInterface_44CF80();
    void set(Obj_440220 *o) { Release(v); v = acquire(o); }
    void clear() { Release(v); v = 0; }
    int live() { return v != 0 && g_Recs_440220[v].id != 0; }
    Obj_440220 *obj() { AssertValid(); return g_Recs_440220[v].id; }
};
struct Arg_440220 {                                   /* the same handle, copied by the out-of-line constructor */
    int v;
    Arg_440220(const Slot_440220 &);                  /* 0x408870 */
};
struct N_440220 {                                     /* ObjectHandleNode */
    virtual ~N_440220();
    N_440220 *next; Slot_440220 s;
    N_440220(Slot_440220);                            /* 0x431990 */
};
struct List_440220 {                                  /* vftable 0x741B4C */
    virtual ~List_440220() { Clear(); }               /* funclet -> 0x411DA0 */
    N_440220 *head; int m8;
    List_440220() { m8 = 0; head = 0; }
    void Clear();                                     /* 0x5E1080 */
    void Add(N_440220 *);                             /* 0x5E0E90 */
    void Remove(N_440220 *, int);                     /* 0x5E0EE0 */
    int GetCount();                                      /* 0x5E1100 */
    N_440220 *NextSibling(N_440220 *p) { return p == 0 ? head : p->next; }
    bool Ok(N_440220 *p) { return p != 0; }
};
Slot_440220 __fastcall Object_CreateAt_413810(int, P3_440220 *, int);
void __stdcall Loot_DropItem(Arg_440220, V3_440220);
#endif
