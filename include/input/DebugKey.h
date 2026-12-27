#ifndef D2E_51CD40_H
#define D2E_51CD40_H
struct Sens_D2e { void RemoveCallbacksOfProcess(int); };                                      // 0x55B370
struct Npc_D2e { char _0[0x10]; Sens_D2e *m10; };
struct NpcM_D2e { Npc_D2e *a[512]; };
extern NpcM_D2e *g_Npcs_D2e;                                                 // 0x98F324
struct File_D2e;
struct Path_D2e { int _0; };
extern Path_D2e g_path_D2e;                                                  // 0x84F4E0
extern const char *g_save_D2e;                                               // 0x786848
char *__fastcall Path_Build(Path_D2e *, const char *, const char *, int);      // 0x5DFEC0
File_D2e *fopen_D2e(const char *, const char *);                             // 0x711870
int fclose_D2e(File_D2e *);                                                  // 0x711600
int fprintf_D2e(File_D2e *, const char *, ...);                              // 0x712C50
unsigned fwrite_D2e(const void *, unsigned, unsigned, File_D2e *);           // 0x7141E0
extern char s_78F7E0_D2e[4], s_78F7E4_D2e[12], s_78F7F0_D2e[8];
extern char s_78F9C4_D2e[16], s_78F9D4_D2e[16];
extern char g_AD1168_D2e[0x104], g_AD0F60_D2e[0x104];
struct Sav_D2e {
    int m0, m4, m8, mc; char *m10; int m14, err;
    inline void save(const void *p, unsigned s, unsigned n, File_D2e *f) { if (!err) { if (fwrite_D2e(p, s, n, f) != n) err = 1; } }
    void WriteLastSlot(int num);
};
extern Sav_D2e *g_sav_D2e;                                                   // 0xAD126C
struct Evt_D2e { int k, a, b, c, d; unsigned flags; int g, h; };
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
#endif
