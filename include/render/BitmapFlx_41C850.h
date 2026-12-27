#pragma once
// Area_41C850 shared header
struct R4_41C850 { int a, b, c, d; void Set(int, int, int, int); void ExpandToInclude(R4_41C850); };
struct D_41e3a0 { void FillHeader(unsigned short *param_1, unsigned int *param_2); };
struct Rec30_41D930 { D_41e3a0 d; char pad[0x30 - sizeof(D_41e3a0)]; };
struct Pr_41DE40;
struct Pr_41D0C0 { int a, b; bool isNull() { return b == 0; } bool bad() { return b == -1; } };
struct VB_41D0C0 {                    // virtual base, 0x120 B, vptr 0x740578
    virtual void s0(); virtual void s4(); virtual void vf008(); virtual char vf00C();
    VB_41D0C0();
    ~VB_41D0C0();
    char body[0x11c];
};
struct M80_41D0C0 { M80_41D0C0(); char p[0x80]; };
#pragma vtordisp(on)
struct Strm_41D0C0 : public virtual VB_41D0C0 {
    virtual int vf000(int);
    virtual char vf004(const char *, int, unsigned, int);
    virtual Pr_41D0C0 s008(int);
    virtual void s00C();
    virtual void s010(int, void *, int, int);
    virtual void s0();
    Strm_41D0C0() { f88 = 0; f8c = 0; }
    ~Strm_41D0C0();
    M80_41D0C0 m8;
    int f88, f8c;
};
#pragma vtordisp(off)
struct Obj818_41D0C0 { int Game_IsEditorRunning(); };
extern Obj818_41D0C0 *g_p84f818_41D0C0;
extern "C" unsigned long (__stdcall *g_GetLastError)(void);
extern "C" void *memset(void *, int, unsigned);
void Debug_Print(const char *, ...);
extern const char s_Problem_41D270[];
struct TexMgr_41D0C0 {
    Strm_41D0C0 s0;
    Strm_41D0C0 s1;
    char loaded;                   // +0x368
    char pad369[3];
    char recs[0x69c00];            // 8000 * 0x30 at +0x36c
#if U9_VER >= 107                  // 1.05: no list of freed pictures, tab starts at 0x69f6c
    int freeList[1024];            // +0x69f6c
    int nFree;                     // +0x6af6c
#endif
    int tab[1024];                 // +0x6af70
    int last;
    TexMgr_41D0C0(const char *, const char *);
    void LoadHeaders(const char *);
#if U9_VER >= 107
    int *byId() { return (int *)((char *)this + 0x63270); }
#else
    int *byId() { return (int *)((char *)this + 0x6226c); }
#endif
    int GetMemoryBitmap(int id);
    void FreeMemoryBitmap(int id, int);
    void SetMemoryBitmap(int id, int, void *);
    char GetFreedBitmaps(int **, int *);
    int *GetMemoryMipLevels(int, int, int);
    struct Pr_41DE40 AllocateMemoryBitmap();
    char *GetHeader(int i);
    char *LoadFrame(int id, int mip);
    void *LoadMipLevels(int id, int mip, int n);
};

struct TexMgr_41D0C0;

struct Wnd58_41C930 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void vf58(); };
struct Sub_41C930 {                // object at +0xe4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void vf5C();
    char pad[0x2c - 4];
    R4_41C850 r2c;
    void MoveTo_5C5100(int, int);
};
struct Blk2_41C930 { char pad[0x2c]; R4_41C850 r2c; };
struct Menu_41C930;
extern Menu_41C930 *g_menus_41C930[];
extern int g_nMenus_41C930;
Wnd58_41C930 *__fastcall ProcessTable_Get(int);
struct Menu_41C930 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void vf38(R4_41C850 *);
    char pad1[0x2c - 4 - 11*0];
    R4_41C850 r2c;
    char pad2[0xa0 - 0x3c];
    int a0;
    char pad3[0xb0 - 0xa4];
    int b0;
    Blk2_41C930 *b4;
    char pad4[0xe4 - 0xb8];
    Sub_41C930 *e4;
    void PlaceAboveObject();
    void Layout();
};
