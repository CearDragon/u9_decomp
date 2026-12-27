#pragma once
// Area_52FEF0: object cache (hash map of cached 0x3c-byte records over a stream) and .flx readers holding a stream pointer at +0.
extern "C" void *memset(void *, int, unsigned);
void *operator new(unsigned);
void operator delete(void *);

class VBase_530670 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_530670() { Close(); }
    VBase_530670();                      // 0x5DE410
    char _body[0x11c];
};
struct Mem_530670 {                      // member at +8, ctor 0x5DFDE0
    Mem_530670();
    char p0[0x50]; unsigned cnt; char p1[0x2c];
};
struct Ent_530670 { int a, b; bool nul() const { return b == 0; } bool neg() const { return b == -1; } };
#pragma vtordisp(on)
class Strm_530670 : public virtual VBase_530670 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_530670 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
    Strm_530670() { f88 = 0; f8c = 0; }
    ~Strm_530670();                      // 0x5DEEC0
    Mem_530670 m8;
    int f88, f8c;
};
#pragma vtordisp()

class Rd_530670 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
    void close(); };
class Rd_530790 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
    void Close(); };
class Rd_530980 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
    void close(); };
extern char g_s84f6f0_5306B0[];
extern char g_s84f1c8_5309C0[];
class Rd_5306B0 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
#if U9_VER >= 118
    bool Open(char w);
#else
    static char __fastcall Open(char w);
#endif
    };
class Rd_5309C0 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
#if U9_VER >= 118
    bool Open(char w);
#else
    static char __fastcall Open(char w);
#endif
    };
class Rd_5307E0 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
    int ReadHeader(int idx, void *buf); };
struct RecA_530840 { RecA_530840(Strm_530670 *, int); char b[0x50]; };
struct RecB_530840 { RecB_530840(Strm_530670 *, int); char b[0x5c]; };
extern int g_990220_530840;
class Rd_530840 { public:
#if U9_VER >= 118
    Strm_530670 *p;
#else
    static Strm_530670 *p;          // 1.07: one global file, not a member
#endif
    int GetSound(int idx, void **out); };

// pointer-keyed hash map (MFC CMapPtrToPtr layout without vtable): used as a member at +4 of the cache
struct Plex_5302E0 { Plex_5302E0 *next; };
struct Assoc_5302E0 { Assoc_5302E0 *next; unsigned hash; unsigned key; void *val; };
class HMap_5302E0 {
public:
    Assoc_5302E0 **tab; unsigned size; int count; Assoc_5302E0 *freeList; Plex_5302E0 *blocks; int blockSize;
    void InitHashTable_5302E0(unsigned n, int alloc);        // 0x5302E0
    void RemoveAll();                              // 0x530340
    Assoc_5302E0 *NewAssoc();                      // 0x5303B0
    Assoc_5302E0 *GetAssocAt(unsigned key, unsigned *hash);   // 0x530420
};

struct Rec_530460 { char d[0x3c]; void *data; int ref; int stamp; };      // cached record, 0x48 B
struct Owner_5304C0 { void free(void *data); void *Alloc(unsigned size, int x); };   // 0x4E36D0, 0x4E3560
extern int g_tick_5304C0;                                                  // 0x83D3A0
class Cache_530460 {
public:
    Strm_530670 *strm;           // +0
    HMap_5302E0 map;             // +4 .. +0x1b
    Owner_5304C0 *owner;         // +0x1c
    char enabled, flag21;        // +0x20, +0x21
    int f24, f28, f2c;
    int ReleaseSound(Rec_530460 *r);   // 0x530460
    int sweep();                  // 0x5304C0
    int GetSound(unsigned id, void **out);   // 0x52FEF0
};

struct Val_52FEF0 { char d[0x3c]; };
struct Handle_52FEF0 { Handle_52FEF0(Val_52FEF0 v, void *data); char b[0x50]; };   // 0x53F490
struct RecA_52FEF0 { RecA_52FEF0(Strm_530670 *, int); char b[0x50]; };             // 0x53F390
struct RecB_52FEF0 { RecB_52FEF0(Strm_530670 *, int); char b[0x5c]; };             // 0x53EEC0
extern int g_990220_52FEF0;
