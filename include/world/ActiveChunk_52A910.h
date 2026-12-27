#pragma once
// Area_52A910: LRU cache of sound/resource objects (two CMap-like hash maps + list)
struct Assoc_52AB70 { Assoc_52AB70 *next; unsigned hash; unsigned key; int value; };
struct Plex_52AB70 { Plex_52AB70 *next; };
class MapA_52AB70 {              // key -> list node (CMap<DWORD,..> style, hash = key >> 4)
public:
    Assoc_52AB70 **tbl; unsigned size; int count; Assoc_52AB70 *freeList; Plex_52AB70 *blocks; int blockSize;
    int Get(unsigned *k);                        // 52AB70
    Assoc_52AB70 *GetAssocAt(unsigned *k, unsigned *h);   // 52ABF0
    int Lookup(unsigned *k, int *out);           // 52AC80
    int RemoveKey(unsigned *k);                  // 52ADA0
    void InitHashTable(unsigned n, int alloc);   // 52B0E0
    Assoc_52AB70 *NewAssoc();                    // 52B1B0
};
class MapB_52ABB0 {
public:
    Assoc_52AB70 **tbl; unsigned size; int count; Assoc_52AB70 *freeList; Plex_52AB70 *blocks; int blockSize;
    Assoc_52AB70 *GetAssocAt(unsigned *k, unsigned *h);   // 52ABB0
    int Lookup(unsigned *k, int *out);           // 52AC30
    int RemoveKey(unsigned *k);                  // 52ACD0
    void InitHashTable(unsigned n, int alloc);   // 52B080
    Assoc_52AB70 *NewAssoc();                    // 52B140
};
class Obj_52AE70 { public: virtual ~Obj_52AE70(); };
struct LNode_52AE70 { Obj_52AE70 *data; LNode_52AE70 *prev; LNode_52AE70 *next; unsigned key; };
class Cache_52AE70 {
public:
    MapA_52AB70 a;                // +0
    MapB_52ABB0 b;                // +0x18
    LNode_52AE70 *head;           // +0x30
    LNode_52AE70 *tail;           // +0x34
    int cap;                      // +0x38
    int Add(unsigned *key, int value, int lru);   // 52AE70
    void Touch(LNode_52AE70 *n);                  // 52BE90
    void Remove_52BC30(unsigned *key, int);               // 52BC30
};
void operator delete(void *);
void *operator new(unsigned);

// ---- owner object (A910 / B220) ----
struct V3p_52A910 { float x, y, z; V3p_52A910(); V3p_52A910(float, float, float); void Assign(const V3p_52A910 *); };            // 5B35B0
struct V3d_52A910 { float x, y, z; V3d_52A910(float, float, float); };
struct Rec16_52A910 { int a, b, c, d; Rec16_52A910(); };   // ctor 4FF5C0  // 5B35B0 / 4FF5C0
struct Hv3_52A910 { int a, b, c; };
struct Sub578ED0_52A910 { void ComputeNormals(int); };
class Res_52A910 {                       // +0x244 object, 0x573800 factory result
public:
    virtual ~Res_52A910();
    Sub578ED0_52A910 s4;                 // +4
    char _p[0xc - 8];
    Hv3_52A910 h0c;                      // +0xc
    int i18;                             // +0x18
    V3p_52A910 v1c;                      // +0x1c
    V3p_52A910 v28;                      // +0x28
};
struct Fac_52A910 { Res_52A910 *Terrain_BuildMesh(int, int, int, int); };
struct Core_52A910 { char _p[0x64]; Fac_52A910 *fac; };
#if U9_VER >= 107
#define INITMESH_OWN_52A910 , int
#else    // 1.05 never owns the mesh
#define INITMESH_OWN_52A910
#endif
class Proc_52A910 { public: Proc_52A910(); void InitFromMesh(Sub578ED0_52A910 * INITMESH_OWN_52A910);
#if U9_VER >= 118    // 1.18 added a member to the mesh instance
char _b[0x4c];
#else
char _b[0x48];
#endif
};   // 575FF0 / 5762F0
class Cls144_52A910 { public: Cls144_52A910(); void SetMesh(Proc_52A910 *); char _b[0x144]; };      // 5A5EC0 / 5A60D0
class Anim_52A910;
class Obj_52A910 {                       // +0x23c object, 0x1D8 B, ctor 5A72A0
public:
    Obj_52A910();
    virtual ~Obj_52A910();
    char _a[0x14 - 4]; int i14; char _b[0x1c - 0x18]; int i1c;
    char _c[0xdc - 0x20]; int idc; char _d[0xe4 - 0xe0];
    V3p_52A910 ve4; V3p_52A910 vf0;
    char _e[0x1d8 - 0xfc];
    char AddElement(Cls144_52A910 *);
    void SetCenter(Hv3_52A910 *);
    void SetScale(const V3d_52A910 &);
    void SetPosition(V3p_52A910 *);
    void MarkDirty();
    void UpdateRootMatrix();
    void UpdatePose(int, int);
};
struct Flags_52A910 { char _p[0x4c]; unsigned flags; Flags_52A910(); void ComputeBounds(V3p_52A910 *); void InsertInSpace(); };
struct Sub56D770_52A910 { int RemoveBody(Flags_52A910 *, int); Flags_52A910 *AddModel(Obj_52A910 *); };
struct Root851334_52A910 { char _p[8]; Sub56D770_52A910 *sub; };
extern Root851334_52A910 *g_851334_52A910;
struct Sub55FA60_52A910 { void f55fa60(Obj_52A910 *); };
struct Root8515E8_52A910 { char _p[8]; Sub55FA60_52A910 *sub; };
extern Root8515E8_52A910 *g_8515E8_52A910;
struct Snd_52A910 { int RemovePlacedSound(int); };
extern Snd_52A910 *g_snd_52A910;
extern int g_flag_52A910;
class Cls_52A910 {
public:
    char _p0[0xc];
    int i0c, i10, i14, i18;
    char _p00[0x220 - 0x1c];
    Flags_52A910 *h220;
    char _p1[0x230 - 0x224];
    Core_52A910 *core230;
    Cache_52AE70 *cache;          // +0x234
    Obj_52A910 *o238;
    Obj_52A910 *o23c;
    void *p240;
    Res_52A910 *o244;
    int i248;
    char _p2[4];
    unsigned k250;
    int i254;
    int i258;
    unsigned k25c;
    char _p3[0x278 - 0x260];
    char c278;
    char _p4[3];
    int i27c;
    int i280;
    void A910();                  // 52A910
    void CreateCollisionBody();                  // 52B220
};
