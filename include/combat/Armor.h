#pragma once
// 0x4139C0-0x4143E3: armour table (find, write to / read from an .ini file) and combat table getter
struct Arm_4139C0 { int f0, f4, f8; unsigned char lo, hi; char _e[2]; };
extern Arm_4139C0 g_arm_4139C0[72];                       // 0x780C70
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" int __cdecl sscanf(const char *, const char *, ...);
extern "C" __declspec(dllimport) int __stdcall WritePrivateProfileStringA(const char *, const char *, const char *, const char *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetPrivateProfileStringA(const char *, const char *, const char *, char *, unsigned long, const char *);
extern char s_dd_780C50[], s_cc_780C58[], s_sec_780C60[], s_dd_7810F0[], s_def_7810F8[], s_sec_7810FC[], s_cc_781108[];
bool __fastcall Armor_FindRecord(int slot, int kind, Arm_4139C0 *out);
void __fastcall Armor_WriteDefenseIni(const char *file);
void __fastcall Armor_ReadDefenseIni(const char *file);
struct E_414350 { E_414350(int); };
extern float g_mult_4143D0[];                             // 0x837F10
float __fastcall Combat_GetClassModeMultiplier(int a, int b, int c);
