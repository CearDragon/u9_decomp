#pragma once
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
void __cdecl FUN_007108e0(void *);
char *__cdecl FUN_007108f0(unsigned);
struct R_4266A0 { int l, t, r, b; unsigned char c0, c1, c2; };
struct P_4266A0 { int mode; R_4266A0 *r; void Init(R_4266A0 *, int); };
struct Strm_4266A0 {
    int f0; char _p1[0x1c - 4]; int f1c; char _p2[0x50 - 0x20];
    void Paginate(void *, char **, int, int);
    void Rewind();
    int CountLines();
};
inline void sdup_4266A0(char **dst, const char *s) {
#if U9_VER < 118
    *dst = 0;
#endif
    if (s) { *dst = FUN_007108f0(strlen(s) + 1); strcpy(*dst, s); }
}
class Win_4266A0 {
public:
    void BuildCreditsPages();
    void BuildQuotesPages();
    void BuildTextPages(int);
    char _p0[0x7c]; int f7c; char _p1[0xc8 - 0x80];
    char *txt;
    P_4266A0 pp;                 // 0xcc
    Strm_4266A0 s;               // 0xd4
    char _p2[0x13c - 0x124];
    int f13c, f140;
    char _p3[0x19c - 0x144];
    int f19c;
};
extern char g_s781870[], g_s781df0[];
extern char g_s781848[];
extern char g_guard_4266A0;
extern R_4266A0 g_R_4266A0;
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl tcf_4266A0(void);
char * __fastcall Books_GetText_42E560_2(int);
