#pragma once
struct Map_4DF3E0 { ~Map_4DF3E0(); };
class Map_7494F0 {
public:
    Map_7494F0();
    virtual int GetBlockOffset(int, int);
    virtual void v004();
    virtual int Load_4DF8D0(int);
    int OpenFiles();
    ~Map_7494F0();
    char _4[0x1c];
    int m20;
    char _24[0xf8 - 0x24];
};
extern Map_7494F0 *g_Maps_4DF250[];   // 0x91AAD8

struct Cell_4E1120 { int *p[10]; };
struct Chunk_4E1120 { char _0[0x20]; float h[8][8]; float h2[8][8]; };
struct Root_4E1120 { char _0[0x18]; int m18; char _1c[0x44 - 0x1c]; Cell_4E1120 *cells; char _48[4]; unsigned w, hgt; };
extern Root_4E1120 *g_Root_4E1120;        // 0xAD127C
struct Rg_Ship {
    char _0[0xb4];
    unsigned mb4;
    char _b8[0xe0 - 0xb8];
    float me0;
    char _e4[0xec - 0xe4];
    Chunk_4E1120 *mec;
    float GetWaterHeight(float, float);
    float GetWaveHeight(float, float);
};
inline int ftoi(float f)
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
        or ah, 0ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

struct Hv3_AL {
    float x, y, z;
    Hv3_AL() {}
    Hv3_AL(const Hv3_AL &);
    Hv3_AL operator-(const Hv3_AL &) const;
};
extern int g_flag_4DF250;                 // 0x850220
struct Obj3_AL {
    char _0[0x2c];
    int m2c, m30;
    char _34[0xb8 - 0x34];
    unsigned char mb8;
    Hv3_AL GetShortestVector(const Hv3_AL &, const Hv3_AL &);
    Hv3_AL WrapPosition(const Hv3_AL &);
};

// 4E3870
extern "C" {
__declspec(dllimport) void *__stdcall CreateEventA(void *, int, int, const char *);
__declspec(dllimport) void __stdcall EnterCriticalSection(void *);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
__declspec(dllimport) int __stdcall SetEvent(void *);
__declspec(dllimport) unsigned __stdcall WaitForSingleObject(void *, unsigned);
__declspec(dllimport) int __stdcall CloseHandle(void *);
}
struct NodeBase_4E3870 {
    int m4, m8;
    NodeBase_4E3870() { m4 = 0; m8 = 0; }
    virtual void v0();
};
struct Res_4E4ED0;
struct Job_4E3870 : NodeBase_4E3870 {
    Res_4E4ED0 *m0c; int m10; void *m14; int m18; int m1c; int m20;
    virtual void v0();
};
struct List_4E3870 { void pushb(Job_4E3870 *); };
extern List_4E3870 g_list_4E3870;         // 0x955BF0
struct Ldr_4E3870 { int m0; void *ev; };
#if U9_VER >= 118
extern Ldr_4E3870 *g_ldr_4E3870;          // 0x98C750
#else
extern Ldr_4E3870 g_ldrObj_4E3870;        // 1.07: a global object
#define g_ldr_4E3870 (&g_ldrObj_4E3870)
#endif
extern char g_cs_4E3870[];                // 0x975038
#if U9_VER >= 118    // 1.07 has 8-byte records
struct Res_4E4ED0 { int base; int cnt; int c; int Load(); };
#else
struct Res_4E4ED0 { int base; int cnt; int Load(); };
#endif
extern Res_4E4ED0 g_tab_4E3870[];         // 0x926DF0

#if U9_VER >= 118
struct Cnt_564340 { int a; int m4; int m8; };
#else
struct Cnt_564340 { int a; int m4; };
#endif
struct Ref_564340 { Cnt_564340 *p; int m4; void SetResource(Cnt_564340 *, int); };

// ---- N3c_sonnet ----
#pragma once
extern "C" void *memset(void *, int, unsigned);
extern "C" void *memcpy(void *, const void *, unsigned);
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(memset, memcpy, strcpy, strlen)
extern "C" __declspec(dllimport) int __stdcall DeviceIoControl(void *, unsigned long, void *, unsigned long, void *,
                                                             unsigned long, unsigned long *, void *);
extern void *g_hDev_4E5B00;

struct Panel_4E5B00 {
    int m0, m4;
    char _8[0x10];
    int m18[2];          /* 0x18: ioctl buffer, 0xfa8 bytes */
    int m20[1000];       /* 0x20 */
    int mfc0;
    void GotoXY(int, int);
    void Clear_4E5B00();
};

struct Slot_4E62F0 {
    int v;
    Slot_4E62F0() { v = 0; }
    void Release(int);
    int *acquire(int);
    void set(int id) { Release(v); v = (int)acquire(id); }
};
struct Node_4E62F0 {
    int key;             /* 0 */
    int b;               /* 4 */
    int c;               /* 8 */
    Slot_4E62F0 s;       /* 0xc */
    char name[0x40];     /* 0x10 */
    char term;           /* 0x50 */
    char _51[0x3f];
    int m90, m94, count; /* 0x90 0x94 0x98 */
    Node_4E62F0 *next;   /* 0x9c */
};
struct List_4E62F0 {
    Node_4E62F0 *head;
    Node_4E62F0 *free;
    Node_4E62F0 *find(int key, int c) {
        for (Node_4E62F0 *n = head; n; n = n->next)
            if (n->key == key && n->c == c) return n;
        return 0;
    }
    void AddByName(int key, int b, int id, const char *name, int a5, int a6, int c);
};

// ---- O1a_sonnet ----
struct Mat_4E1D50 {
    float m[12];
    Mat_4E1D50();
    void SetIdentity();
    void TransformPointTo(float *, float *);
    void SetPosition(float *);
};
extern unsigned g_cnt_4E59F0;             // 0x98F2F8
extern char g_name_4E5A40[];              // 0x78B110
extern "C" __declspec(dllimport) void *__stdcall CreateFileA(const char *, unsigned long, unsigned long, void *,
                                                            unsigned long, unsigned long, void *);
struct Mono_4E59F0 {
    int m0;
    char _4[0xfc0 - 4];
    int mfc0;
    ~Mono_4E59F0();
    void Open_4E5A40();
    void Close_4E5AB0();
};
