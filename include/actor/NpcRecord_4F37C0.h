#pragma once
struct V12 { int x, y, z; };
struct Pt3i { int x; int y; short z; Pt3i(const float *); Pt3i(const Pt3i &); };
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs_NR;                       // 0x8515D0
struct ObjA { V12 pos; char _c[0x10]; void AddFlags(int); };            // 0x4BEAE0 use
struct ObjB {
    char _0[0xa]; unsigned short w0a;
    char CanTakeItem(ObjA *, char *);           // 0x4C0F60
    int AddItem(ObjA *, char *, char);      // 0x4C0640
    float *GetWorldCenter(V12 *);                       // 0x4BF880
};
struct ElemRet { int v; void Release(int); void fixup(int); ~ElemRet() { Release(v); v = 0; } };
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(v); }
    void Release(int);                      // 0x4C3B90
    int *acquire(int);                      // 0x4C3910
    void AddReference(int);                        // 0x4C60A0
    void touch();                           // 0x4C4E30
    void set(int id) { Release(v); v = (int)acquire(id); }
    void operator=(const ElemSlot &o) { Release(v); v = o.v; AddReference(v); }
    ElemSlot &operator=(const ElemRet &o) { Release(v); v = o.v; AddReference(v); return *this; }
    int live() { return v != 0 && g_Recs_NR[v].id != 0; }
    ObjA *obj() { touch(); return (ObjA *)g_Recs_NR[v].id; }
    ObjB *objb() { touch(); return (ObjB *)g_Recs_NR[v].id; }
    ObjB *Get_408BA0();                       // 0x408BA0
    void PlaceNear(Pt3i);                     // 0x44D220
    ~ElemSlot() { Release(v); v = 0; }
};
ElemRet __fastcall Object_CreateAt(int, const V12 &, int);
void __fastcall Item_GiveToAvatar(ElemSlot *, V12, char, int);
struct Sub_NR { char _0[0x34]; int m34; };
struct Store_NR { char _0[0xd0]; Sub_NR *m_d0; };
struct EntTab_NR { int h; int e[1]; };
extern Store_NR *g_store_NR;                // 0x91F0E0
extern EntTab_NR *g_ents_NR;                // 0x98F320
class NpcRecord {
public:
    int m0;
    char _4[0x58];
    V12 m5c;
    char _68[0x13c - 0x68];
    int CreateItem(int);
};
extern NpcRecord *g_Npc_NR;                 // 0x98F31C
