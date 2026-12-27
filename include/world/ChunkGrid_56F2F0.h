#pragma once
struct P3_56F2F0 { int x, y, z; };
struct Obj_56F2F0 { P3_56F2F0 GetPosition(); void MaskFlags(int); };
struct Reg_56F2F0 { void ActivateChunkCollision(int, int); };
extern Reg_56F2F0 *g_reg_56F2F0;
struct Node_56F2F0 {
    char _0[0xc]; int m0c, m10; char _14[8]; unsigned fl1c; char _20[0x200]; int m220;
    void CreateCollisionBody();
    void ActivateCollision();
};
struct Ent_56F2F0 {
    Ent_56F2F0 *nx0; Ent_56F2F0 *pv4; Ent_56F2F0 *sib8; Obj_56F2F0 *obj; struct Chunk_56F2F0 *cell;
};
struct Chunk_56F2F0 {
    Node_56F2F0 *s[3]; Ent_56F2F0 *head; int tab; int n14, n18; unsigned fl1c; int f20, f24;
    int AllocSlots();
};
struct Dim_56F2F0 { char _0[0x2c]; int h2c, w30; char _34[0x84]; unsigned char b8; };
struct Sub_56F2F0 { void SortIfNeeded(); };
struct Eng_56F2F0 { char _0[8]; Sub_56F2F0 *m8; };
extern Eng_56F2F0 *g_eng_56F2F0;
struct Map_56F2F0 {
    char _0[0x18]; int m18; char _1c[0x28]; Chunk_56F2F0 *cells; int p48; int w, h; char _54[0x10]; Dim_56F2F0 *dim;
    void RemoveObjectLinks(Obj_56F2F0 *o);
    Node_56F2F0 *FindObjectLinks(Obj_56F2F0 *o);
    int ActivateCollisionInRect(int x0, int y0, int x1, int y1, int force);
    Chunk_56F2F0 *GetCellWithSlots(Obj_56F2F0 *o);
    Node_56F2F0 *GetChunkOfObject(Obj_56F2F0 *o);
    Node_56F2F0 *GetChunk(int x, int y);
};
