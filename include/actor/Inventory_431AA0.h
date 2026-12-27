// Area_431AA0 shared header
inline void *operator new(unsigned, void *p) { return p; }
void *operator new(unsigned);
// ---- 0x4338F0: global Vec3-like object constructed by static init
struct V3_4338F0 { char _0[0xc]; V3_4338F0(int a, int b, int c); };   // 0x5B35D0
extern V3_4338F0 g_4338F0;
// ---- 0x434250
struct Cls_434250 {
    char _0[0x98];
    int m98; int m9c; float ma0, ma4, ma8, mac; int mb0, mb4;
    void StartSwayShake(float s, int t);
};
// ---- 0x431AA0: collect the ids of an NPC record's children
struct Obj_431AA0 {
    char _0[0xa];
    short w0a;
    int FirstChild();        // 0x4BF250
    int NextSibling();         // 0x4BF320
};
struct Rec_431AA0 { int a, b; Obj_431AA0 *id; };
extern Rec_431AA0 *g_Recs_431AA0;      // 0x8515D0
struct Slot_431AA0 {
    int v;
    Slot_431AA0() { v = 0; }
    ~Slot_431AA0() { Release(v); v = 0; }   // funclet -> 0x401DE0
    void Release(int);      // 0x4C3B90
    int acquire(int);       // 0x4C3910
    void AssertValid();           // 0x4C4E30
    int getprop(int);       // 0x4C5640
    void set(int x) { Release(v); v = acquire(x); }
    Obj_431AA0 *obj() { return g_Recs_431AA0[v].id; }
    int live() { return v != 0 && g_Recs_431AA0[v].id != 0; }
};
struct Npc_431AA0 { int GetObject(); };       // 0x4F1D90
extern Npc_431AA0 *g_Npc_431AA0;         // 0x98F31C
struct NB_431AA0 {
    virtual ~NB_431AA0();
    NB_431AA0 *next; unsigned short w; char b;
    NB_431AA0(unsigned short x) { next = 0; w = x; b = 0; }
};
struct N_431AA0 : NB_431AA0 {
    virtual ~N_431AA0();
    N_431AA0(Slot_431AA0 &s) : NB_431AA0((s.AssertValid(), s.obj()->w0a)) {}
};
struct List_431AA0 {                     // vftable 0x741B4C
    virtual ~List_431AA0() { Clear(); }
    NB_431AA0 *head; int m8;
    List_431AA0() { m8 = 0; head = 0; }
    void Clear();                        // 0x5E1080
    void Add(N_431AA0 *);                // 0x5E0E90
    int GetCount();                         // 0x5E1100
    NB_431AA0 *NextSibling(NB_431AA0 *p) { return p == 0 ? head : p->next; }
    bool Ok(NB_431AA0 *p) { return p != 0; }
};
void __fastcall Inventory_ListItemTypes(int **out, int *count);
