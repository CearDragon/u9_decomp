#pragma once
// O10f: 4C7360 (copies the property blocks of an object) and 4C7540 (moves an object to another page);
// methods of the map registry ObjectStore (sibling models: O6f_4C7880.h, O8e_4C65B0.h); compiled with /Og-
struct Hdr_O10f { int a[6]; };
struct Obj_O10f {
    int m0; short x4, y6, z8; unsigned short w0a; char _c[8]; unsigned m14;
    unsigned short w18, w1a; int m1c;
    unsigned short gid() { return w0a; }
    unsigned flags() { unsigned f = m14; return f; }
    int GetX();
    int GetY();
    Obj_O10f *GetOutermostOwner();
};
struct Body_O10f { void SetObject(Obj_O10f *); };
struct Ent_O10f { char _p[0x14]; Obj_O10f *a14; };
struct Hold_O10f { Body_O10f *a0; Ent_O10f *a4; int a8, ac; };
struct Blk_O10f { unsigned char n; unsigned char kind[3]; int off[3]; };
struct Pool_O10f {
    char *base; char _4[0x20];
    Obj_O10f *AllocRecord(int, int);
    Blk_O10f *AllocPropertyBlock(int, int);
    void FreeRecord(Obj_O10f *);
    void FreePropertyBlock(Blk_O10f *);
};
struct Npc_O10f { char _0[0x48]; unsigned f48; char _4c[0x13c - 0x4c]; void ReplaceEquippedObject(Obj_O10f *, Obj_O10f *); };
struct NpcObj_O10f { int m0; Obj_O10f *tab[1]; };
struct Hook_O10f {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void vf30(Obj_O10f *, Obj_O10f *);
};
struct Ref_O10f { Obj_O10f *obj; };
struct Map_O10f { Ref_O10f *Find_523440_2(Obj_O10f *, int, int, int); };
struct World_O10f { int GetCellWithSlots(Obj_O10f *); };
struct Reg_O10f {
    int m0, m4, m8, mc;
    Pool_O10f poolA;                   // +0x10
    Pool_O10f poolB;                   // +0x34
    Hold_O10f *FindSlot(Obj_O10f *);
    Hold_O10f *GetSlot(Obj_O10f *);
    void FreeSlot(Obj_O10f *);
    void AllocSlot(Obj_O10f *);
    void DestroyInstance(Obj_O10f *, int);
    void UpdateSlotOffset(Obj_O10f *);
    void RelocateContents(Obj_O10f *, int, int);
    int GetProperty(Obj_O10f *, unsigned char);
    void RelocateProperties(Obj_O10f *, Obj_O10f *);
    Obj_O10f *RelocateObject(Obj_O10f *, int, int);
};
void __fastcall HandleTable_SetObject(int, Obj_O10f *, Reg_O10f *);
extern "C" void *__cdecl memcpy(void *, const void *, unsigned);
#pragma function(memcpy)
extern Hook_O10f *g_Hook_O10f;
extern Map_O10f *g_Refs_O10f;
extern World_O10f *g_World_O10f;
extern Npc_O10f *g_Npc_O10f;
extern NpcObj_O10f *g_NpcObj_O10f;
extern int g_Track_O10f;
