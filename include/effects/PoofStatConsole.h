#ifndef STAT_O3F_H
#define STAT_O3F_H
// "Poof statistics" screen (512FF0)
typedef unsigned int u32;
struct Tri_O3f { u32 cur, mx, tot; };
struct Stats_O3f { u32 cur[0x42]; u32 mx[0x42]; u32 tot[0x42]; Tri_O3f t[7]; };
extern Stats_O3f *g_993270_O3f;
void __fastcall ClearTotals(Stats_O3f *);
void __fastcall AddFrame(Stats_O3f *);
struct StatCon_O3f {
    char _0[0xfc4]; int on; u32 last; int lines; float frames;
    void GotoXY(int x, int y);
    void Update_512FF0();
};
int MonoConsole_Printf(StatCon_O3f *, const char *, ...);
extern "C" int sprintf(char *, const char *, ...);
extern "C" char *strcat(char *, const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcat, strcpy)
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern const char *g_forces_O3f[55];          // 78E388
extern char s_blank_O3f[0x54];                // 78E808
extern char s_line_O3f[0x14];                 // 78E85C
extern char s_blank2_O3f[0x58];               // 78E870
extern char s_title_O3f[];
extern char s_frames_O3f[];
extern char s_trig_O3f[];
extern char s_log_O3f[];
extern char s_sqrt_O3f[];
extern char s_Forces_O3f[];
extern char s_force_O3f[];
extern char s_Part_O3f[];
extern char s_New_O3f[];
extern char s_Kill_O3f[];
extern char s_Tele_O3f[];
extern char s_Move_O3f[];
extern char s_Rot_O3f[];
extern char s_Relit_O3f[];
#endif
