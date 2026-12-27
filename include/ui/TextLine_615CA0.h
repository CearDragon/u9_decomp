#pragma once
typedef unsigned short wch_D4a;
extern "C" int __cdecl wcslen_D4a(const wch_D4a *);   // 714E40
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strlen)
struct Tab_D4a { char _0[0x14]; int m14[8], m34[8], m54[8]; int m74; void AddGesture(int, int, int); };
struct Txt_D4a {
    const char *m0; int m4; const wch_D4a *m8;
    const wch_D4a *GetWideText(); int GetKey(); int GetWideLength(); int GetTextLength();
};
