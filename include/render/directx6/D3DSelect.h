// D3e: DirectX 6 SDK sample framework (d3denum.cpp), device selection dialog: 5B23D0 (dialog template), 5B2720 (fill the combo boxes), 5B2910 (dialog procedure)
extern "C" void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
extern "C" __declspec(dllimport) int __stdcall lstrlenA(const char *);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned, unsigned, const char *, int, unsigned short *, int);
extern "C" __declspec(dllimport) long __stdcall SendDlgItemMessageA(void *, int, unsigned, unsigned, long);
extern "C" __declspec(dllimport) long __stdcall SendMessageA(void *, unsigned, unsigned, long);
extern "C" __declspec(dllimport) int __stdcall EndDialog(void *, int);
void *__cdecl malloc_D3e(unsigned);                                             // 7108F0
struct Wp_D3e { unsigned short *p; };
struct Item_D3e { unsigned style; unsigned z; unsigned short x, y, cx, cy, id; };
struct Tmpl_D3e { unsigned style; unsigned ex; unsigned short cdit, x, y, cx, cy; };
struct Mode_D3e { char p0[0x7c]; char name[0x28]; Mode_D3e *next; };                                        // desc 7C, next A4
struct Dev_D3e { char p0[0x14]; char name[0x128]; int canWindow; int bWindowed; Mode_D3e *mode; Mode_D3e *modes; Dev_D3e *next; };   // 13C 140 144 148 14C
struct Drv_D3e { char p0[0x14]; char name[0x58]; unsigned caps2; char p70[0x2f0]; Dev_D3e *dev; Dev_D3e *devs; Drv_D3e *next; };      // 6C 360 364 368
Drv_D3e *__cdecl D3DEnum_GetFirstDriver();                                                   // 444110
extern Drv_D3e *g_drv_D3e;                                                      // 84E57C
extern Drv_D3e *g_newDrv_D3e, *g_oldDrv_D3e;                                    // 131F66C 131F670
extern Dev_D3e *g_oldDev_D3e, *g_newDev_D3e;                                    // 131F674 131F678
extern Mode_D3e *g_oldMode_D3e, *g_newMode_D3e;                                 // 131F680 131F684
extern int g_oldWin_D3e, g_newWin_D3e;                                          // 131F67C 131F688
extern char s978_D3e[], s994_D3e[], s99c_D3e[], s9a0_D3e[], s9b0_D3e[], s9a8_D3e[], s9b8_D3e[], s9c4_D3e[], s9d0_D3e[], s9e4_D3e[], s9dc_D3e[], s9ec_D3e[], s9f4_D3e[], s9fc_D3e[], sa04_D3e[], sa0c_D3e[];
extern char e68c_D3e[], e690_D3e[], e694_D3e[];                                 // empty strings (one each in the file)
void *__fastcall D3DSelect_BuildDialogTemplate();
void __fastcall D3DSelect_FillLists(void *, Drv_D3e **, Dev_D3e **, Mode_D3e **, int);
int __stdcall D3DSelect_DialogProc(void *, unsigned, unsigned, long);
