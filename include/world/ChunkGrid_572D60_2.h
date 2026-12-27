#pragma once
typedef unsigned char u8;
// ---- 0x5762C0
struct Res_5762C0 { int base; int cnt; int c; };
struct Ref_5762C0 { Res_5762C0 *r; int off; void Set(Res_5762C0 *, int); };
class Anim_5762C0 {
public:
    int m00[12];
    Ref_5762C0 ref;      // 0x30
    int m38[5];
    void InitFromResource(Res_5762C0 *, int);
    void BuildArrays();
};
// ---- grid of 0x28-byte cells, 0x573450 / 0x573720 / 0x574CC0
struct Cell_573450 {
    int s[3];            // node per buffer (0/1)
    int mc, m10, m14, m18;
    int fl;              // 0x1c
    int m20, m24;
    Cell_573450 *ChunkCell();
};
struct Dim_573720 { char p00[0x2c]; int h2c; int w30; char p34[0xb8]; int mEC; };
struct Node_574CC0;
struct List_574CC0 {
    int a, b, c;
    void PushFront(Node_574CC0 *);     // 0x5E0BD0
    void Unlink(Node_574CC0 *);   // 0x5E0D50
};
struct Sub_574CC0 { char b[0x40]; };
struct Grid_572D60;
struct Node_574CC0 {
    char p00[0xc];
    int m0c, m10, m14, m18;
    union { int fl; struct { unsigned f1:1, f2:1, f4:1; }; };  // 0x1c
    char p20[0x200];
    int m220;
    char p224[0x60];
    Node_574CC0(int, int, int, Grid_572D60 *, Sub_574CC0 *);   // 0x52A6D0
    void MoveToChunk(int, int);   // 0x570300
    void UpdateDetail();
    void CreateCollisionBody();
};
struct Stream_574CC0 { void Read(void *p, int size, int n, int f); };   // 0x5221B0
struct Reg_574CC0 {
    void ShowChunk(int, int);
    void InstantiateChunk(int, int);
    void ActivateChunkCollision(int, int);
    void ActivateNewNpcs();
};
extern Stream_574CC0 *g_sv_574CC0;
extern Reg_574CC0 *g_reg_574CC0;
struct Grid_572D60 {
    char p00[0x18];
    int m18, m1c;
    List_574CC0 m20[2];
    List_574CC0 m38;
    Cell_573450 *m44;
    int p48;
    int m4c, m50;
    int p54, m58, m5c, m60;
    Dim_573720 *m64;
    Sub_574CC0 m68;
    int IsChunkLoadedAt(float x, float y, float z);
    int Load_574CC0(int f);
    void ComputeChunkWater(Node_574CC0 *);
    void DropOldChunks();
};
// ---- 0x574AE0
struct Pair_574AE0 { int off; unsigned size; bool isZero() { return size == 0; } bool isInv() { return size == 0xffffffff; } };
class Store_574AE0 {
public:
    virtual void v00();
    virtual void v04();
    virtual Pair_574AE0 *v08(Pair_574AE0 *out, int idx);
    virtual void v0c();
    virtual unsigned v10(int idx, void *buf, int a, int b);
};
void __cdecl del_574AE0(void *);
char *__cdecl new_574AE0(unsigned);
class Tile_574AE0 {
public:
    char p00[0x10];
    Store_574AE0 *m10;
    char p14[0x1c];
    int m30;
    char *Terrain_LoadChunkTexture(int x, int y);
};
