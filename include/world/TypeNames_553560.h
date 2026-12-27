#pragma once
// Region_553560 working model: typename.flx stream (ae7c88) and the game run/shutdown function.
void *operator new(unsigned);
void operator delete(void *);

struct Ent_553850 { int a, b; };
class VBase_553570 {
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual int vf00C();
    ~VBase_553570() { Close(); }
    VBase_553570();
    char _body[0x11c];
};
struct Mem_553570 { char p0[0x80]; };
#pragma vtordisp(on)
class Strm_553570 : public virtual VBase_553570 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *name, int acc, int b, int c);
    virtual Ent_553850 *rec8(Ent_553850 *ret, int idx);
    virtual int s00C();
    virtual int rd(int idx, void *buf, int size, int z);
    virtual int vf00C();
    ~Strm_553570();                      // 0x5DEEC0
    Mem_553570 m8;
    int f88, f8c;
};
#pragma vtordisp()
extern Strm_553570 *g_Strm_553570;       // 0xAE7C88
struct Chk_553850 { static bool is0(int x) { return x == 0; } static bool ism1(int x) { return x == -1; } };

// ---- 0x553960 ----
extern "C" __declspec(dllimport) void * __stdcall CreateEventA(void *, int, int, const char *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError(void);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void *);
extern "C" __declspec(dllimport) unsigned long __stdcall timeGetTime(void);
struct Vid_553960 { ~Vid_553960(); };            // dtor 0x495C20
struct LdA_553960 { ~LdA_553960(); };            // dtor 0x4E3D10
struct LdB_553960 { ~LdB_553960(); };            // dtor 0x4E42D0
struct Av_553960 {
    ~Av_553960();                                // 0x49D560
    void RunFrame(int a);                         // 0x49F610
    void DrawFrame();                              // 0x4A09F0
    void Destroy_5D5C60();                              // 0x5D5C60
};
struct Gt_553960 { char p[0x2ac]; unsigned long f2ac; };
struct App_553960 { void OFC_Shutdown(); int PumpMessages(); };
extern App_553960 g_App_553960;                  // 0x91A980
extern int g_ae7c8c_553960, g_ae7c94_553960, g_1325a58_553960, g_91aa18_553960;
extern void *g_ae7ca8_553960;
extern Vid_553960 *g_84f818_553960;
extern LdA_553960 *g_98c750_553960;
extern LdB_553960 *g_98c754_553960;
extern Av_553960 *g_850228_553960;
extern Gt_553960 *g_850240_553960;
extern char g_s7931fc_553960[];
int f553b80_553960();                            // 0x553B80
int f553e70_553960();                            // 0x553E70
void f576e40_553960();                           // 0x576E40
void f497780_553960();                           // 0x497780
void __stdcall f585540_553960();                 // 0x585540
void __fastcall f5dddc0_553960(int);             // 0x5DDDC0
