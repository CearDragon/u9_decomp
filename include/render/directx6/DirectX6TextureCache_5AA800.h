// O10a_5AA800: texture cache, flush of the oldest bucket row (twin of O10a_5AB400.h; names end in _5AA800)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
struct Surf_5AA800 {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall q1() = 0;
    virtual int __stdcall Release() = 0;                     // +0x08
};
struct Ent_5AA800 {                                          // 0x18 B
    Ent_5AA800 *next;
    Ent_5AA800 *prev;
    short id;
    short sub;
#if U9_VER >= 107
    unsigned char b0c, b0d, b0e, b0f, b10, b11;
#endif
    Surf_5AA800 *f14;
};
struct Cell_5AA800 { Ent_5AA800 *head; unsigned time; int count; };
struct BRec_5AA800;
struct BMgr_5AA800 {
    BRec_5AA800 *GetHeader(int);                                   // 0x41DCB0
    char GetFreedBitmaps(int **, int *);                             // 0x41DF50
    void ReleaseFreedBitmaps();                                          // 0x41DF90
};
extern BMgr_5AA800 *g_bm_5AA800;                             // 0x84F7F4
struct Con_5AA800 { int v; void GotoXY(int, int); };             // 0x4E5B90
int __cdecl MonoConsole_Printf(Con_5AA800 *, const char *, ...);   // 0x4E5C40
struct Cache_5AA800 {
#if U9_VER >= 118
    char _0[0x1c];
#elif U9_VER >= 107                                          // no table of virtual functions
    char _0[0x18];
#else
    char _0[8];
#endif
    int m1c;                                                 // 0x1c
    int m20;                                                 // 0x20
#if U9_VER >= 107
    unsigned m24;                                            // 0x24 frame counter
    int n;                                                   // 0x28
    int _2c;
    unsigned m30;                                            // 0x30
    unsigned m34;                                            // 0x34
    Ent_5AA800 ***tbl;                                       // 0x38
    Cell_5AA800 cells[81];                                   // 0x3c
#else
    int n;                                                   // 0x10
    int _2c;
    Ent_5AA800 ***tbl;                                       // 0x18
#endif
    Ent_5AA800 *m408;                                        // 0x408
    void InvalidateBitmap(int);                                       // 0x5AAA50
    void UpdateDebugScreen();                                          // 0x5AAD10
    void EndFrame();
};
extern Con_5AA800 g_con_5AA800;                              // 0x131C710
extern "C" char s_pct_5AA800[];                              // 0x79D374 "%5.5ld"
