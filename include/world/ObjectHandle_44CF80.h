#pragma once
// Anon_44CF80: the ElemSlot out-of-line helpers 4C3780, 4C3910, 4C4210 (44CF80 itself uses Area_44CB20.h)
struct Reg_4C3910;
struct Npc_4C3910 { int f0; char _p[0x54]; int f58; };
struct Obj_4C3910 {
    char _p[0xa]; unsigned short w0a; char _q[0x14 - 0xc]; unsigned f14;
    int IsInNpcInventory(); Npc_4C3910 *GetNpcRecord_4BF6A0();
};
#if U9_VER >= 118
struct Own_4C3910 { void
#else
struct Own_4C3910 { char _p[0x58]; int f58; int GetProperty(Obj_4C3910 *, int); void
#endif
DeleteObject_4C65B0(Obj_4C3910 *, int); void SetProperty(Obj_4C3910 *, int, int); };
struct Reg_4C3910 { char _p[0xd0]; Own_4C3910 *own; };
extern Reg_4C3910 *g_Kinds_4C3910[];
extern Reg_4C3910 *g_Store_4C3910;
extern Own_4C3910 *g_Reg_4C3910;
struct Rec12_4C3910 { int a, b; Obj_4C3910 *id; };
extern Rec12_4C3910 *g_Recs_4C3910;
extern int g_Free_4C3910;
extern int g_Hold_4C3910;
struct Src_4C3780 { Obj_4C3910 *GetObject_4F1D90(); };
struct Slot_4C3910 {
    int v;
    int Acquire(Obj_4C3910 *);
    int HandleTable_AddReference(Obj_4C3910 *, Own_4C3910 *);
    int Destroy_4C4210();
    Slot_4C3910 *AssignFromNpc(Src_4C3780 *);
    void drop();
    int live() { return v != 0 && g_Recs_4C3910[v].id != 0; }
    Obj_4C3910 *obj() { return g_Recs_4C3910[v].id; }
    Own_4C3910 *ownl() { if (v == 0 || g_Recs_4C3910[v].id == 0) return 0; return g_Kinds_4C3910[g_Recs_4C3910[v].b]->own; }   // checks the slot again (4C4210)
    Own_4C3910 *own() { return g_Kinds_4C3910[g_Recs_4C3910[v].b]->own; }
};
