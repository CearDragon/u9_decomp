// 5D99C0: loads one dialog control from its bound variable (dialog table of the UI library, 0x5D6380..0x5DB870)
#pragma once
extern "C" {
__declspec(dllimport) void *__stdcall GetDlgItem(void *, int);
__declspec(dllimport) long __stdcall SendMessageA(void *, unsigned, unsigned, long);
__declspec(dllimport) int __stdcall SetWindowTextA(void *, const char *);
__declspec(dllimport) int __stdcall InvalidateRect(void *, const void *, int);
__declspec(dllimport) int __stdcall SetScrollRange(void *, int, int, int, int);
__declspec(dllimport) int __stdcall SetScrollPos(void *, int, int, int);
int strcmp(const char *, const char *);
int sprintf_5D99C0(char *, const char *, ...);         // 0x711450
int stricmp_5D99C0(const char *, const char *);        // 0x711C10
}
#pragma intrinsic(strcmp)
extern int g_5d_kind[];                                // 0x1326380
extern int g_5d_key[];                                 // 0x1327008, control id
extern int *g_5d_bitidx[];                             // 0x1328420, bit number, base id, item list or minimum
extern int g_5d_limit[];                               // 0x1328A60, item count or maximum
extern int *g_5d_ptr[];                                // 0x13290F0, bound variable
extern char s_d_5D99C0[], s_f_5D99C0[], s_x_5D99C0[];  // 0x7A22D0 "%d", D4 "%f", D8 "%X"
void __fastcall OFC_UpdateControl(void *dlg, int fill, int i);
