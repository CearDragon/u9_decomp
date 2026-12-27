#ifndef C74FA70_H
#define C74FA70_H
#include "ver.h"
#include "render/Rasterizer_74F840.h"
struct D7 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall q6() = 0;
virtual int __stdcall q7() = 0;
virtual int __stdcall q8() = 0;
virtual int __stdcall s24() = 0;
virtual int __stdcall s28() = 0;
virtual int __stdcall q11() = 0;
virtual int __stdcall q12() = 0;
virtual int __stdcall q13() = 0;
virtual int __stdcall q14() = 0;
virtual int __stdcall q15() = 0;
virtual int __stdcall q16() = 0;
virtual int __stdcall q17() = 0;
virtual int __stdcall q18() = 0;
virtual int __stdcall q19() = 0;
virtual int __stdcall q20() = 0;
virtual int __stdcall q21() = 0;
virtual int __stdcall s58(int, int) = 0;
virtual int __stdcall q23() = 0;
virtual int __stdcall q24() = 0;
virtual int __stdcall s64(int, void *) = 0;
virtual int __stdcall q26() = 0;
virtual int __stdcall q27() = 0;
virtual int __stdcall s70(int, int, int, int, int) = 0;
virtual int __stdcall s74(int, int, void *, int, void *, int, int) = 0;
};
struct D3 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall q6() = 0;
virtual int __stdcall q7() = 0;
virtual int __stdcall q8() = 0;
virtual int __stdcall q9() = 0;
virtual int __stdcall q10() = 0;
virtual int __stdcall q11() = 0;
virtual int __stdcall q12() = 0;
virtual int __stdcall q13() = 0;
virtual int __stdcall q14() = 0;
virtual int __stdcall q15() = 0;
virtual int __stdcall q16() = 0;
virtual int __stdcall q17() = 0;
virtual int __stdcall q18() = 0;
virtual int __stdcall s4c() = 0;
virtual int __stdcall s50(int, int) = 0;
};
struct D8 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall q6() = 0;
virtual int __stdcall q7() = 0;
virtual int __stdcall q8() = 0;
virtual int __stdcall q9() = 0;
virtual int __stdcall q10() = 0;
virtual int __stdcall s2c(int, int) = 0;
};
struct D9 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall q6() = 0;
virtual int __stdcall q7() = 0;
virtual int __stdcall q8() = 0;
virtual int __stdcall q9() = 0;
virtual int __stdcall q10() = 0;
virtual int __stdcall q11() = 0;
virtual int __stdcall q12() = 0;
virtual int __stdcall q13() = 0;
virtual int __stdcall q14() = 0;
virtual int __stdcall q15() = 0;
virtual int __stdcall q16() = 0;
virtual int __stdcall q17() = 0;
virtual int __stdcall q18() = 0;
virtual int __stdcall q19() = 0;
virtual int __stdcall s50(int, void *, int, int, float, int) = 0;
};
struct D5 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall s14(int, void *, void *, int) = 0;
};
struct D10 {
virtual int __stdcall q0() = 0;
virtual int __stdcall q1() = 0;
virtual int __stdcall q2() = 0;
virtual int __stdcall q3() = 0;
virtual int __stdcall q4() = 0;
virtual int __stdcall q5() = 0;
virtual int __stdcall s18(int, int, int, void *) = 0;
};
struct Nd { char _0[4]; Nd *next; int f8; char c[0xb4]; int fc0; char c4[1]; };
struct Img { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
struct BMgr { void ReleaseFreedBitmaps(); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
extern "C" int (__stdcall *g_ShowCursor)(int);
struct Mgr { void A(); void B(); void C(int, int); void Close_4E5AB0(); };
struct PFx_N;
extern Mgr g_Obj_594C80;
extern char **g_84f1c0;
class DirectX6Rasterizer;
struct Sub3F0 { Sub3F0(); ~Sub3F0(); void BeginFrame(); void EndFrame();
#if U9_VER >= 118
    int _0;
#endif
    D10 *f4; DirectX6Rasterizer *owner;
#if U9_VER >= 107
    char _rest[0x400];
#else
    char _rest[0x18];
#endif
};
struct Obj0c { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void s30(); virtual void s34(); void SetDevice_494DE0(int); void SetDevice(int); int GetColor(); ~Obj0c(); };
void __fastcall DirectX6_ReportError_5917A0(long);
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
struct Vc_58C100 { Vc_58C100(); ~Vc_58C100(); virtual void v0(); Vc_58C100 *next; char d[0xbfc]; };
struct DDSD { int sz, fl, h, w, pitch, back, mip, alpha, rsv; void *surf; char _rest[0x7c - 0x28]; };
struct DDCaps { int a, b, c, d; };
struct SurfD {
    virtual int __stdcall q0() = 0;
    virtual int __stdcall AddRef() = 0;
    virtual int __stdcall Release() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0; virtual int __stdcall q11() = 0;
    virtual int __stdcall GetAttached(DDCaps *, SurfD **) = 0;
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0;
    virtual int __stdcall q19() = 0; virtual int __stdcall q20() = 0; virtual int __stdcall q21() = 0;
    virtual int __stdcall GetDesc(DDSD *) = 0;
    virtual int __stdcall q23() = 0; virtual int __stdcall q24() = 0;
    virtual int __stdcall Lock(int, DDSD *, int, int) = 0;
    virtual int __stdcall q26() = 0; virtual int __stdcall q27() = 0; virtual int __stdcall q28() = 0;
    virtual int __stdcall q29() = 0; virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall Unlock(void *) = 0;
};
#if U9_VER >= 118
class DirectXRasterizeri : public Rasterizer_74F840 {
public:
    DirectXRasterizeri();
    virtual ~DirectXRasterizeri() {}
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
    void ReportError(int hr);
#if U9_VER >= 119
    char _49ce8[0x49d30 - 0x49ce8];
#endif
    char m_49d30;
};
#else                                   // no class between
#define DirectXRasterizeri Rasterizer_74F840
#endif
class DirectX6Rasterizer : public DirectXRasterizeri {
public:
    virtual ~DirectX6Rasterizer();
    virtual void ReportError(int);
    virtual void vf0DC();
    virtual void ReloadTexture();
    virtual int GetSkippedMipLevels(void *);
    virtual void GetMipLevelRange(void *, int *, int *);
    virtual void vf0EC();
    virtual void HideDebugScreen();
    virtual void FlushQueues(u8);
#if U9_VER >= 105
    virtual void FlushTranslucent();
#endif
    virtual void SwapBuffers();
    virtual void BeginScene();
    virtual void ApplyMaterialState(int);
    virtual void vf088(int, int);
    virtual void DisableDepthBuffer();
    virtual void SetDepthWrite(int);
    virtual void EndScene();
    virtual void SetFarClipDistance(float);
    virtual void SetDepthBufferMode(int);
    virtual void Sleep();
#if U9_VER >= 105
    virtual void FlushOverbright();
#endif
    virtual void SetMipMapLevel(int);
    virtual void ClearBuffers(int, unsigned short);
#if U9_VER >= 105
    virtual void FlushSolid();
    virtual void Flush2D();
#endif
    virtual void Wake();
#if U9_VER < 107
    virtual void FlushLines();
#endif
    char *m_49d34;
#if U9_VER >= 107
    char _pad0b[0x10d2c4 - 0x49d38];
    Vc_58C100 pool[1000];
    Nd *m_264, *m_268;
    char _pad1[0x3fc3f0 - 0x3fc26c];
#else       // 1.05: 45000 vertices of 32 bytes at 0x846b8, two arrays for the overbright polygons and no pool
    char _pad0b[0x3fc3f0 - 0x49d38 - (DX6_BASE - STATS_BASE)];
#endif
    Sub3F0 *m_3f0;
    int m_3f4;
    D3 *m_3f8;
    D5 *m_3fc;
    char _pad2[0x3fc404 - 0x3fc400];
    D7 *m_404;
    D8 *m_408;
    char _pad3[0x3fc414 - 0x3fc40c];
    D9 *m_414;
    char _pad3b[0x3fc610 - 0x3fc418];
    D10 *m_610;
    char _pad3c;
    char m_615;
    char _pad4[2];
    char m_618[0x48];
    char m_660, m_661, m_662;
    char _pad5;
#if U9_VER >= 105
    int m_664;                              // 1.05: number of vertices in the queue of translucent polygons
#endif
#if U9_VER >= 107
    unsigned int m_668;
    int m_66c;
    char _pad6[0x3fc6f8 - 0x3fc670 - (STAGE1_BASE - DX6_BASE)];
#elif U9_VER >= 105     // 1.03 remembers no states: m_6f8 follows at once
    char _pad6[0x3fc6f8 - 0x3fc668 - (STAGE1_BASE - DX6_BASE)];
#endif
    void (__fastcall *m_6f8)(char *, void *, int, int, int, int);
    void CopyAlphaToSurface(char *, struct SurfD *);
    char CreateDirectDraw(const char *);
    char CreateViewport_592F60();
    char CreatePrimarySurface();
    char CreateDepthBuffer();
    char CreateDevice_592A10();
#if U9_VER >= 105
    void *CreateTextureSurface(int, int, PFx_N *, char);
#else
    void *CreateTextureSurface(int, int, PFx_N *);
#endif
    void FillTextureSurface(int, int, void *);
    void ConvertSurface(struct IDDB_N *, struct IDDB_N *);
    void BuildProjectionMatrix();
    void ReleaseInterfaces();
};
#define F49CC8 (*(float *)&_49cc8)
#define F64 (*(int *)&_5c[8])
#define M0C ((Obj0c *)m_0c)
#define HEAD (*(Nd **)&m_49cd4->head)
#define F5C (*(char *)&_5c[0])
#define F60 (*(int *)&_5c[4])
#endif
