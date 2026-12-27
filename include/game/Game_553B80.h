#pragma once
void *operator new(unsigned);
void operator delete(void *);
// ---- 0x553B80 init ----
extern "C" char *strcpy(char *, const char *);
extern "C" unsigned strlen(const char *);
#pragma intrinsic(strcpy, strlen)
extern "C" int sprintf(char *, const char *, ...);
extern "C" int f711890(const char *);
void *__cdecl FUN_007108f0(unsigned);
struct LdA_553B80j { LdA_553B80j(int); char b[0x14]; };           // 0x4E3BE0
struct LdB_553B80j { LdB_553B80j() { Init(); } void Init(); char b[0x14]; };   // 0x4E4280
struct Vid_553B80j {                                              // 0x84F818
    int f0, f4, f8;
    Vid_553B80j();                                                // 0x495C00
    int Init_496300_2();
    void SetUse16BitBitmaps(int a);                                            // 0x497090
    void set4(int a);                                            // 0x4970A0
};
struct App_553B80j { void registerClasses(void *, int, int, int, int, int); void PumpMessages(); };
struct Tbl_553B80j { void Clear_4F2110(); };
struct Bm_553B80j { };
void __fastcall ClearMemoryBitmaps(Bm_553B80j *);
void __fastcall Map_InitAll();
extern char g_98f434_553B80j[], g_84f4e0_553B80j[], g_84f3d8_553B80j[];
extern char g_runtime_553B80j[], g_nonfixed_553B80j[];
extern char *g_savegame_553B80j;
extern int g_850220_553B80j, g_98f88c_553B80j, g_98f8d8_553B80j, g_98fc1c_553B80j, g_ad1320_553B80j;
extern void *g_ae7c8c_553B80j;
extern LdA_553B80j *g_98c750_553B80j;
extern LdB_553B80j *g_98c754_553B80j;
extern Vid_553B80j *g_84f818_553B80j;
extern Tbl_553B80j *g_98f320_553B80j;
extern Bm_553B80j *g_84f7f4_553B80j;
extern App_553B80j g_App_553B80j;
char * __fastcall Path_Build(char *obj, const char *snd, char *name, int z);   // 0x5DFEC0
int __fastcall Game_Init();

