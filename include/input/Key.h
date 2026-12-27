#pragma once
struct ShiftEnt_788D50 { char c; char b; short _2; unsigned short code; short _6; };
struct KeyEnt_788E00 { char name[20]; unsigned char key; unsigned char f; };
extern ShiftEnt_788D50 g_shift_788D50[];     // 0x788D50
extern int g_nshift_788DF8;                  // 0x788DF8
extern KeyEnt_788E00 g_keys_788E00[];        // 0x788E00
extern int g_nkeys_7897A0;                   // 0x7897A0
void *operator new(unsigned int);
extern "C" unsigned int strlen(const char *);
extern "C" char *strcpy(char *, const char *);
extern "C" char *strcat(char *, const char *);
#pragma intrinsic(strlen, strcpy, strcat)
char * __fastcall Key_FormatName(unsigned short);
unsigned short __fastcall Key_ParseName(char *);
extern "C" int f711c10_4D(const char *, const char *);
extern "C" char *f711510_4D3C(const char *, const char *);
extern "C" char *f713900_4D(char *);
extern "C" double pow(double, double);
#pragma intrinsic(pow)
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
