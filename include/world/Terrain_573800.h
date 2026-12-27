// 0x573800: builds the terrain mesh of one 8x8 map cell at a given level of detail (Map::Terrain_BuildMesh); types local to it
#pragma once
void *operator new(unsigned);
void operator delete(void *);
inline int ftoi_573800(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}
struct V3_573800 { float x, y, z; };
struct Ent_573800 {                                  // triangle corner, 0x1C bytes
    int idx, rel; float n[3]; float u, v;
    void SetPoint(V3_573800 *);                       // 0x577240
    void set(int i, V3_573800 *p) { idx = i; SetPoint(p); }
};
struct Tri_573800 {                                  // 0x7C bytes
    Ent_573800 e[3]; int flags; char _58[0x14]; int mat; unsigned char r, g, b, a; char _74[8];
};
struct Grp_573800 {                                  // 0x18 bytes
    short mat; short _2;
    union { int flags; short w4; };
    short start, count;
    unsigned char c0, c1, c2, c3, d0, d1, d2, d3; int m14;
};
struct Mesh_573800 {                                 // 0x7C bytes
    int flags; int f4; V3_573800 c; float rad; V3_573800 mn, mx; char _30[0x4c];
    Tri_573800 *p50();                               // 0x577E00
    V3_573800 *p58();                                // 0x577E20
    Grp_573800 *alloc60(int);                        // 0x577E50
    void run240();                                   // 0x578240
    void bounds6f0(int);                             // 0x5786F0
};
struct Pr_573800 { int a, b; };
struct VBase_573800 { virtual void v00(); };
struct Res_573800 : public VBase_573800, public Mesh_573800 {   // 0x8C bytes, ctor 0x543A30
    Pr_573800 tex; int m88;
    Res_573800(int, int, int, int);
    void SetTexture_543B70(Pr_573800 *);
};
struct Lists_573800 {                                // 0x18 bytes
    int m[6];
    Lists_573800() { TerrainMeshLists(); }
    ~Lists_573800() { Clear(); }
    void TerrainMeshLists();                                     // 0x543680
    char Clear();                                    // 0x5436A0
    void Terrain_SortFaces(Mesh_573800 *);
};
struct Flx_573800 {
    void *GetMemoryBitmap(int);
    Pr_573800 AllocateMemoryBitmap();
    void FreeMemoryBitmap(Pr_573800);
    void SetMemoryBitmap(Pr_573800, char *);
};
extern Flx_573800 *g_Flx_573800;                     // 0x84F7F4
struct Res_573800;
struct LNode_573800 { Res_573800 *data; LNode_573800 *prev, *next; unsigned key; };
template <class T> struct HMap_573800 {
    struct Assoc { Assoc *next; unsigned hash; unsigned key; T value; };
    Assoc **tbl; unsigned size; int count; void *freeList; void *blocks; int blockSize;
    Assoc *GetAssocAt(unsigned k) {
        unsigned h = (k >> 4) % size;
        if (tbl == 0) return 0;
        for (Assoc *x = tbl[h]; x; x = x->next)
            if (x->key == k) return x;
        return 0;
    }
    T find(unsigned k) { Assoc *a = GetAssocAt(k); return a ? a->value : 0; }
};
struct Cache_573800 {
    HMap_573800<LNode_573800 *> a; HMap_573800<Res_573800 *> b; LNode_573800 *head, *tail; int cap;
    Res_573800 *get(unsigned k) {
        LNode_573800 *n = a.find(k);
        if (n == 0) return b.find(k);
        if (n != tail) {
            if (n->prev) { n->prev->next = n->next; n->next->prev = n->prev; }
            if (n == head) { head = n->next; if (!head) head = n; }
            if (tail && tail != n) { tail->next = n; n->prev = tail; }
            n->next = 0;
            tail = n;
            head->prev = 0;
        }
        return n->data;
    }
};
struct Node_573800 { char _0[0x1c]; unsigned fl1c; };
struct Cell_573800 { Node_573800 *s[3]; char _c[0x1c]; };
struct Root_573800 {
    char _0[0x18]; int m18; char _1c[0x28]; Cell_573800 *cells; int m48; unsigned w, h; char _54[0x14]; Cache_573800 cache;
    Node_573800 *node(int x, int y) {
        if ((unsigned)x < w && (unsigned)y < h) {
            Cell_573800 *c = &cells[y * w + x];
            if (c) return c->s[m18];
        }
        return 0;
    }
};
extern Root_573800 *g_Root_573800;                   // 0xAD127C
extern float g_wave_573800[];                        // 0x91AFE0
class Map_573800 {
public:
    char _0[0x2c]; int h, w; char _34[0xb0]; float fe4, fe8; Node_573800 *mec; unsigned mf0, mf4;
    char *Terrain_LoadChunkTexture(int, int);
    unsigned short *GetCell(int, int);
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
    float hgt(float x, float y) {
        int iy = ftoi_573800((ftoi_573800(y) / 128 + fe8) * 8.0f);
        int ix = ftoi_573800((ftoi_573800(x) / 128 + fe4) * 8.0f);
        float s = GetWaveHeight(x, y) * g_wave_573800[((iy & 63) << 6) + (ix & 63)];
        return GetWaterHeight(x, y) + s;
    }
    Res_573800 *Terrain_BuildMesh(int x, int y, int level, int limit);
};
