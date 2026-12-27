#pragma once
// O8e: 4C65B0 (destroys an object) and 4CEE60 (moves an object), both methods of the map registry
// ObjectStore (sibling model: O6f_4C7880.h); compiled with /Og-
void *operator new(unsigned);
void operator delete(void *);
struct V3_O8e { float x, y, z; };
struct P3_O8e { int x, y, z; P3_O8e() {} P3_O8e(const V3_O8e &); };
struct S3_O8e { short x, y, z; };
struct Obj_O8e {
    int m0; S3_O8e p4; unsigned short w0a; char _c[8]; unsigned m14;
    unsigned short gid() { return w0a; }
    unsigned flags() { return m14; }
    int GetX();
    int GetY();
    P3_O8e GetPosition();
    void GetPosition(P3_O8e *);
    void SetRotation(float *);
    int NeedsCollisionBody();
    int GetAppearance();
};
struct Npc_O8e { int p0; char _4[0x54]; int f58; P3_O8e p5c; char _68[0x13c - 0x68]; };
struct Ctl_O8e { char _p[0x2c]; int f2c, f30; char _34[0xb8 - 0x34]; unsigned fb8; };
struct Pool_O8e { char *base; char _4[0x20]; int *GetCellHead(int, int); void FreeRecord(Obj_O8e *); };
struct Link_O8e { Link_O8e *next; int m4; unsigned fl; int mc; int GetObject_569B50(); };
#if U9_VER >= 118
struct Body_O8e { char _p[0x80]; Link_O8e *links; void RemoveTouch(Link_O8e *); void UpdateFromModel(); };
#else
struct Body_O8e { char _p[0x7c]; Link_O8e *links; void RemoveTouch(Link_O8e *); void UpdateFromModel(); };
#endif
struct Ent_O8e { char _p[0x14]; Obj_O8e *a14; void SetPosition(V3_O8e *); void SetRotation(float *); };
struct Hold_O8e { Body_O8e *a0; Ent_O8e *a4; int a8, ac; void GetOrCreateBody(int); Ent_O8e *GetAppearance(Obj_O8e *); void CreateAppearance(); };
struct Cell_O8e { char _p[0x1c]; unsigned f1c; char _q[0x28 - 0x20]; };
class Reg_O8e {
public:
    virtual void vf000();
    int m4; int m8; Ctl_O8e *mc;
    Pool_O8e poolA;                    // +0x10
    Pool_O8e poolB;                    // +0x34
    int m58;
    Obj_O8e *at(int off) { return off ? (Obj_O8e *)(off + (int)poolB.base) : 0; }
    Hold_O8e *FindSlot(Obj_O8e *);
    Hold_O8e *GetSlot(Obj_O8e *);
    void FreeSlot(Obj_O8e *);
    void AllocSlot(Obj_O8e *);
    Obj_O8e *RelocateObject(Obj_O8e *, int, int);
    void DestroyInstance(Obj_O8e *, int);
    void LinkObjectToCells(Obj_O8e *, int, int, Cell_O8e *, int, int);
    void InstantiateObject(Obj_O8e *);
    void ShowObject(Obj_O8e *);
    int GetProperty(Obj_O8e *, unsigned char);
    void SetProperty(Obj_O8e *, unsigned char, int);
    void DeleteObject_4C65B0(Obj_O8e *, int);
    void ReleaseInstance(Obj_O8e *);
    void UnlinkObject(Obj_O8e *);
    void FreeProperties(Obj_O8e *);
    Obj_O8e *RemoveFromContainer(Obj_O8e *, int, int);
    Obj_O8e *MoveObject(Obj_O8e *, V3_O8e *, float *);
};
struct Rec12_O8e { int a, b, id; int used() { return id != 0; } };
extern Rec12_O8e *g_Recs_O8e;
struct Slot_O8e {
    int v;
    void Release(int);
    int *acquire(int);
    void AssertValid();
    Slot_O8e() { v = 0; }
    ~Slot_O8e() { Release(v); v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    int live() { return v != 0 && g_Recs_O8e[v].used(); }
    int id() { return g_Recs_O8e[v].id; }
    int get() { AssertValid(); return g_Recs_O8e[v].id; }
    int operator==(const Slot_O8e &o) { return v == o.v; }
};
// queued touch event
struct Ev_O8e {
    Ev_O8e *next;
    Slot_O8e a, b;
    int mc, m10;
    Ev_O8e(Ev_O8e *n, int x, int y, int c, int k) { next = n; a.set(x); b.set(y); mc = c; m10 = k; }
};
struct World_O8e {
    char _p[0x44]; Cell_O8e *tab; int _48; int w; int h;
    int GetCellWithSlots(Obj_O8e *);
    void RemoveObjectLinks(Obj_O8e *);
    void UpdateWaterUnderObject(Obj_O8e *);
};
struct Sv_O8e { int m0; };
struct Rec16_O8e { char _p[8]; unsigned short w8; char _a[6]; void Usecode_SendEvent(int, Obj_O8e *, int, int, int); };
struct Snd_O8e { void Light_MarkModelDirty(int, unsigned char); };
struct Eng_O8e { void InitGroundHeight(Body_O8e *); };
// property tables (as in 4C6F50)
struct Prop_O8e { Prop_O8e *next; char _4[0x3c]; unsigned f40; };
struct Row_O8e { Row_O8e *next; char _4[0x1c]; Prop_O8e *a20; };
struct Space_O8e { char _0[0x24]; Row_O8e *a24; };
struct Spaces_O8e { char _0[8]; Space_O8e *a8[1]; void AssignSpace(Ent_O8e *, Obj_O8e *); };
extern int g_Mode_O8e;
extern int g_Id_O8e;
extern World_O8e *g_World_O8e;
extern Sv_O8e *g_Sv_O8e;
extern Rec16_O8e *g_Tab_O8e;
extern Snd_O8e g_Snd_O8e;
extern Npc_O8e *g_Npc_O8e;
extern Eng_O8e *g_Eng_O8e;
extern Spaces_O8e *g_Spaces_O8e;
void __fastcall ObjectGump_ShowForObject(Obj_O8e *, int);
inline int onMap_O8e(Obj_O8e *o) { return (o->m14 & 0x10) != 0; }
inline void fire_O8e(Obj_O8e *o, int x, int c, int k) { g_Tab_O8e[o->gid()].Usecode_SendEvent(4, o, x, c, k); }
// 4C65B0: list of the objects being destroyed (function-local static in the source)
struct SlotI_O8e { int v; void AddReference(int); SlotI_O8e(const SlotI_O8e &o) { v = o.v; AddReference(v); } ~SlotI_O8e() {} };
void __stdcall ContainerGump_CloseForObject(SlotI_O8e);
void __fastcall ObjectGump_CloseForObject(Obj_O8e *);
struct Nb_O8e { virtual ~Nb_O8e(); Nb_O8e *next, *prev; Nb_O8e() { next = 0; prev = 0; } };
struct Nd_O8e : Nb_O8e { Obj_O8e *obj; Nd_O8e(Obj_O8e *o) { obj = o; } virtual ~Nd_O8e(); };
struct List_O8e { int *vft; Nd_O8e *head; Nd_O8e *tail; void PushFront_5E0BD0(Nd_O8e *); void UnlinkAndDelete(Nd_O8e *); Nd_O8e *first() { return head; } };
extern List_O8e g_List_O8e;
extern unsigned char g_Guard_O8e;
extern int g_Vft_O8e[];
extern "C" int __cdecl atexit(void (__cdecl *)());
void __cdecl DestroyGlobal_DeletingObjects();
struct It_O8e {
    Nd_O8e *cur;
    It_O8e() { cur = 0; }
    bool next() { if (cur == 0) cur = g_List_O8e.head; else cur = (Nd_O8e *)cur->next; return cur != 0; }
};
