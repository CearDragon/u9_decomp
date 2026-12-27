#pragma once
// unused members of the resource loader, the profiler, the mono console and their neighbours (4E3BC0 .. 4E6F40)
extern "C" {
void *memcpy(void *, const void *, unsigned);
void *memset(void *, int, unsigned);
int memcmp(const void *, const void *, unsigned);
int strcmp(const char *, const char *);
__declspec(dllimport) void __stdcall EnterCriticalSection(void *);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void *);
__declspec(dllimport) int __stdcall DeviceIoControl(void *, unsigned long, void *, unsigned long, void *, unsigned long, unsigned long *, void *);
}
#pragma intrinsic(memcpy, memset, memcmp, strcmp)
void *operator new(unsigned);
void operator delete(void *);
extern int g_size_D2c;                      // 0x98FC1C
struct Ldr_D2c { char _0[0x20]; Ldr_D2c(); void Init_4E3C00(int); };            // 0x4E3C00
struct Res_D2c {
    void *base; int cnt;
#if U9_VER >= 118
    int _8;
#endif
};
extern Res_D2c g_tab_D2c[];                 // 0x926DF0
extern char g_cs_D2c[];                     // 0x975038
struct PoolR_D2c { void Free_4E36D0(void *); }; // 0x4E36D0
extern PoolR_D2c *g_pool_D2c;               // 0x98C758
#if U9_VER < 118
extern PoolR_D2c g_poolObj_D2c;             // 1.07: the pool itself is a global object
#endif
extern void *g_hDev_D2c;                    // 0x78B10C
struct Con_D2c {                            // mono console
    int on, vis;
    char _8[0x10];
    int x, y;                               // 18: head of the block given to the driver
    unsigned short buf[25][80];             // 20
    int mode;                               // fc0
    void Open_4E5A40();
    void Clear_4E5B00();
    void Close_4E5AB0();
    void GotoXY(int, int);
    Con_D2c *f4e5960();
    void ScrollUp();
    void Show_4E5F20();
    void Hide();
    void Refresh();
};
int __cdecl MonoConsole_Printf(Con_D2c *, const char *, ...);      // 0x4E5C40
extern char g_sC_D2c[];                     // 0x78B084 "%c"
extern char g_sSp_D2c[];                    // 0x78B088 " "
struct Prof_D2c { char _0[0x118]; Con_D2c con; void DrawBar(int); };
struct Con2_D2c { char _0[0x324]; Con_D2c con; void ShowConsole(); void HideConsole(); };
struct Snd_D2c { int id; int _4; int ch; char _c[0x90]; Snd_D2c *next; };
struct SndList_D2c { Snd_D2c *head, *tail; void InitEmpty(); Snd_D2c *Find_4E6190(int, int, int); };
struct V3t_D2c { float x, y, z; void SetFrom(const V3t_D2c *); };           // 0x5B3610
struct Trail_D2c { char _0[0x60]; V3t_D2c a; char _6c[0x28]; V3t_D2c b; void SetPoint1(const V3t_D2c *); void SetPoint2(const V3t_D2c *); };
