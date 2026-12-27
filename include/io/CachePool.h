// Area_4E1EC0 shared header. Sections are selected per file (define S_MAT, S_STAT or S_POOL before the include):
// the amount of declarations in the unit changes float scheduling in VC5, so each file sees only its own part.
#ifdef S_MAT
struct Vec3_4E1EC0 {
    float x, y, z;
    Vec3_4E1EC0() {}
    Vec3_4E1EC0(const Vec3_4E1EC0 &);   // declared only (0x5B3560)
};
struct Mat_4E1EC0 {                       // 3 rows of (rx ry rz t)
    float m[12];
    Vec3_4E1EC0 TransformPoint(const Vec3_4E1EC0 *v);            // 0x4E1EC0
    void xform2(const Vec3_4E1EC0 *v, Vec3_4E1EC0 *o);  // 0x4E1FD0
    void shift(const Vec3_4E1EC0 *v);                   // 0x4E2310
#ifdef S_ROT
    void rotate(int axis, float ang);                   // 0x4E20B0
#endif
};
void __fastcall Matrix34_MultiplyReversed(const Mat_4E1EC0 *a, const Mat_4E1EC0 *b, Mat_4E1EC0 *o);
#endif
#ifdef S_STAT
struct Vt_4E3760 {                         // object with vftable 0x741B48, dtor 0x410D50
    virtual ~Vt_4E3760() { Clear(); }
    int a, b;
    void Clear();                              // 0x5E0DC0
    Vt_4E3760() { a = 0; b = 0; }
};
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl tcf_4E3790(void);                // 0x4E3790 (inline dtor of the object at 0x96D300, not in this list)
void __cdecl tcf_4E37E0(void);                // 0x4E37E0
extern Vt_4E3760 g_o1_4E3760;                 // 0x96D300
extern Vt_4E3760 g_o2_4E37B0;                 // 0x955BF0
struct Cnt_4E3800 {
    int f0, cnt, f8;
};
extern Cnt_4E3800 g_cnt_4E3800;            // 0x975010
void __cdecl DestroyGlobal_NoMeshHandle(void);               // atexit handler
extern Cnt_4E3800 *g_cur_4E3800;           // 0x91F0E8
#endif
#ifdef S_POOL
// ---- pool allocator (0x4E32E0..0x4E3560) ----
struct Blk_4E32E0 {                     // 0x20-byte header, payload follows
    void *vp;
    Blk_4E32E0 *next, *prev;            // +4, +8: physical list (DL node layout)
    Blk_4E32E0 *lnext, *lprev;          // +0xC, +0x10: free list / cache list
    int size;                           // +0x14
    int key;                            // +0x18
    unsigned flags;                     // +0x1C
};
struct DL_4E32E0 {                      // doubly linked list (as DL_5E0C80, no vptr store)
    void *vp;
    Blk_4E32E0 *head, *tail;
    void PushFront(Blk_4E32E0 *n);                      // 0x5E0BD0
    void InsertAfter(Blk_4E32E0 *a, Blk_4E32E0 *n);     // 0x5E0C30
    void Unlink(Blk_4E32E0 *n);                         // 0x5E0D50
};
struct Pool_4E32E0 {
    Blk_4E32E0 *buf;                    // +0
    int total;                          // +4
    DL_4E32E0 list;                     // +8
    Blk_4E32E0 *freeHead;               // +0x14
    Blk_4E32E0 *cacheHead;              // +0x18
    Blk_4E32E0 *cacheTail;              // +0x1C
    int maxFree;                        // +0x20
    void Init(int size);                                // 0x4E32E0
    void Split(Blk_4E32E0 *b, int size);                // 0x4E33A0
    void Release(Blk_4E32E0 *b);                        // 0x4E3480
    int Contains(unsigned p);                           // 0x4E3740
    void *Alloc(int size, int key);                     // 0x4E3560
    void Destroy();                                     // 0x4E3330
    void Free(unsigned p);                              // 0x4E36D0
};

#endif
