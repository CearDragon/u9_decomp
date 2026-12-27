#ifndef AREA_59BFE0_H
#define AREA_59BFE0_H
#include "ver.h"
extern "C" int __cdecl sprintf(char *, const char *, ...);
extern "C" int __cdecl f711c10_59(const char *, const char *);
struct G4_59CF50 { int a, b, c, d; };
struct DDCtx_59CF50 { char _p[0x49d34 - STATS_BLOCK]; const char *name; G4_59CF50 g; };

struct D3Dv_59BFE0 {
    virtual int __stdcall q00() = 0; virtual int __stdcall q01() = 0; virtual int __stdcall Release() = 0; virtual int __stdcall GetCaps(void *) = 0;
    virtual int __stdcall q04() = 0; virtual int __stdcall q05() = 0; virtual int __stdcall q06() = 0; virtual int __stdcall q07() = 0;
    virtual int __stdcall q08() = 0; virtual int __stdcall q09() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall q12() = 0; virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0; virtual int __stdcall q19() = 0;
    virtual int __stdcall q20() = 0; virtual int __stdcall q21() = 0; virtual int __stdcall q22() = 0; virtual int __stdcall q23() = 0;
    virtual int __stdcall q24() = 0; virtual int __stdcall q25() = 0; virtual int __stdcall q26() = 0; virtual int __stdcall q27() = 0;
    virtual int __stdcall q28() = 0; virtual int __stdcall q29() = 0; virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall q32() = 0; virtual int __stdcall q33() = 0; virtual int __stdcall q34() = 0; virtual int __stdcall q35() = 0;
    virtual int __stdcall q36() = 0; virtual int __stdcall q37() = 0; virtual int __stdcall q38() = 0; virtual int __stdcall q39() = 0;
    virtual int __stdcall q40() = 0;
    virtual int __stdcall sa4(int) = 0;     // +0xa4
};
struct DDraw_59BFE0 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0; virtual int __stdcall q3() = 0;
    virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall CreateSurface(void *desc, void *out, int outer) = 0;   // +0x18
};
struct DDSurf_59BFE0 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall Release() = 0;
    virtual int __stdcall AddAttached(void *surf) = 0;   // +0x0c
    virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0; virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0;
    virtual int __stdcall q8() = 0; virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall GetAttached(void *caps, void *out) = 0;   // +0x30
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0; virtual int __stdcall q16() = 0;
    virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0; virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0;
    virtual int __stdcall q21() = 0;
    virtual int __stdcall GetSurfaceDesc(void *desc) = 0;   // +0x58
};
struct D3D3_59BFE0 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0; virtual int __stdcall q3() = 0;
    virtual int __stdcall CreateDevice(void *guid, void *surf, void *out) = 0;   // +0x10
    virtual int __stdcall q5() = 0;
    virtual int __stdcall EnumZ(void *guid, void *cb, void *ctx) = 0;   // +0x18
};
struct EvGlob_59BFE0;
extern EvGlob_59BFE0 *g_Ev850228_59;
void __cdecl Game_ShowError(EvGlob_59BFE0 *, int, int, const char *, ...);

