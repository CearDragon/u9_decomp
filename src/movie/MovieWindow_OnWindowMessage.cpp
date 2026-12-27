#include "sound/SoundEnvironmentFile.h"
// Area_583E30: movie player (MovieWindow family) and neighbours
struct IU_583E30 {
    virtual long __stdcall QI(const void *iid, void **pp);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct IGraph_583E30 : IU_583E30 {
    virtual long __stdcall s0C();
    virtual long __stdcall s10();
    virtual long __stdcall s14();
    virtual long __stdcall s18();
    virtual long __stdcall s1C();
    virtual long __stdcall s20();
    virtual long __stdcall s24();
    virtual long __stdcall s28();
    virtual long __stdcall s2C();
    virtual long __stdcall s30();
    virtual long __stdcall RenderFile(const unsigned short *f, const unsigned short *p);
};
struct IMC_583E30 : IU_583E30 {
    virtual long __stdcall s0C();
    virtual long __stdcall s10();
    virtual long __stdcall s14();
    virtual long __stdcall s18();
    virtual long __stdcall Trigger_RunScript();
};
struct IME_583E30 : IU_583E30 {
    virtual long __stdcall s0C();
    virtual long __stdcall s10();
    virtual long __stdcall s14();
    virtual long __stdcall s18();
    virtual long __stdcall s1C();
    virtual long __stdcall GetEvent(long *code, long *p1, long *p2, long t);
    virtual long __stdcall s24();
    virtual long __stdcall s28();
    virtual long __stdcall s2C();
    virtual long __stdcall Free(long code, long p1, long p2);
    virtual long __stdcall Notify(long hwnd, long msg, long lp);
};
struct IVW_583E30 : IU_583E30 {
    virtual long __stdcall s0C();
    virtual long __stdcall s10();
    virtual long __stdcall s14();
    virtual long __stdcall s18();
    virtual long __stdcall s1C();
    virtual long __stdcall s20();
    virtual long __stdcall Style(long s);
    virtual long __stdcall s28();
    virtual long __stdcall s2C();
    virtual long __stdcall s30();
    virtual long __stdcall s34();
    virtual long __stdcall s38();
    virtual long __stdcall s3C();
    virtual long __stdcall s40();
    virtual long __stdcall s44();
    virtual long __stdcall s48();
    virtual long __stdcall Visible(long v);
    virtual long __stdcall s50();
    virtual long __stdcall s54();
    virtual long __stdcall s58();
    virtual long __stdcall s5C();
    virtual long __stdcall s60();
    virtual long __stdcall s64();
    virtual long __stdcall s68();
    virtual long __stdcall s6C();
    virtual long __stdcall s70();
    virtual long __stdcall Owner(long h);
    virtual long __stdcall s78();
    virtual long __stdcall s7C();
    virtual long __stdcall s80();
    virtual long __stdcall s84();
    virtual long __stdcall s88();
    virtual long __stdcall s8C();
    virtual long __stdcall s90();
    virtual long __stdcall s94();
    virtual long __stdcall s98();
    virtual long __stdcall Pos(long l, long t, long w, long h);
};
struct IDD_583E30 : IU_583E30 {
    virtual long __stdcall s0C();
    virtual long __stdcall s10();
    virtual long __stdcall s14();
    virtual long __stdcall s18();
    virtual long __stdcall s1C();
    virtual long __stdcall s20();
    virtual long __stdcall s24();
    virtual long __stdcall s28();
    virtual long __stdcall s2C();
    virtual long __stdcall s30();
    virtual long __stdcall s34();
    virtual long __stdcall s38();
    virtual long __stdcall s3C();
    virtual long __stdcall s40();
    virtual long __stdcall s44();
    virtual long __stdcall s48();
    virtual long __stdcall Restore();
    virtual long __stdcall Coop(int hwnd, int fl);
};
struct Y_583E30 {
    virtual void y00();
    virtual void y04();
    virtual void y08();
    virtual void y0C();
    virtual void y10();
    virtual void y14();
    virtual void y18();
    virtual void y1C();
    virtual void y20();
    virtual void y24();
    virtual void y28();
    virtual void y2C();
    virtual void y30();
    virtual void y34();
    virtual void y38();
    virtual void y3C();
    virtual void y40();
    virtual void y44();
    virtual void y48();
    virtual void y4C();
    virtual void y50();
    virtual void y54();
    virtual void y58();
    virtual void y5C();
    virtual void y60();
    virtual void y64();
    virtual void y68();
    virtual void y6C();
    virtual void y70();
    virtual void y74();
    virtual void y78();
    virtual void y7C();
    virtual void y80();
    virtual void y84();
    virtual void y88();
    virtual void y8C();
    virtual void y90();
    virtual void y94();
    virtual void y98();
    virtual void y9C();
    virtual void yA0();
    virtual void yA4();
    virtual void yA8();
    virtual void yAC();
    virtual void yB0();
    virtual void yB4();
    virtual void yB8();
    virtual void yBC();
    virtual void yC0();
    virtual void yC4();
#if U9_VER >= 118
    virtual void yC8();             // 1.07 has one function less here
#endif
    virtual void yCC();
    virtual void yD0();
    virtual void yD4();
};
struct X_583E30 { int _0; Y_583E30 *f4; };
struct Mgr_583E30 { int _0; int hwnd; char _8[0xb4]; X_583E30 *fbc; };
extern Mgr_583E30 *g_Mgr_583E30;     // 0x850228
extern int g_f8d8_583E30;            // 0x84F8D8
extern int g_7314_583E30;            // 0x787314
extern int g_AEA244_583E30;          // 0xAEA244
class Mov_583E30;
extern Mov_583E30 *g_Mov_583E30;     // 0xAEA248
extern "C" __declspec(dllimport) int __stdcall ShowCursor(int);
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(int, const char *, const char *, unsigned);
extern "C" __declspec(dllimport) int __stdcall GetClientRect(int, void *);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount(void);
extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned, unsigned, const char *, int, unsigned short *, int);
extern "C" __declspec(dllimport) int __stdcall CoCreateInstance(const void *, void *, unsigned, const void *, void **);
extern "C" __declspec(dllimport) int __stdcall AMGetErrorTextA(long, char *, unsigned);
void __fastcall EndFullScreen(int);
extern "C" int __cdecl sprintf(char *, const char *, ...);
class B_583E30 {
public:
    B_583E30(int);
    virtual ~B_583E30();
    char _04[0x68];
};
class Mov_583E30 : public B_583E30 {
public:
    int m_6c;
    long m_70, m_74, m_78;
    int m_7c[4];
    IU_583E30 *m_8c;
    IGraph_583E30 *m_90;
    IMC_583E30 *m_94;
    IME_583E30 *m_98;
    IVW_583E30 *m_9c;
    int m_a0, m_a4;
    void (__fastcall *m_a8)(int);
    int m_ac, m_b0;
    IDD_583E30 *m_b4;
    int m_b8, m_bc, m_c0;
    virtual ~Mov_583E30();
    virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    void RestoreScreen();
    void OnMovieEnd();
    void Stop_584E40();
    void Start_5848F0();
    char PlayFile(int idx);
};
// 5851A0 MovieWindow::OnWindowMessage: Reads the DirectShow events behind window message 0x40D; at the end of the movie releases everything and finishes. Returns 0.
int __stdcall OnWindowMessage(Mov_583E30 *, int, int, int, int);
// Rasterizer_74F840 family (vtable 0x74F840, modelled without virtuals: only plain setters here)
class Obj_583E30 {
public:
    int _vptr;
    char _04[0xc];
    int f10, f14;
    char _18[0x24];
    int f3c;
    char _40[0x10];
    int f50;
    void SetFarClipDistance(int a);
    void SetCamera(int a);
};
extern float g_f758_583E30;   // 0x74F758  0.0f
extern double g_d760_583E30;  // 0x74F760  pi
extern float g_f768_583E30;   // 0x74F768  -1.0f
extern float g_f76c_583E30;   // 0x74F76C  0.5f
extern float g_f770_583E30;   // 0x74F770  1.0f
extern float g_f774_583E30;   // 0x74F774  0.99f
extern float g_f778_583E30;   // 0x74F778  -0.99f
extern float g_f77c_583E30;   // 0x74F77C  -1.0f
extern float g_f780_583E30;   // 0x74F780  FLT_MAX
struct V3_583E30 {
    float x, y, z;
    void Set(float, float, float);                 // 0x5B35F0
    float Dot(const V3_583E30 &);                   // 0x5B3B70
    V3_583E30 cross(const V3_583E30 *);             // 0x5B3B10 (hidden return pointer first)
    void cross2(V3_583E30 *, const V3_583E30 *);    // 0x5B3B10 same, explicit
    V3_583E30 &operator=(const V3_583E30 &);        // 0x5B37D0
    void nz();                                      // 0x5B3630
};
struct Q_583E30 {
    float w;
    V3_583E30 v;
    Q_583E30();                                     // 0x4FF5C0
    void SetAxisLetterAngle_Copy2(int, float);                       // 0x500180
    void SetAxisAngle_Copy2(const V3_583E30 *, float);         // 0x5000D0
};
void __fastcall Quat_FromSurfaceNormal(V3_583E30 *in, Q_583E30 *out);
struct Con_583E30 { void GotoXY(int, int); };                  // 0x4E5B90
int __cdecl MonoConsole_Printf(Con_583E30 *, const char *, ...);   // 0x4E5C40
extern Con_583E30 g_Con_583E30;                              // 0xAE9118
extern const char *g_Nm1_583E30[];                           // 0x794E90
extern const char *g_Nm2_583E30[];                           // 0x794EB8
extern float g_f754_583E30;                                  // 0x74F754 57.29578f
extern unsigned long g_Last_583E30;                          // 0xAEA240
class Hud_583E30 {
public:
    char _p0[0xD8];
    union { unsigned flagsB; unsigned char fbB; };
    union { unsigned flagsA; unsigned char fbA; };
    char _pE0[0x64];
    unsigned short w144;
    char _p146[0x2];
    unsigned short w148;
    char _p14A[0x16];
    float f160;
    float f164;
    float f168;
    float f16c;
    float f170;
    float f174;
    char _p178[0x28];
    float f1a0;
    char _p1A4[0x4];
    float f1a8;
    float f1ac;
    char _p1B0[0x4];
    float f1b4;
    char _p1B8[0x4];
    float f1bc;
    float f1c0;
    float f1c4;
    float f1c8;
    char _p1CC[0x2C];
    float f1f8;
    char _p1FC[0x4];
    float f200;
    float f204;
    char _p208[0x8];
    float f210;
    float f214;
    float f218;
    char _p21C[0x224];
    int i440;
    int i444;
    char _p448[0x1F4];
    unsigned short w63c;
    void UpdateDebugScreen();
};
extern char s794FC0_583E30[];  // 0x794FC0
extern char s794FC8_583E30[];  // 0x794FC8
extern char s794FD0_583E30[];  // 0x794FD0
extern char s794FDC_583E30[];  // 0x794FDC
extern char s794FE8_583E30[];  // 0x794FE8
extern char s794FF4_583E30[];  // 0x794FF4
extern char s795000_583E30[];  // 0x795000
extern char s79500C_583E30[];  // 0x79500C
extern char s795010_583E30[];  // 0x795010
extern char s795014_583E30[];  // 0x795014
extern char s795018_583E30[];  // 0x795018
extern char s79501C_583E30[];  // 0x79501C
extern char s795020_583E30[];  // 0x795020
extern char s795024_583E30[];  // 0x795024
extern char s795028_583E30[];  // 0x795028
extern char s79502C_583E30[];  // 0x79502C
extern char s795030_583E30[];  // 0x795030
extern char s795038_583E30[];  // 0x795038
extern char s79503C_583E30[];  // 0x79503C
extern char s795040_583E30[];  // 0x795040
extern char s795044_583E30[];  // 0x795044
extern char s795048_583E30[];  // 0x795048
extern char s79504C_583E30[];  // 0x79504C
extern char s795050_583E30[];  // 0x795050
extern char s795054_583E30[];  // 0x795054
extern char s795058_583E30[];  // 0x795058
extern char s79505C_583E30[];  // 0x79505C
extern char s795060_583E30[];  // 0x795060
extern char s795064_583E30[];  // 0x795064
extern char s795068_583E30[];  // 0x795068
extern char s79506C_583E30[];  // 0x79506C
extern char s795070_583E30[];  // 0x795070
extern char s795074_583E30[];  // 0x795074
extern char s795078_583E30[];  // 0x795078
extern char s79507C_583E30[];  // 0x79507C

