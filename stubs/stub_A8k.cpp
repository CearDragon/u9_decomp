#include "ofc/OFCWindow_5D4540.h"
Gfx_5D4540 *g_gfx_5D4540;
unsigned char *g_pcol_5D4540;
extern "C" {
int (__stdcall *g_SelectObject_5D6170)(int, int);
int (__stdcall *g_MoveToEx_5D6170)(int, int, int, int);
int (__stdcall *g_LineTo_5D6170)(int, int, int);
int (__stdcall *g_Rectangle_5D6170)(int, int, int, int, int);
int (__stdcall *g_CreateWindowExA_5D5630)(int, const char *, const char *, int, int, int, int, int, int, int, void *, int);
int (__stdcall *g_LoadMenuA_5D5630)(void *, int);
int (__stdcall *g_LoadCursorA_5D5630)(int, int);
int (__stdcall *g_ShowWindow_5D5630)(int, int);
int (__stdcall *g_UpdateWindow_5D5630)(int);
int (__stdcall *g_lstrcmpiA_5D5840)(const char *, const char *);
int (__stdcall *g_GetSubMenu_5D5840)(int, int);
int (__stdcall *g_GetMenuStringA_5D5840)(int, int, char *, int, int);
int (__stdcall *g_GetMenuItemCount_5D5840)(int);
char *strchr(const char *, int) { return 0; }
}
int g_1326364;
int g_132841c;
int g_1329904;
char s20e4[14] = "s20e4";
char s20f4[17] = "s20f4";
char s2108[20] = "s2108";
char s211c[14] = "s211c";
char s2174[7] = "static";
Tab_5D5420::Tab_5D5420() {}
// kept from the previous promotion (linkfix placeholders)
void Stk_5D55F0::Push(int) {}
void Tag_5D4540::B(struct Rc_5D4540, char) {}
bool Rc_5D4540::MoveTo(int, int) { return 0; }