extern "C" char g_guid_752f58[];
extern "C" int __stdcall cbz_59ec60(void *, void *);
extern "C" int __stdcall cbz_58c030(void *, void *);
extern "C" char s_nodesc_59[], s_noz_59[], s_noattach_59[];
extern "C" char s_noprimvid_59[], s_noprimsys_59[], s_noback_59[];
extern "C" void *__cdecl memset(void *, int, unsigned int);
struct PF_59CBD0 { int v[8]; };
struct DevDesc_59C650 { int a; int _1[16]; int b; int _2[41]; };
extern "C" char g_guid_752f68[];
extern int g_99127c;
extern "C" char s_noopq_59[], s_nockey_59[], s_noalpha_59[];
struct SD_59CE10 { int size, flags, h, w, pitch, bbc; int _g[12]; PF_59CBD0 pf; int caps; int _t[4]; };
struct Caps_59CE10 { int caps, caps2, caps3, caps4; };
struct BRec_59D6F0 { char p0; char b1; char pad[8]; char b0a; char pad1[3]; char b0e; char pad2[0x1f]; char b2e; };
struct BObj_59D6F0 { virtual void v0(); virtual void v1(); virtual void v2(); };
struct BMgr_59D6F0 { BRec_59D6F0 *GetHeader(int id); BObj_59D6F0 *LoadMipLevels(int id, int arg, int x); };
extern BMgr_59D6F0 *g_Bmgr_59D6F0;
void __cdecl FUN_007108e0(void *);
typedef void (__stdcall *DelFn_59D6F0)(void *);
class Dev_59BFE0;
class Dev_59BFE0 {
public:
#define V(n) virtual void vf##n();
    virtual void vf000(); virtual void Initialize(); virtual void SetFadeDistance(); virtual void SetFadeWidth(); virtual void SetFarClipDistance(); virtual void vf014();
    virtual void vf018(); virtual void SetDisplayMode(); virtual void vf020(); virtual void SetGamma(); virtual void GetGamma(); virtual void SetMaterial();
    virtual void Set2DMaterial(); virtual void SetFillMode(); virtual void SetChromakeyFiltering(); virtual void ClearBuffers(); virtual void BeginScene(); virtual void EndScene();
    virtual void vf048(); virtual void DrawWorldTriangle(); virtual void DrawCameraTriangle(); virtual void vf054(); virtual void DrawClippedWorldTriangle(); virtual void vf05C();
    virtual void vf060(); virtual void DrawWorldLine(); virtual void DrawCameraLine(); virtual void DrawScreenLine(); virtual void DrawClippedWorldLine(); virtual void vf074();
    virtual void vf078(); virtual void DrawLine(); virtual void vf080(); virtual void vf084(); virtual void vf088(); virtual void FlushQueues();
    virtual void FlushSolid(); virtual void FlushOverbright(); virtual void FlushTranslucent(); virtual void Flush2D(); virtual void FlushLines(); virtual void InsertSorted();
    virtual void SwapBuffers(); virtual void SetDepthBufferMode(); virtual void DisableDepthBuffer(); virtual void SetDepthWrite(); virtual void SetDepthFunction(); virtual void SetMipMapLevel();
    virtual void ApplyMaterialState(); virtual void DecodeTexture(); virtual void SaveScreenshot(); virtual void CaptureScreen(); virtual void Sleep(); virtual void Wake();
    virtual void ReportError(int);
    virtual void vf0DC();
    virtual BObj_59D6F0 *ReloadTexture(BObj_59D6F0 *, int, int);
#if U9_VER >= 119
    virtual int GetSkippedMipLevels(void *);
#else
    int GetSkippedMipLevels(void *);                                    // not virtual (nor was ReloadTexture); inlined
#endif
    BObj_59D6F0 *CreateTextureSurface_59DC40(int, int, void *, int);
    void FillTextureSurface_59DE30(int, int, BObj_59D6F0 *);
    void ConvertSurface_59E100(BObj_59D6F0 *, BObj_59D6F0 *);
    void CopyAlphaToSurface_59E630(void *, BObj_59D6F0 *);
    void ReleaseInterfaces();
    void DeleteStateBlocks();
    char CreatePrimarySurface();
    char CreateDepthBuffer(char);
    char CreateDevice_59C650();
    char **ChooseDevice();
    char _pa[0x44 - 4];
    int m_44, m_48, m_4c;
    char _p0[0x3fc3b4 - 0x50];
    DDraw_59BFE0 *m_3b4;
    D3D3_59BFE0 *m_3b8;
    D3Dv_59BFE0 *m_3bc;
    DDSurf_59BFE0 *m_3c0;
    DDSurf_59BFE0 *m_3c4;
    DDSurf_59BFE0 *m_3c8;
    DevDesc_59C650 m_3cc;
    char _p2a[0x3fc4bc - 0x3fc4b8];
    char m_4bc, m_4bd;
    char _p2b[0x3fc509 - 0x3fc4be];
    char m_509;
    char _p3[0x3fc518 - 0x3fc50a];
    int m_518[18];
    char _p4[0x3fc574 - 0x3fc560];
    int m_574;
    PF_59CBD0 pfs[15];
    char _p5[0x3fc77c - 0x3fc758];
    int m_77c, m_780, m_784, m_788, m_78c, m_790;
};

