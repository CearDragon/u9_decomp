#ifndef C74FBB8_H
#define C74FBB8_H
#include "ver.h"
#include "render/Rasterizer_74F840.h"
struct Dev {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0;
    virtual int __stdcall BeginScene() = 0;                    // +0x14
    virtual int __stdcall EndScene() = 0;                      // +0x18
    virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0; virtual int __stdcall q9() = 0;
    virtual int __stdcall s28(int, int, int, int, float, int) = 0; virtual int __stdcall s2c(int, void *) = 0; virtual int __stdcall q12() = 0;
    virtual int __stdcall q13() = 0; virtual int __stdcall q14() = 0; virtual int __stdcall q15() = 0;
    virtual int __stdcall q16() = 0; virtual int __stdcall q17() = 0; virtual int __stdcall q18() = 0;
    virtual int __stdcall s4c() = 0;
    virtual int __stdcall s50(int, int) = 0;                   // +0x50
    virtual int __stdcall q21() = 0; virtual int __stdcall q22() = 0; virtual int __stdcall q23() = 0;
    virtual int __stdcall q24() = 0;
    virtual int __stdcall s64(int, int, int, int, int) = 0;    // +0x64
    virtual int __stdcall s68(int, int, void *, int, void *, int, int) = 0; virtual int __stdcall q27() = 0; virtual int __stdcall q28() = 0;
    virtual int __stdcall q29() = 0; virtual int __stdcall q30() = 0; virtual int __stdcall q31() = 0;
    virtual int __stdcall q32() = 0; virtual int __stdcall q33() = 0; virtual int __stdcall q34() = 0;
    virtual int __stdcall q35() = 0; virtual int __stdcall q36() = 0; virtual int __stdcall q37() = 0;
    virtual int __stdcall q38() = 0;
    virtual int __stdcall s9c(int) = 0;                   // +0x9c
};
struct Dev2 {
    virtual int __stdcall q0() = 0; virtual int __stdcall q1() = 0; virtual int __stdcall q2() = 0;
    virtual int __stdcall q3() = 0; virtual int __stdcall q4() = 0; virtual int __stdcall q5() = 0;
    virtual int __stdcall q6() = 0; virtual int __stdcall q7() = 0; virtual int __stdcall q8() = 0;
    virtual int __stdcall q9() = 0; virtual int __stdcall q10() = 0;
    virtual int __stdcall s2c(int, int) = 0;                   // +0x2c
};
struct BRec;
struct BMgr { void ReleaseFreedBitmaps(); BRec *GetHeader(int); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Img { char _0[8]; unsigned char b8; char _9[0xb]; int w14; int h18; };
extern "C" char s_flip[], s_far[], s_clr[], s_solid[], s_wbuf[], s_zen[], s_zdis2[], s_2d[], s_line[], s_proj[], s_ovb[], s_coop[], s_disp[], s_begin[], s_fan[], s_zdis[], s_zw[], s_end[];
struct TLV { float x, y, z, rhw; int dif, spec; float u, v; };
struct Nd { char _0[4]; Nd *next; int f8; char c[0xb4]; int fc0; char c4[1]; };
class DirectX7Rasterizer;
struct Sub3A8 { Sub3A8(); ~Sub3A8(); void BeginFrame(); void EndFrame(); int _0; int f4; DirectX7Rasterizer *owner; char _rest[0x40c - 12]; };
struct Obj0c { virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(); virtual void q10(); virtual void q11(); virtual void s30(); void SetDevice_494DE0(int); int GetColor(); };
extern "C" int (__stdcall *g_ShowCursor)(int);
struct EvGlob;
extern EvGlob *g_Ev850228;
void __cdecl Game_ShowError(EvGlob *, int, int, const char *, ...);
struct Mgr { void B(); void Close_4E5AB0(); };
extern Mgr g_Obj_59ECA0;
struct Ent3_0074FBB8 { ~Ent3_0074FBB8(); char _b[0xc04]; };
struct Dtor0c_0074FBB8 { ~Dtor0c_0074FBB8(); };
#ifndef C74F978I_DEFINED
#define C74F978I_DEFINED
class DirectXRasterizeri : public Rasterizer_74F840 {   // same model as in DirectX6Rasterizer.h: DirectXRasterizer with an inline destructor
public:
    DirectXRasterizeri();
    virtual ~DirectXRasterizeri() {}
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
#if U9_VER >= 119
    char _49ce8[0x49d30 - 0x49ce8];
#endif
    char m_49d30;
};
#endif
class DirectX7Rasterizer : public DirectXRasterizeri {
public:
    virtual ~DirectX7Rasterizer();
    virtual void ReportError(int);
    virtual void SetDepthBufferMode(int);
    virtual void Flush2D();
    virtual void SetDepthFunction(unsigned int);
    virtual void DrawLine(V3 *, V3 *, int);
    virtual void ClearBuffers(int, unsigned short);
    virtual void FlushSolid();
    virtual void SetMipMapLevel(int);
    virtual void Sleep();
    virtual void SetFarClipDistance(float);
    virtual void FlushOverbright();
    void BuildProjectionMatrix();
    void ReleaseInterfaces();
    virtual void vf0DC();
    virtual void ReloadTexture();
    virtual int GetSkippedMipLevels(void *);
    virtual void GetMipLevelRange(void *, int *, int *);
    virtual void vf0EC();
    virtual void HideDebugScreen();
    // overrides declared as needed
    virtual void FlushQueues(u8);
    virtual void FlushTranslucent();
    virtual void SwapBuffers();
    virtual void BeginScene();
    virtual void ApplyMaterialState(int);
    virtual void vf088(int, int);
    virtual void DisableDepthBuffer();
    virtual void SetDepthWrite(int);
    virtual void EndScene();
    char *m_49d34;
    char _pad0b[0x10d27c - 0x49d38 + STATS_BLOCK];
    Ent3_0074FBB8 m_10d27c[1000];
    Nd *m_21c, *m_220;
    char _padx[0x3fc3a8 - 0x3fc224];
    Sub3A8 *m_3a8;
    int m_3ac;
    char _pad1a[4];
    Dev *m_3b4;
    char _pad1[4];
    Dev *m_3bc;
    Dev2 *m_3c0;
    char _pad2[0x3fc4b8 - 0x3fc3c4];
    int m_4b8;
    char _pad2b;
    char m_4bd;
    char _pad2c[2];
    char m_4c0[0x48];
    char m_508, m_509, m_50a;
    char _pad3;
    int m_50c;
    unsigned int m_510;
    int m_514;
    char _pad5[4];
    int m_51c;
    char _pad6[4];
    int m_524;
    void ApplyTexturedState();
    void *CreateTextureSurface(int, int, void *, int);
};
#define F49CC8 (*(float *)&_49cc8)
#define F64 (*(int *)&_5c[8])
#define M0C ((Obj0c *)m_0c)
#define HEAD (*(Nd **)&m_49cd4->head)
#define F5C (*(char *)&_5c[0])
#define F60 (*(int *)&_5c[4])
#endif
