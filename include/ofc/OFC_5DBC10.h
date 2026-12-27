// O10h_5DBC10.h: list box / combo box filling (5DBC10)
#pragma once
extern "C" {
__declspec(dllimport) int __stdcall SendMessageA(int, unsigned, int, int);
unsigned strlen(const char *);
char *strcpy(char *, const char *);
void *__cdecl memchr_5DBC10(const void *, int, unsigned);              // 714D20
int __cdecl strncmp_5DBC10(const char *, const char *, unsigned);  // 725AC0
}
#pragma intrinsic(strlen, strcpy)
extern unsigned g_cnt_5DBC10[];         // 1328A60  number of strings, bit 31 = other flag
extern const char **g_list_5DBC10[];    // 1328420
