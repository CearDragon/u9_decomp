#include "math/Quaternion_4FF450.h"
// ---- 4FF450: ini keymap loader
struct CfgItem_4FF450 {
    virtual void vf000();
    int type;
    char sec[0x20];
    char key[0x20];
    int val;
};
struct CfgEnt_4FF450 { char sec[0x20]; char key[0x20]; CfgItem_4FF450 *it; int pad[2]; };
extern CfgEnt_4FF450 g_CfgTab_4FF450[110];
extern char g_CfgEnd_4FF450[];
extern unsigned (__stdcall *g_GetPrivateProfileIntA)(const char *, const char *, int, const char *);
extern unsigned (__stdcall *g_GetPrivateProfileStringA)(const char *, const char *, const char *, char *, unsigned, const char *);
extern int (__stdcall *g_WritePrivateProfileStringA)(const char *, const char *, const char *, const char *);
extern unsigned (__stdcall *g_GetLastError)(void);
extern char s_undef1_4FF450[], s_undef2_4FF450[];
extern "C" int f711c10_4FF450(const char *, const char *);
extern "C" char *strcpy(char *, const char *);
void __fastcall ReadAll(const char *ini);
