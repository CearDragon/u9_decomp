// Region_42DD00: free helpers / window callbacks around 0x42DE80..0x42EC40
#pragma once
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memcpy, strlen, strcpy)
void *operator new(unsigned);
void operator delete(void *);

struct ElemSlot {
    int v;
    void Release(int);                    // 0x4C3B90
    int *acquire(int);                    // 0x4C3910
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};

struct Sub_42DE80 { char IsElementEnabled(int); };
struct Rr_42DE80 { char _p[0xd8]; Sub_42DE80 *md8; };
struct ObjMgr_42DE80 { Rr_42DE80 *GetRoot(); };
extern ObjMgr_42DE80 *g_ObjMgr_42DE80;                 // 0x13259C4
struct Win_42DE80 {
    char _p[0x1cc];
    Win_42DE80(Rr_42DE80 *, int, int);                 // 0x422580
    void GoToPage(int, int);                            // 0x42A570
};
extern Win_42DE80 *g_Win_42DE80;                       // 0x83D268
extern "C" int f711c10_42DE80(const char *, const char *);  // 0x711C10

extern const char *g_names_42DE80[];                   // 0x782D78
extern int g_a_42DE80[];                               // 0x782DA0
extern int g_b_42DE80[];                               // 0x782DC0
extern const char *g_names_42DF90[];                   // 0x782DE0
extern int g_a_42DF90[];                               // 0x782E18
extern int g_b_42DF90[];                               // 0x782E48

struct Msg_42DE80 { int a, b, c, d, e; int flags; int g, h; };

// file-handle base (vftable 0x740578), virtual base of the stream at 0x83D270
class VBase_42E520 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_42E520() { Close(); }
    VBase_42E520();
    char _body[0x11c];
};
struct Ent_42E520 { int a, b; };
#if U9_VER < 118
// 1.07 opens the file of the book texts here, on first use
struct Mem_42E520 { Mem_42E520(); char p0[0x80]; };
char * __fastcall Path_Build_107_42E520(void *, const char *, const char *, int);
extern char g_res_107_42E520[];
extern char *g_static_107_42E520, *g_books_107_42E520;
#endif
#pragma vtordisp(on)
class Strm_42E520 : public virtual VBase_42E520 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_42E520 rec8(int idx);
    virtual int s00C();
    virtual int vf010(int idx, void *buf, int size, int z);
    virtual int vf00C();
#if U9_VER >= 118
    Strm_42E520();
    ~Strm_42E520();                                    // 0x5DEEC0
    char m8[0x80];
#else
    Strm_42E520() { f88 = 0; f8c = 0; }
    ~Strm_42E520();
    Mem_42E520 m8;
#endif
    int f88, f8c;
};
#pragma vtordisp()
extern Strm_42E520 *g_Strm_42E520;                     // 0x83D270

extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned, unsigned long, const unsigned short *, int, char *, int, const char *, int *);
extern char g_s781848_42E560[];
char *__fastcall Books_GetText(int idx);
void __fastcall Inventory_ListItemTypes(int **list, int *count);
struct Holder_42EA10 { struct Obj_42EA10 *Find(); };
extern Holder_42EA10 *g_Holder_42EA10;                 // 0x98F31C
