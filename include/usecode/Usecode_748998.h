#ifndef C8998_H
#define C8998_H
struct Hub_CD;
struct HRec_CD { char _p[0x58]; int f58; };
struct P3_CD { int x, y, z; };
struct S3_CD { short x, y, z; };
struct Obj_CD {
    int m0; S3_CD p4; unsigned short w0a; char _c[8]; unsigned m14;
    Obj_CD *GetOutermostOwner();
    unsigned short gid() { return w0a; }
    Obj_CD *FirstChild();
    Obj_CD *NextSibling();
    void SetOwner(Obj_CD *, int);
    P3_CD GetPosition();
    void GetPosition(P3_CD *);
    void SetRotation(float *);
    int NeedsCollisionBody();
    int GetAppearance();
};
HRec_CD *__fastcall GetNpcRecord_4BF6A0_2(Obj_CD *);
inline unsigned short IdOf_CD(Obj_CD *o) { return o->w0a; }
struct Npc_CD { int p0; char _4[0x54]; int f58; P3_CD p5c; char _68[0x13c - 0x68]; };
class ObjectStore;
struct Seg_CD { char *f0; int f4, f8; char _c[8]; int f14; char _18[4]; int f1c; };
struct Blk_CD { int f0; void Init_4D1490(int, int, int, char *); };
extern "C" __declspec(dllimport) void *__stdcall VirtualAlloc(void *, unsigned long, unsigned long, unsigned long);
struct Hub_CD { char _p[0xd0]; ObjectStore *fd0; };
struct Ctl_CD { char _p[0x2c]; int f2c, f30; char _34[0xb8 - 0x34]; unsigned fb8; };
struct Pool_CD { char *base; char _4[0x20]; int *GetCellHead(int, int); };
struct Body_CD;
struct Hold_CD { Body_CD *a0; int a4, a8, ac; void GetOrCreateBody(int); };
struct Cell_CD;
class ObjectStore {
public:
    virtual int AllocPages(int, int, Seg_CD *);
    virtual Obj_CD *PlaceObject(P3_CD *, float *);
    virtual Obj_CD *MoveToNpcInventory(Obj_CD *, Obj_CD *, Hub_CD *);
    virtual void MoveFromNpcInventory(Obj_CD *);
    union {
        struct { unsigned short w4; char _6[0xe - 6]; unsigned short wE; };   // seen by Usecode_SendEvent
        struct { int m4; int m8; Ctl_CD *mc; };
    };
    Pool_CD poolA;                    // +0x10
    union { int m34; Pool_CD poolB; };
    int m58;
    Hold_CD *FindSlot(Obj_CD *);
    Hold_CD *GetSlot(Obj_CD *);
    void FreeSlot(Obj_CD *);
    void AllocSlot(Obj_CD *);
    Obj_CD *RelocateObject(Obj_CD *, int, int);
    void DestroyInstance(Obj_CD *, int);
    void LinkObjectToCells(Obj_CD *, int, int, Cell_CD *, int, int);
    void InstantiateObject(Obj_CD *);
    void ShowObject(Obj_CD *);
    void UpdateCollisionBody(Obj_CD *);
    Obj_CD *UnlinkFromOwner(Obj_CD *);
    unsigned GetProperty(Obj_CD *, unsigned char);
    void SetProperty(Obj_CD *, unsigned char, unsigned);
    Obj_CD *CopyOutOfNpcInventory(Obj_CD *, P3_CD *);
    Obj_CD *CopyFromStore(Obj_CD *, P3_CD *, Hub_CD *);
    void DeleteObject_4C65B0(Obj_CD *, int);
    void Usecode_SendEvent(int, int, int, int, int);
};
struct Slot_CDE { int v; void Release(int); int *acquire(int); void set(int id) { Release(v); v = (int)acquire(id); } Slot_CDE() { v = 0; } ~Slot_CDE() { Release(v); v = 0; } };
struct Ev_CDE { Slot_CDE a, b; int m08, m0c, m10; char _14[0x9c - 0x14]; };
struct R16_CDE { int *tbl; unsigned short w4; char _6[8]; unsigned short wE; };
extern R16_CDE *g_R16_CDE;
extern int g_Flag_CDE;
extern int g_Tbl_CDE[];
struct Reg_CD { char _p[0xc]; Hub_CD *fc; };
extern Hub_CD *g_Hub_CD;
extern Reg_CD *g_Reg_CD;
extern Hub_CD *g_aad8_CD[];
extern Npc_CD *g_npc_CD;
struct Ent_CD { int n; Obj_CD *a[1]; };
extern Ent_CD *g_enttbl_CD;
#endif
