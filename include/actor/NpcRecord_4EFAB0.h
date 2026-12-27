#pragma once
struct Rec12_4F0390 { int a, b, id; };
extern Rec12_4F0390 *g_Recs_4F0390;
struct Slot_4F0390 {
    int v;
    Slot_4F0390() { v = 0; }
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
    void reset() { Release(v); v = 0; }
    ~Slot_4F0390() { Release(v); v = 0; }
};
struct Base_4F1D90 { char _0[0x34]; int x34; };
struct Store_4F1D90 { char _0[0xd0]; Base_4F1D90 *xd0; };
extern Store_4F1D90 *g_Store_4F1D90;
extern Base_4F1D90 *g_Reg_4F0390;
struct Tbl_4F1D90 { int x; void *ent[1]; };
extern Tbl_4F1D90 *g_Tbl_4F1D90;
extern char *g_NpcTable_4F1D90;

struct Pobj_4F1C40 { virtual ~Pobj_4F1C40(); };
struct HObj_4F1C40 { Pobj_4F1C40 *RemoveAttachment(int); };
struct Ent_4F1C40 { HObj_4F1C40 *GetAppearance(); };

struct Ent_4F3030 { char _0[0xa]; unsigned short wa; void SetProperty(int, int); };
struct Reg_4F3030 { char _0[0xd0]; void *xd0; };
struct AvSub_4F3030 { char _0[0x1c]; int x1c; };
struct Av_4F3030 { char _0[0xc0]; AvSub_4F3030 *xc0; char _c4[8]; Reg_4F3030 *xcc; };
extern Av_4F3030 *g_Av_4F3030;
void __fastcall MovementCon_Remove(void *, void *);
struct Rec16_4F3030 { int a; unsigned short w4; char _6[10]; };
extern Rec16_4F3030 *g_Recs16_4F3030;
struct Vec3_4F3660 { float x, y, z; Vec3_4F3660(const Vec3_4F3660 &); };
struct Mgr_4F3030 {
    void RemoveAI(int);
    void ApplyEnvironmentDamage(int, int, Vec3_4F3660, int, int, int);
    int m0;
    int slots[1];
    void ReleaseNpc(Ent_4F3030 *);
};
extern Mgr_4F3030 *g_NpcManager_4F3030;

struct Obj_4F3580 { void SignalHealthIncrease(); };
struct Rr_4F3580 { char _0[0xd8]; Obj_4F3580 *xd8; };
struct ObjMgr_4F3580 { Rr_4F3580 *GetRoot(); };
extern ObjMgr_4F3580 *g_ObjMgr_4F3580;

struct NpcRec_4F1D90 {
    int handle;                    /* 0 */
    char _4[0x30];
    unsigned short w34, w36;       /* 0x34 0x36 */
    char _38[0xc];
    int x44;
    unsigned int flags48;          /* 0x48 */
    char _4c[0x24];
    int items[7];                  /* 0x70 */
    char _8c[0x38];
    unsigned char flagsC4;         /* 0xc4 */
    char _c5[0x77];

    unsigned short idx() { return (unsigned short)((unsigned)((char *)this - g_NpcTable_4F1D90) / 0x13c); }
    void *ent() {
        void *e = g_Tbl_4F1D90->ent[idx()];
        if (e == 0)
            e = handle ? (void *)(g_Store_4F1D90->xd0->x34 + handle) : 0;
        return e;
    }
    int FindEquipSlot(Slot_4F0390 a);
    void RemoveAttachedModel(int);
    void *GetObject_4F1D90();
    int IsFreeToAct();
    void AddHP(int);
    unsigned short GetNumber();
    void TakeEnvironmentDamage(int, const Vec3_4F3660 &, int, int, int);
};
