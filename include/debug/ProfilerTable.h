/* 4AA990: types for this one function (run O11h) */
#pragma once
extern "C" int __cdecl sprintf(char *, const char *, ...);
struct Con_4AA990 { void GotoXY(int, int); };           /* 0x4E5B90 */
void __cdecl MonoConsole_Printf(Con_4AA990 *, const char *, ...);   /* 0x4E5C40 */
extern char g_fmt_4AA990[];   /* 0x7884F4 */
extern char g_s0_4AA990[];    /* 0x788510 */
extern char g_s1_4AA990[];    /* 0x788514 */
extern char g_buf_4AA990[];   /* 0x851230 */
struct Stat_4AA990 {
    int cnt[100]; int a190[100]; int _pad;
    Con_4AA990 con;
    void PrintAndReset();
};