inline void Mov_583E30::RestoreScreen()
{
    if (m_b4) {
        m_b4->Restore();
        m_b4->Coop(g_Mgr_583E30->hwnd, 8);
    }
    EndFullScreen((int)this);
    g_Mov_583E30 = 0;
    g_7314_583E30 = m_a0;
    ShowCursor(1);
    g_f8d8_583E30 = 0;
    g_AEA244_583E30 = 0;
    if (g_Mgr_583E30 && g_Mgr_583E30->fbc && g_Mgr_583E30->fbc->f4)
        g_Mgr_583E30->fbc->f4->yD4();
    v4C();
}
inline void Mov_583E30::OnMovieEnd()
{
    if (m_a8) {
        m_ac = 1;
        m_a8(m_a4 == 0);
    }
    if (m_b0) { m_b0 = 0; return; }
    RestoreScreen();
}
int __stdcall OnWindowMessage(Mov_583E30 *m, int a, int msg, int c, int d)
{
    if (msg == 0x40d) {
        while (m->m_98->GetEvent(&m->m_70, &m->m_74, &m->m_78, 0) >= 0) {
            m->m_98->Free(m->m_70, m->m_74, m->m_78);
            if (m->m_70 == 1) {
                if (m->m_9c) {
                    m->m_9c->Visible(0);
                    if (m->m_9c) m->m_9c->Release();
                    m->m_9c = 0;
                }
                if (m->m_8c) m->m_8c->Release();
                m->m_8c = 0;
                if (m->m_90) m->m_90->Release();
                m->m_90 = 0;
                if (m->m_94) m->m_94->Release();
                m->m_94 = 0;
                if (m->m_98) m->m_98->Release();
                m->m_98 = 0;
                m->OnMovieEnd();
                return 0;
            }
        }
    }
    return 0;
}
