#pragma once
// Area_52B4E0: map cell (Cls) with LRU resource cache; neighbours of Area_52A910
struct Assoc_52B4E0 { Assoc_52B4E0 *next; unsigned hash; unsigned key; int value; };
struct Plex_52B4E0 { Plex_52B4E0 *next; };
class Obj_52B4E0 { public: virtual ~Obj_52B4E0(); };
struct LNode_52B4E0 { Obj_52B4E0 *data; LNode_52B4E0 *prev; LNode_52B4E0 *next; unsigned key; };
class MapA_52B4E0 {
public:
    Assoc_52B4E0 **tbl; unsigned size; int count; Assoc_52B4E0 *freeList; Plex_52B4E0 *blocks; int blockSize;
    Assoc_52B4E0 *GetAssocAt(unsigned *k, unsigned *h);   // 52ABF0
    int Lookup(unsigned *k, int *out);           // 52AC80
    int RemoveKey(unsigned *k);                  // 52ADA0
    void FreeAssoc(Assoc_52B4E0 *a);
    Assoc_52B4E0 *Find(unsigned *k, unsigned *h) {
        *h = (*k >> 4) % size;
        if (tbl == 0) return 0;
        for (Assoc_52B4E0 *x = tbl[*h]; x; x = x->next)
            if (x->key == *k) return x;
        return 0;
    }
             // 52C410
    void RemoveAll();                            // 52BE20
};
class MapB_52B4E0 {
public:
    Assoc_52B4E0 **tbl; unsigned size; int count; Assoc_52B4E0 *freeList; Plex_52B4E0 *blocks; int blockSize;
    Assoc_52B4E0 *GetAssocAt(unsigned *k, unsigned *h);   // 52ABB0
    int Lookup(unsigned *k, int *out);           // 52AC30
    int RemoveKey(unsigned *k);                  // 52ACD0
    Assoc_52B4E0 *Find(unsigned *k, unsigned *h) {
        *h = (*k >> 4) % size;
        if (tbl == 0) return 0;
        for (Assoc_52B4E0 *x = tbl[*h]; x; x = x->next)
            if (x->key == *k) return x;
        return 0;
    }

    void RemoveAll();                            // 52BDB0
};
class Cache_52B4E0 {
public:
    MapA_52B4E0 a;
    MapB_52B4E0 b;
    LNode_52B4E0 *head;           // +0x30
    LNode_52B4E0 *tail;           // +0x34
    int cap;                      // +0x38
    int Add(unsigned *key, int value, int lru);   // 52AE70
    void Touch(LNode_52B4E0 *n);                  // 52BE90
    int Remove_52BC30(unsigned *key, int del);            // 52BC30
    Obj_52B4E0 *Get(unsigned *k) {
        int out;
        unsigned h;
        LNode_52B4E0 *n = a.Lookup(k, &out) ? (LNode_52B4E0 *)out : 0;
        if (n == 0) {
            Assoc_52B4E0 *s = b.GetAssocAt(k, &h);
            if (s) return (Obj_52B4E0 *)s->value;
            return 0;
        }
        Touch(n);
        return n->data;
    }
};
void operator delete(void *);
void *operator new(unsigned);

