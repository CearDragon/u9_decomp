#pragma once
// Area_4D0BE0: save-slot object holding two virtual-memory tile grids
void *__cdecl operator new(unsigned);
void __cdecl operator delete(void *);
extern "C" { int sprintf(char *, const char *, ...); unsigned strlen(const char *); char *strcpy(char *, const char *); }
#pragma intrinsic(strlen, strcpy)

extern "C" {
__declspec(dllimport) void *__stdcall VirtualAlloc(void *, unsigned long, unsigned long, unsigned long);
__declspec(dllimport) int __stdcall VirtualFree(void *, unsigned long, unsigned long);
}

// ---- file-handle wrapper (vftable 0x740578), size 0x120 (model of Class_5DE260)
class Fh_4D0BE0 {
public:
    virtual char Open(char *name, int acc, int share, int cre, int attr);   // 0x5DE180
    virtual char vf004(char *name);
    virtual void Close();                                                    // 0x5DE3C0
    virtual char vf00C();
    virtual int  vf010(int off, int method);
    virtual int  vf014();
    virtual int  vf018();
    virtual int  Read(void *buf, int n, int pos);                           // read, 0x5DE4E0
    virtual void vf020(int v, int pos);
    virtual void vf024(short v, int pos);
    virtual void vf028(char v, int pos);
    virtual int  Write(void *buf, int n, int pos);                           // write, 0x5DE520
    virtual char *vf030(char *buf, int n, int pos);
    virtual char vf034(int v);
    virtual short vf038(int v);
    virtual int  vf03C(int v);
    virtual int  vf040(int a, int b, int c, Fh_4D0BE0 *o);
    virtual int  vf044(void *o);
    virtual char vf048(int a, int b, int c);
    virtual char vf04C(int a, int b);
    virtual int  vf050(int a);
    virtual char vf054();
    Fh_4D0BE0(char *n, int a, int b, int c, int d);                          // 0x5DE460
    ~Fh_4D0BE0() { Close(); }
    bool valid() const { return m_108 != -1; }
    char m_4;
    char _pad5[0x103];
    int  m_108;
    int  m_10c, m_110, m_114, m_118;
    char m_11c;
    char _pad11d[3];
};
struct Res_4D0BE0 { char b[4]; };
char * __fastcall Path_Build_5DFEC0_10_5DFEC0_11_5DFEC0_12_5DFEC0_13_5DFEC0_14_5DFEC0_15_5DFEC0_16_5DFEC0_17_5DFEC0_18(void *, const char *, const char *, int);   // 0x5DFEC0
extern char *g_static_4D0BE0;        // 0x78684C
extern char *g_savegame_4D0BE0;      // 0x786848
extern char g_84f3d8_4D0BE0[];       // 0x84F3D8
extern char g_res_4D0BE0[];          // 0x84F4E0
extern int g_flag_4D0BE0;            // 0x850220
extern char s_fx1_4D0BE0[], s_nf1_4D0BE0[], s_fx2_4D0BE0[], s_nf2_4D0BE0[], s_fx3_4D0BE0[], s_nf3_4D0BE0[], s_mode_4D0BE0[];
struct Prov_4D0BE0 { int Game_IsEditorRunning(); };                // 0x4970D0
extern Prov_4D0BE0 *g_p84f818_4D0BE0;
struct Eng_4D0BE0 { void f4aabe0(); };                // 0x4AABE0
extern Eng_4D0BE0 *g_eng_4D0BE0;                      // 0x851334
extern "C" void *f711870_4D0BE0(const char *, const char *);   // fopen
extern "C" int f711600_4D0BE0(void *);                          // fclose
int __fastcall ObjectPool_IsValidOffset_4C6230(int);                             // 0x4C6230 (range check)
// virtual-memory backed grid of 4096-unit cells; each cell holds a relative link into the pool
class Grid_4D0BE0;
struct Maker_4D0BE0 {                  // page provider (virtual slot 0)
    virtual int make(int, int, Grid_4D0BE0 *);
};
// page of a pool: header (0x60 bytes) then a free list of nodes (links are offsets from the pool base)
struct Page_4D1490 {
    int m0;         // next page (offset+1)
    int m4;         // free-list head (offset)
    int m8;         // pending list (offset)
    int mc, m10, m14, m18, m1c;
    int pay[16];    // +0x20
    void Init(int, int, int, char *);       // 0x4D1490 ret 0x10
    void coalesce(char *);                  // 0x4D1550 ret 4
};
#ifdef GRID_INIT_DIM_4D16E0   // only 4D16E0_g.cpp sets this: the extra names change 4D1660 (declaration count)
struct Dim_4D0BE0 { int w, h; };       // passed by value to init (4D16E0)
#endif
class Grid_4D0BE0 {
public:
    char *m0;       // reserved region
    int m4;         // committed bytes
    int m8;         // reserved bytes
    int mc;         // width
    int m10;        // height
    int m14;
    int **m18;      // row table
    int m1c;
    Maker_4D0BE0 *m20;
    void alloc_rows();                               // 0x4D1660
    void free_rows();                                // 0x4D16B0
    void Init(int, int, int, int, int);              // 0x4D16E0 ret 0x14
#ifdef GRID_INIT_DIM_4D16E0
    void Init(int, int, Dim_4D0BE0, int);            // 0x4D16E0, the real form
#endif
    void Destroy();                                  // 0x4D17A0
    int SaveHeader(Fh_4D0BE0 *, int);                      // 0x4D1E80
    int LoadHeader(Fh_4D0BE0 *, int);                      // 0x4D1CC0 ret 8
    Page_4D1490 *AllocRecord(int, int);                          // 0x4D1840 ret 8
    Page_4D1490 *alloc2(int, int);                          // 0x4D1990 ret 8
    void freepage(Page_4D1490 *);                    // 0x4D1B40 ret 4
    void free1(int *);                               // 0x4D1C30
    void free2(char *);                              // 0x4D1C70
};
class Obj_4D0BE0 {
public:
    int m0, m4, m8, mc;
    Grid_4D0BE0 g10;          // +0x10
    Grid_4D0BE0 g34;          // +0x34
    int m58;
    int setm8(int);           // 0x4D0BE0
    int save_fixed(void *);   // 0x4D0BF0
    int save_nonfixed(int);// 0x4D0DF0
    int load_slot();    // 0x4D1040
};
