#pragma once
// WinMain (0x553960), O10j
void *operator new(unsigned);
void operator delete(void *);
// ---- 0x553960 ----
extern "C" __declspec(dllimport) void * __stdcall CreateEventA(void *, int, int, const char *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
struct Vid_553960j { ~Vid_553960j(); };            // dtor 0x495C20
struct LdA_553960j { ~LdA_553960j(); };            // dtor 0x4E3D10
struct LdB_553960j { ~LdB_553960j(); };            // dtor 0x4E42D0
struct Av_553960j {
    ~Av_553960j();                                // 0x49D560
    void RunFrame(int a);                         // 0x49F610
    void DrawFrame();                              // 0x4A09F0
    void Destroy_5D5C60();                              // 0x5D5C60
};
struct Gt_553960j { char p[0x2ac]; unsigned long f2ac; };
struct App_553960j { void OFC_Shutdown(); int PumpMessages(); };
extern App_553960j g_App_553960j;                  // 0x91A980
extern int g_ae7c8c_553960j, g_ae7c94_553960j, g_1325a58_553960j, g_91aa18_553960j;
extern void *g_ae7ca8_553960j;
extern Vid_553960j *g_84f818_553960j;
extern LdA_553960j *g_98c750_553960j;
extern LdB_553960j *g_98c754_553960j;
extern Av_553960j *g_850228_553960j;
extern Gt_553960j *g_850240_553960j;
extern char g_s7931fc_553960j[];
int __fastcall Game_Init_553B80();                            // 0x553B80
int __fastcall Game_Start_553E70();                            // 0x553E70
void f576e40_553960j();                           // 0x576E40
void Game_UpdateWorld();                           // 0x497780
void __stdcall Movie_StartPending_585540();                 // 0x585540
void __fastcall Random_Below(int);             // 0x5DDDC0
