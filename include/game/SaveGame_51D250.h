// Saver_51D250.h : save-game writer/reader (g_saver, 0xAD126C), size 0x64; shared by 0x51D250 0x51DD50 0x51E770 0x51EC10
#ifndef SAVER_51D250_H
#define SAVER_51D250_H
struct File_51D250;
extern "C" char *__cdecl strcpy(char *, const char *);
extern "C" unsigned __cdecl strlen(const char *);
#pragma intrinsic(strcpy, strlen)
unsigned __cdecl fwrite_51D250(const void *, unsigned, unsigned, File_51D250 *);
unsigned __cdecl fread_51D250(void *, unsigned, unsigned, File_51D250 *);
File_51D250 *__cdecl fopen_51D250(const char *, const char *);
int __cdecl fclose_51D250(File_51D250 *);
int __cdecl fseek_51D250(File_51D250 *, long, int);
long __cdecl ftell_51D250(File_51D250 *);
int __cdecl fprintf_51D250(File_51D250 *, const char *, ...);
int __cdecl sprintf_51D250(char *, const char *, ...);
int __cdecl strncmp_51D250(const char *, const char *, unsigned);
int __cdecl remove_51D250(const char *);
int __cdecl rename_51D250(const char *, const char *);
int __cdecl mkdir_51D250(const char *);
int __cdecl chmod_51D250(const char *, int);

struct V3i_51D250 { int x, y, z; };
struct V3_51D250 {
    float x, y, z;
    V3_51D250() {}
    V3_51D250(const V3_51D250 &);                 // 0x5B37D0
    V3_51D250 &operator=(const V3_51D250 &);      // 0x5B37D0
    void set(float a, float b, float c) { x = a; y = b; z = c; }
    void AssignFromPoint(const V3i_51D250 &);                 // 0x5B37F0
};
struct Quat_51D250 { float w; V3_51D250 v; void setTo(const Quat_51D250 &); };   // 0x4FFFC0
struct Clock_51D250 { int lo, hi; void set(int a, int b) { lo = a; hi = b; } };
struct Clk_51D250 { char _0[0xa8]; Clock_51D250 fa8; };
struct BlobEnt_51D250 { int off, size; };
struct Blob_51D250 { int a, b; BlobEnt_51D250 e[1]; };   // e[0].off = index of the last entry
struct Path_51D250 { int _0; };
char *__fastcall Path_Build(Path_51D250 *, const char *dir, const char *name, int);   // 0x5DFEC0
extern Path_51D250 g_path_51D250;                 // 0x84F4E0
extern const char *g_save_51D250;                 // 0x786848 "savegame"
extern const char *g_static_51D250;               // 0x78684C "static"
extern char g_buf_51D250[];                       // 0xAD1068
extern Quat_51D250 g_ident_51D250;                // 0x9918C0
#define PATH_51D250(dir, name) Path_Build(&g_path_51D250, dir, name, 0)

