#pragma once
struct Cell_571AB0;
struct Node_52A6D0;
struct Map_571AB0;
struct Obj_571AB0;
struct Hd_571AB0 { int a0; };
struct Reg_571AB0 {
    void LinkChunkObjects(int, int, Cell_571AB0 *, int, int);
    void HideChunk(int, int);
    void UnloadChunk(int, int);
    void HideObject(Obj_571AB0 *, int);
    void DestroyInstance(Obj_571AB0 *, int);
    void FreeSlot(Obj_571AB0 *);
    Hd_571AB0 *FindSlot(Obj_571AB0 *);
};
struct Eng_571AB0 { char _0[8]; struct Mgr_571AB0 *a8; };
struct Mgr_571AB0 { void RemoveBody(int, int); };
extern Eng_571AB0 *g_eng_571AB0;
struct Snd_571AB0 { void Update_5351B0(); };
extern Reg_571AB0 *g_reg_571AB0;
extern Snd_571AB0 *g_snd_571AB0;
struct Chunk_572C30;
struct Sys_571AB0 { char _0[0x48]; Chunk_572C30 *head48; };
extern Sys_571AB0 *g_sys_571AB0;
void *op_new_571AB0(unsigned);
void op_del_571AB0(void *);
struct Ent16_571AB0 { int a0, a4, a8, ac; Obj_571AB0 *GetObject_4CE700(); };
struct Ent_571AB0 { Ent_571AB0 *nx0; int a4; Ent_571AB0 *nx8; Obj_571AB0 *ac; struct Node_52A6D0 *a10; unsigned f14; };
struct Chunk_572C30 {
    int a0, a4, a8; Ent_571AB0 *e0c; Ent16_571AB0 *tab; int n14, n18; char _1c[4]; Chunk_572C30 *nx20; Chunk_572C30 *pv24;
    int AllocSlots();
    void FreeSlots();
};
struct P3_571AB0 { int x, y; short z; };
struct Obj_571AB0 { char _0[0x14]; unsigned f14; P3_571AB0 GetPosition(); void AddFlags(int); void MaskFlags(int); };
struct Node_52A6D0 { char _0[4]; Node_52A6D0 *nxt; char _8[4]; int x, y; char _14[8]; unsigned f1c; char _20[0x284 - 0x20]; void ReleaseDrawnModel(); Node_52A6D0(int, int, int, Map_571AB0 *, int *); };
struct List_571AB0 { int n; Node_52A6D0 *head; Node_52A6D0 *tail; void PushFront_5E0BD0(Node_52A6D0 *); void Unlink_5E0D50_2(Node_52A6D0 *); void DeleteAll();
    Node_52A6D0 *next(Node_52A6D0 *p) { return p == 0 ? head : p->nxt; } };
struct Cell_571AB0 { Node_52A6D0 *a[4]; char _10[0xc]; union { unsigned f1c; unsigned char b1c; }; char _20[8]; };
struct Map_571AB0 {
    char _0[0x18]; int m18, m1c; List_571AB0 lists[3];
    Cell_571AB0 *cells; Chunk_572C30 *chunk; int w, h; char _54[0xc]; int m60; char _64[4]; int m68;
    void KeepChunkOfObject(Obj_571AB0 *);
    void DropOldChunks();
    void RegisterAllObjects();
    void FinishRequestAt(int, int);
};