struct V3_5A0650 { float x, y, z; };
struct LV_5A0650 { float x, y, z, r, g, b, _pad; float a, rhw; char _t[0x3c - 0x24]; };
struct Dev3_5A0650 { int SetFiltering(int); };
extern "C" void (__stdcall *g_afc2fc_5A)(int, int, int, int, int);
extern "C" void (__stdcall *g_afc360_5A)(void *, void *);
class Class_5A0650 {
public:
    virtual void vf000(); virtual void vf004(); virtual void vf008(); virtual void vf00C(); virtual void vf010(); virtual void vf014();
    virtual void vf018(); virtual void vf01C(); virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C(); virtual void vf040(); virtual void vf044();
    virtual void vf048(); virtual void vf04C(); virtual void vf050(); virtual void vf054(); virtual void vf058(); virtual void vf05C();
    virtual void vf060(); virtual void vf064(); virtual void vf068(); virtual void vf06C(); virtual void vf070(); virtual void vf074();
    virtual void vf078();
    virtual void DrawLine(V3_5A0650 *, V3_5A0650 *, unsigned int);
#if U9_VER >= 107
    char _p0[0x49cc8 - 4];
    float m_49cc8;
    char _p1[0x450560 - 0x49ccc];
#elif U9_VER >= 105     // 1.05: the overbright queue (20000 nodes) is in the base class
    char _p0[0x84650 - 4];
    float m_49cc8;
    char _p1[0x43cce0 - 0x84654];
#else       // 1.03: and materials of 48 bytes
    char _p0[0x85bdc - 4];
    float m_49cc8;
    char _p1[0x43e26c - 0x85be0];
#endif
    Dev3_5A0650 *m_450560;
    char m_450564;
    char _p2[3];
    unsigned int m_450568;
};
extern "C" __declspec(dllimport) void *__stdcall LoadLibraryA(const char *);
typedef int (__stdcall *EnumEx_59C2A0)(void *, void *, int);
extern "C" __declspec(dllimport) EnumEx_59C2A0 __stdcall GetProcAddress(void *, const char *);
extern "C" __declspec(dllimport) int __stdcall FreeLibrary(void *);
void __cdecl FUN_007108e0(void *);
void *__cdecl FUN_007108f0(unsigned int);
extern "C" int __stdcall cb_58c060(void *, void *, void *, void *, void *);
extern "C" char s_ddrawdll_59[], s_ddrawerr_59[], s_ddenumex_59[], s_choosedev_59[];
struct Node_59C2A0 { Node_59C2A0 *next; char *name; };
struct B_59C2A0 { B_59C2A0(); ~B_59C2A0(); int hwnd; char b[0x34]; };
class Dlg0_59C2A0 : public B_59C2A0 {
public:
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    ~Dlg0_59C2A0() { CloseIfOpen(); }
    void CloseIfOpen();
    int m_3c, m_40, m_44, m_48, m_4c, m_50, m_54, m_58, m_5c;
};
class Dlg_59C2A0 : public Dlg0_59C2A0 {
public:
    Dlg_59C2A0(char *, int, int, int);
    virtual int vf000(int, int, int, int);
    virtual int vf004(int, int, int, int);
    int RunModal();
    int m_60, m_64;
    char m_name[0x100];
    int m_font;
};
#endif
