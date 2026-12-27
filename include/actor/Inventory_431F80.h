#ifndef O9K_431F80_H
#define O9K_431F80_H
/* 0x431F80: how much room is left in the avatar's belongings (main bag, belt, first backpack 0x926) */
struct Obj_O9k431F80 {
    char _0[0xa]; unsigned short w0a;
    Obj_O9k431F80 *FirstChild();                           /* 0x4BF250 */
    Obj_O9k431F80 *NextSibling();                            /* 0x4BF320 */
};
struct Rec_O9k431F80 { int a, b; Obj_O9k431F80 *id; };
extern Rec_O9k431F80 *g_Recs_O9k431F80;               /* 0x8515D0 */
struct Slot_O9k431F80 {
    int v;
    Slot_O9k431F80() { v = 0; }
    Slot_O9k431F80(const Slot_O9k431F80 &);           /* 0x408870 */
    ~Slot_O9k431F80() { Release(v); v = 0; }          /* funclet -> 0x401DE0 */
    void operator=(const Slot_O9k431F80 &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);                                /* 0x4C3B90 */
    int acquire(Obj_O9k431F80 *);                     /* 0x4C3910 */
    void AddReference(int);                                  /* 0x4C60A0 */
    void AssertValid();                                     /* 0x4C4E30 */
    int getprop(int);                                 /* 0x4C5640 */
    void set(Obj_O9k431F80 *o) { Release(v); v = acquire(o); }
    void clear() { Release(v); v = 0; }
    int live() { return v != 0 && g_Recs_O9k431F80[v].id != 0; }
    Obj_O9k431F80 *obj() { AssertValid(); return g_Recs_O9k431F80[v].id; }
};
struct Npc_O9k431F80 { Obj_O9k431F80 *GetObject(); };      /* 0x4F1D90 */
extern Npc_O9k431F80 *g_Npc_O9k431F80;                /* 0x98F31C */
struct Rc_O9k431F80 { int a, b, c, d, w, h, p[6]; };
void __fastcall ContainerGump_FindLayout(Slot_O9k431F80, int, Rc_O9k431F80 *);
#endif
