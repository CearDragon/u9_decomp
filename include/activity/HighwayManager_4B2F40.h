// Region_4B2F40 working models
#pragma once
struct Vc_4B3BD0 { virtual float vf000(); };
struct Ent_4B3BD0 { char _0[0xe8]; struct Q_4B3BD0 *q; };
struct Obj_4B3BD0 { Ent_4B3BD0 *GetActorControl(); };
struct Tbl_4B3BD0 { int _0; Obj_4B3BD0 *tbl[1]; };
extern Tbl_4B3BD0 *g_tbl_4B3BD0;
struct Q_4B3BD0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50();
    virtual float v51();
};

struct V3_4B4CD0 { float x, y, z; V3_4B4CD0(const V3_4B4CD0 &); };
void *__fastcall Pathfinder_Create(V3_4B4CD0, int, int, int, int, int, int, int, int, int, int, int, int, int);

extern "C" void FUN_4B59E0_free(void *);
#pragma pack(push, 1)
struct Ent_4B59E0 { char _0[0xa]; void *p; };
#pragma pack(pop)
void __cdecl operator delete(void *);
struct C_4B59E0 {
    int i0; int n; void *p8; Ent_4B59E0 *arr;
    void f4b59e0();
};
extern void *g_851340_4B59E0;

struct Rec_4B5A80 { unsigned char flags; char _1[3]; int id; char _8[0x1c]; };
struct Npc_4B5A80 { char _0[0xe8]; int fe8; char _ec[0x13c - 0xec]; };
extern Npc_4B5A80 *g_npc_4B5A80;
struct C_4B5A80 {
    char _0[0x10]; Rec_4B5A80 rec[64]; int count;
    int find(int id) {
        for (int i = 0; i < count; i++) if (rec[i].id == id) return i;
        return -1;
    }
    void RemoveMover(int id);
};

struct Node_4B6E80 { char _0[0x20]; Node_4B6E80 *next; ~Node_4B6E80(); };
extern void *g_851344_4B6E80;
struct C_4B6E80 { Node_4B6E80 *head; void f4b6e80(); };

struct Slot_4B6EF0 {
    int v;
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Obj_4B6EF0 { char _0[0x14]; unsigned flags; };
struct Node_4B6EF0 {
    Slot_4B6EF0 s; int f4; int f8; int fc; float f10; int f14, f18, f1c; Node_4B6EF0 *next;
    Node_4B6EF0() { s.v = 0; f4 = 0; }
};
struct C_4B6EF0 { Node_4B6EF0 *head; void Add_4B6EF0(Obj_4B6EF0 *); };
