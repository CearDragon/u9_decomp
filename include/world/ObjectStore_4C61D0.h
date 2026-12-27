// Area_4C61D0 shared header
struct Cls_4C61D0;
struct Npc_4C61D0 { char _p[0x48]; unsigned f48; char _q[0x13c - 0x4c]; };
struct Vec_4C61D0 { int x, y; short z; bool eq(const Vec_4C61D0 &o) const { if (x == o.x && y == o.y && z == o.z) return true; return false; }
    bool eq2(Vec_4C61D0 *o) { if (x == o->x && y == o->y && z == o->z) return true; return false; } };
inline bool SameW_4C61D0(Vec_4C61D0 *a, Vec_4C61D0 *b) { if (a->x == b->x && a->y == b->y && a->z == b->z) return true; return false; }
struct Q16_4C61D0 { int a, b, c, d; };
struct Node_4C61D0 {
    int next;
    char _p[6];
    unsigned short w0a;
    Node_4C61D0 *f0c;
    char _q[4];
    unsigned f14;
    int IsInNpcInventory();
    void SetOwner(Node_4C61D0 *, int);
    Vec_4C61D0 *GetPosition(Vec_4C61D0 *);
    Q16_4C61D0 *GetRotation(Q16_4C61D0 *);
    int GetAppearanceNumber();
    void AddFlags(unsigned);
};
struct Seg_4C61D0 {
    int base;      // +0
    int size;      // +4
    char _p[0x20 - 8];
    Cls_4C61D0 *owner;
    int *GetCellHead(int, int);
    void Init_4D16E0(int, int, int, int, int);
};
struct Q_4C61D0 { Q_4C61D0 *next; char _p[8]; Node_4C61D0 *f0c; char _q[4]; unsigned f14; };
struct Cell_4C61D0 { char _p[0xc]; Q_4C61D0 *head; char _q[0x28 - 0x10]; };
struct Sys_4C61D0 { char _p[0x44]; Cell_4C61D0 *tab; char _q[4]; int w4c; char _r[4]; int w54; };
struct R16_4C61D0 { char _p[8]; unsigned short w8; char _q[6]; };
struct Snd_4C61D0 { void Update_5351B0(); };
struct Own_4C61D0 { char _p[0x20]; int m20; char _q[8]; int m2c; int m30; };
struct Cls_4C61D0 {
    virtual void vf000();
    virtual void vf004(Vec_4C61D0 *, Q16_4C61D0 *);
    int m04, m08;
    Own_4C61D0 *m0c;
    Seg_4C61D0 sa;      // +0x10
    Seg_4C61D0 sb;      // +0x34
    int m58;
    int tab[0x200];     // +0x5c
    int m85c;
    Cls_4C61D0(int);
    int ContainsAddress(int);
    Node_4C61D0 *pa(int *p) { return *p ? (Node_4C61D0 *)(*p + sa.base) : 0; }
    Node_4C61D0 *pb(int *p) { return *p ? (Node_4C61D0 *)(*p + sb.base) : 0; }
    void ShowChunk(int, int);
    void InstantiateChunk(int, int);
    int CreateInstance(Node_4C61D0 *);
    void FinishInstance(Node_4C61D0 *);
    int *CreateObject(unsigned short, int, Vec_4C61D0, int);
    void ActivateChunkCollision(int, int);
    void CreateCollisionBody(Node_4C61D0 *);
    void ShowChunkOfFlaggedTypes(int, int);
    void HideChunk(int, int);
    void ShowObject(Node_4C61D0 *);
    void HideObject(Node_4C61D0 *, int);
    void InstantiateObject(Node_4C61D0 *);
    int *FindSlot(Node_4C61D0 *);
    void InitPools();
    void RelocateContents(Node_4C61D0 *, int, int);
    int GetProperty(Node_4C61D0 *, int);
    void SetProperty(Node_4C61D0 *, int, int);
    Node_4C61D0 *RelocateObject(Node_4C61D0 *, int, int);
};
extern int *g_Recs_4C61D0;
void HandleTable_Init();
inline bool Ready_4C61D0() { return g_Recs_4C61D0 != 0; }
class Glob_4C6EE0 {
public:
    virtual ~Glob_4C6EE0() { Clear(); }
    void *f4, *f8;
    void Clear();
};
extern Glob_4C6EE0 g_Glob_4C6EE0;
extern Npc_4C61D0 *g_Npc_4C61D0;
extern int g_Flag_4C61D0;
extern Sys_4C61D0 *g_Sys_4C61D0;
extern R16_4C61D0 *g_R16_4C61D0;
extern int g_Cur_4C61D0;
extern int *g_Saver_4C61D0;
extern Snd_4C61D0 *g_Snd_4C61D0;