struct V3_52B4E0 { float x, y, z; V3_52B4E0(); V3_52B4E0(float, float, float); V3_52B4E0(const V3_52B4E0 &); void Assign(const V3_52B4E0 *); float len(); };
struct V3d_52B4E0 { float x, y, z; V3d_52B4E0(float, float, float); };
struct Rec16_52B4E0 { int a, b, c, d; Rec16_52B4E0(); };
struct R240_52B4E0;
struct Hv3_52B4E0 { int a, b, c; };
struct Ent_52B4E0 { int key; int p4; V3_52B4E0 v; int p14, p18; };
struct Row_52B4E0 { Ent_52B4E0 e[3]; char pad[0x28]; };
struct Mesh_52B4E0 { unsigned flags; Row_52B4E0 *GetFaces(); void ComputeNormals(int); R240_52B4E0 *Clone(); char _p[0x34]; int n; };
class Res_52B4E0 {
public:
    virtual ~Res_52B4E0();
    Mesh_52B4E0 s4;
    char _p[0xc - 8];
    Hv3_52B4E0 h0c;
    int i18;
    V3_52B4E0 v1c;
    V3_52B4E0 v28;
};
struct R240_52B4E0 { unsigned flags; int _p4; Hv3_52B4E0 h8; int i14; V3_52B4E0 v18; V3_52B4E0 v24; };
struct Fac_52B4E0 { char _p[0x30]; int w30; Res_52B4E0 *Terrain_BuildMesh(int, int, int, int); };
class Cls_52B4E0;
struct Core_52B4E0 { char _p[0x64]; Fac_52B4E0 *fac; Cls_52B4E0 *GetChunk(int, int); };
#if U9_VER >= 107
#define INITMESH_OWN , int
#else    // 1.05 never owns the mesh
#define INITMESH_OWN
#endif
class Proc_52B4E0 { public: Proc_52B4E0(); void InitFromMesh(R240_52B4E0 * INITMESH_OWN);
#if U9_VER >= 118    // 1.18 added a member to the mesh instance
char _b[0x4c];
#else
char _b[0x48];
#endif
};
class Cls144_52B4E0 { public: Cls144_52B4E0(); void SetMesh(Proc_52B4E0 *); char _b[0x144]; };
class ObjA_52B4E0 {
public:
    ObjA_52B4E0();
    virtual ~ObjA_52B4E0();
    char _a[0x14 - 4]; int i14; char _b[0x1c - 0x18]; int i1c;
    char _c[0xdc - 0x20]; int idc; char _d[0xe4 - 0xe0];
    V3_52B4E0 ve4; V3_52B4E0 vf0;
    char _e[0x170 - 0xfc]; unsigned f170;
    char _f[0x1d8 - 0x174];
    void setMode(int m) { f170 = (f170 & 0xfffffe7f) | ((m & 3) << 7); }
    char AddElement(Cls144_52B4E0 *);
    void SetCenter(Hv3_52B4E0 *);
    void SetScale(const V3d_52B4E0 &);
    void SetPosition(V3_52B4E0 *);
    void MarkDirty();
    void UpdateRootMatrix();
    void UpdatePose(int, int);
};
struct Flags_52B4E0;
struct Link_52B4E0 { int _0; Flags_52B4E0 *a; Flags_52B4E0 *b; Link_52B4E0 *nA; Link_52B4E0 *nB; };
struct Flags_52B4E0 { char _p[0x4c]; unsigned flags;
#if U9_VER >= 118
char _q[0x78 - 0x50]; Link_52B4E0 *l78;
#else
char _q[0x74 - 0x50]; Link_52B4E0 *l78;
#endif
};
struct Sub56D770_52B4E0 { void RemoveBody(Flags_52B4E0 *, int); };
struct Root851334_52B4E0 { char _p[8]; Sub56D770_52B4E0 *sub; };
struct Snd_52B4E0 { int RemovePlacedSound(int); };
struct P3_52B4E0 { float x, y, z; float GetLength(); };
struct Eng_52B4E0 { void GetShortestVector(P3_52B4E0 *, V3_52B4E0 *, V3_52B4E0 *); };
struct Sub55FA60_52B4E0 { void AddModel(ObjA_52B4E0 *); void RemoveModel(ObjA_52B4E0 *); };   // 55FA00, 55FA60
struct Root8515E8_52B4E0 { char _p[8]; Sub55FA60_52B4E0 *sub; };
struct Sys_52B4E0 { char _p[0x60]; Sub55FA60_52B4E0 *x60; Eng_52B4E0 *x64; };
struct Pos_52B4E0 { char _p[0xc4]; V3_52B4E0 v; };
extern Root851334_52B4E0 *g_851334_52B4E0;
extern Root8515E8_52B4E0 *g_8515E8_52B4E0;
extern Snd_52B4E0 *g_snd_52B4E0;
extern Sys_52B4E0 *g_sys_52B4E0;
extern int g_flag_52B4E0;
extern int g_flag2_52B4E0;
extern int g_98fcb4_52B4E0;
extern V3_52B4E0 g_v3_52B4E0;
#if U9_VER < 118
class Cls_52B4E0;
static inline int DetailLevel_52B300(Cls_52B4E0 *c);    // the body of ComputeDetailLevel, which 1.07 has in place
#endif
class Cls_52B4E0 {
public:
    char _p0[0xc];
    int i0c, i10, i14, i18;
    int f1c;
    char _p00[0x220 - 0x20];
    Flags_52B4E0 *h220;
    char _p1[0x230 - 0x224];
    Core_52B4E0 *core230;
    Cache_52B4E0 *cache;          // +0x234
    ObjA_52B4E0 *o238;
    ObjA_52B4E0 *o23c;
    R240_52B4E0 *p240;
    Res_52B4E0 *o244;
    Res_52B4E0 *i248;
    char _p2[4];
    unsigned k250;
    Res_52B4E0 *i254;
    int i258;
    unsigned k25c;
    int i260;
    int n264[4];
    Pos_52B4E0 *p274;
    char c278;
    char _p4[3];
    int i27c;
    int i280;
    void StartAmbientSound();               // 52CDF0
    void StitchEdge(int d);          // 52A1F0
    Cls_52B4E0 *Nbr(int d) {
        int x = i0c, y = i10;
        switch (d) {
        case 0: y--; break;
        case 1: x++; break;
        case 2: y++; break;
        case 3: x--; break;
        }
        return core230->GetChunk(x, y);
    }
    int NbrDist(int d) {
        Cls_52B4E0 *n = Nbr(d);
        if (n == 0) return -1;
        return n->ComputeDetailLevel();
    }
#if U9_VER < 118
    int NbrDistInPlace(int d) {
        Cls_52B4E0 *n = Nbr(d);
        if (n == 0) return -1;
        return DetailLevel_52B300(n);
    }
#else
#define NbrDistInPlace NbrDist
#endif
    void CreateDrawnModel();                  // 52B4E0
    int SetDetailLevel(int);                // 52B770
    int ComputeDetailLevel();                   // 52BEF0
    void UpdateDetail();                  // 52BFB0
    void ReleaseDrawnModel();                  // 52C1A0
    void C520(Mesh_52B4E0 *, Mesh_52B4E0 *, int, int, int);   // 52C520
};
#if U9_VER < 118
static inline int DetailLevel_52B300(Cls_52B4E0 *c) {
    P3_52B4E0 out;
    g_sys_52B4E0->x64->GetShortestVector(&out, &V3_52B4E0(512.0f - (float)c->i0c * -1024.0f, 512.0f - (float)c->i10 * -1024.0f, 0.0f), &c->p274->v);
    out.z = 0.0f;
    float l = out.GetLength();
    int r;
    if (l <= 3072.0f) r = 0;
    else if (l <= 5120.0f) r = 1;
    else if (l <= 6144.0f) r = 2;
    else r = 3;
    return r;
}
#endif