struct Saver_51D250 {
    int m0, m4, m8, mc;
    const char *m10; int m14; int err; File_51D250 *f;
    V3_51D250 pos;                                // 20
    Quat_51D250 rot;                              // 2c
    int m3c;                                      // map
    float m40, m44, m48;
    Clock_51D250 m4c;
    char *m54, *m58, *m5c;
    long m60;
    void put(const void *p, unsigned size, unsigned n, File_51D250 *fp = 0) {
        unsigned r = 0;
        File_51D250 *q = fp;
        if (!fp) q = f;
        if (!err) {
            if (n > 0) r = fwrite_51D250(p, size, n, q);
            if (r != n) err = 1;
        }
    }
    void get(void *p, unsigned size, unsigned n, File_51D250 *fp = 0) {
        unsigned r = 0;
        File_51D250 *q = fp;
        if (!fp) q = f;
        if (!err) {
            if (n > 0) r = fread_51D250(p, size, n, q);
            if (r != n) err = 1;
        }
    }
    void Write(const void *p, unsigned size, unsigned n, File_51D250 *fp);     // 0x522160, put() out of line
    const char *dirOf(int n) { return n == 0 ? g_static_51D250 : g_save_51D250; }
    void setLast(int num);                        // writes savegame/start.dat; inline in both callers
    void setLastOut(int num);
    void SaveToSlot(int num, const char *s1, const char *s2);
    void LoadFromSlot(int num);
    int ReadHeader(int num);
    void SaveWorld(const char *name);
    void LoadWorld(const char *name);
};
// strings begin (the original does not pool literals: each use has its own copy)
extern char s_78F6D4_51D250[];   // "Error while saving game."
extern char s_78F6F0_51D250[];   // "start.dat"
extern char s_78F6FC_51D250[];   // "u9game%d.tmp"
extern char s_78F70C_51D250[];   // "wb"
extern char s_78F710_51D250[];   // "wb"
extern char s_78F714_51D250[];   // "U9:008"
extern char s_78F71C_51D250[];   // "processes.dat"
extern char s_78F72C_51D250[];   // "processes.dat"
extern char s_78F73C_51D250[];   // "rb"
extern char s_78F740_51D250[];   // "processes.dat"
extern char s_78F750_51D250[];   // "rb"
extern char s_78F754_51D250[];   // "diary.txt"
extern char s_78F760_51D250[];   // "nonfixed.%d"
extern char s_78F76C_51D250[];   // "rb"
extern char s_78F770_51D250[];   // "u9game%d.tmp"
extern char s_78F780_51D250[];   // "Error while saving game."
extern char s_78F79C_51D250[];   // "start.dat"
extern char s_78F7A8_51D250[];   // "u9game%d.sav"
extern char s_78F7B8_51D250[];   // "Error while saving game."
extern char s_78F7D4_51D250[];   // "start.dat"
extern char s_78F7E0_51D250[];   // "wb"
extern char s_78F7E4_51D250[];   // "start.dat"
extern char s_78F7F0_51D250[];   // "U9.008"
extern char s_78F7F8_51D250[];   // "u9game%d.sav"
extern char s_78F808_51D250[];   // "rb"
extern char s_78F80C_51D250[];   // "U9:008"
extern char s_78F814_51D250[];   // "processes.dat"
extern char s_78F824_51D250[];   // "wb"
extern char s_78F828_51D250[];   // "processes.dat"
extern char s_78F838_51D250[];   // "diary.txt"
extern char s_78F844_51D250[];   // "wb"
extern char s_78F848_51D250[];   // "diary.txt"
extern char s_78F854_51D250[];   // "nonfixed.%d"
extern char s_78F860_51D250[];   // "nonfixed.%d"
extern char s_78F86C_51D250[];   // "wb"
extern char s_78F870_51D250[];   // "processes.dat"
extern char s_78F880_51D250[];   // "start.dat"
extern char s_78F88C_51D250[];   // "start.dat"
extern char s_78F898_51D250[];   // "processes.dat"
extern char s_78F8A8_51D250[];   // "diary.txt"
extern char s_78F8B4_51D250[];   // "nonfixed.%d"
extern char s_78F8C0_51D250[];   // "New game"
extern char s_78F8CC_51D250[];   // "u9game0.sav"
extern char s_78F8D8_51D250[];   // "Error reading save game"
extern char s_78F8F0_51D250[];   // "start.dat"
extern char s_78F8FC_51D250[];   // "start.dat"
extern char s_78F908_51D250[];   // "rb"
extern char s_78F90C_51D250[];   // "U9.008"
extern char s_78F914_51D250[];   // "u9game%d.sav"
extern char s_78F924_51D250[];   // "rb"
extern char s_78F928_51D250[];   // "U9:008"
extern char s_78F930_51D250[];   // "wb"
extern char s_78F934_51D250[];   // "%s doesn't save\n"
extern char s_78F948_51D250[];   // "%s has invalid procType\n"
// strings end
#endif
