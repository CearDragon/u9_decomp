#ifndef A59D840_H
#define A59D840_H
#include "render/Rasterizer_74F840.h"
struct BMgr { void ReleaseFreedBitmaps(); };
extern BMgr *g_ActiveBitmapFlx_0084F7F4;
struct Obj0c {
#if U9_VER < 107        // three more virtual functions in 1.05
    virtual void qa(); virtual void qb(); virtual void qc();
#endif
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3(); virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7(); virtual void q8(); virtual void q9(int); virtual void q10(); virtual void q11(); virtual void s30(); void SetDevice_494DE0(int); int GetColor(); };
struct Dev3 { void SelectTexture(void *); void SetChromakeyFiltering(int); void EndFrame(); void SetFiltering(int); void f5abd40(); Dev3(int); char _b[0x242a0]; };
struct Nd2 { int _0; Nd2 *next; int a, b; };
#if U9_VER >= 105
struct Ent2 { char _0[0xc]; short w0c, w0e; char _10[0x14]; int f24, f28; };
#else
struct Ent2 { char _0[0xc]; short w0c, w0e; char _10[0x10]; int f24, f28; };
#endif
struct Elem { Elem(); ~Elem(); char b[16]; };
struct E78 { char b[0x78]; };
extern "C" {
extern void (__stdcall *g_afc2dc)(void);
extern void (__stdcall *g_afc2fc)(int, int, int, int, int);
extern void (__stdcall *g_afc334)(float);
extern void (__stdcall *g_afc338)(int);
extern void (__stdcall *g_afc33c)(int, int, int);
extern void (__stdcall *g_afc340)(int);
extern void (__stdcall *g_afc344)(int);
extern void (__stdcall *g_afc348)(int);
extern void (__stdcall *g_afc360)(void *, void *);
extern void (__stdcall *g_afc37c)(void *);
}
extern "C" void *memset(void *, int, unsigned int);
#pragma intrinsic(memset)
extern "C" int sprintf(char *, const char *, ...);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strcpy)
extern char g_fmt7_4f[];
extern char g_991704[], g_9917b0[], g_99185c[];
class GlideRasterizer : public Rasterizer_74F840 {
public:
    GlideRasterizer();
    virtual ~GlideRasterizer();
    virtual void SetFarClipDistance(float);
    virtual void GetGamma(float*,float*,float*);
    virtual void SetChromakeyFiltering(int);
    virtual void SetDepthWrite(int);
    virtual void SwapBuffers();
    virtual void SetDepthBufferMode(int);
    virtual void ClearBuffers(int, int);
    virtual int SetFillMode(int, int *);
#if U9_VER >= 107
    virtual void FlushOverbright();
#endif
    virtual void Sleep();
    virtual void SetDepthFunction(unsigned int);
    virtual void SetMaterial(int);
    virtual void Set2DMaterial(int);
    virtual void FlushLines();
    virtual void SetMipMapLevel(int);
    virtual char Initialize(int,int,int);
    virtual void SetDisplayMode(int,int,int);
    virtual void ApplyMaterialState(int);
    virtual void vf088(int,int);
    virtual void DisableDepthBuffer();
    virtual void SaveScreenshot(void *);
    virtual void *CaptureScreen(char);
    virtual void SetGamma(float,int,int);
    char _pad0[0x2dcfc8 - 0x49ce8];
    E78 m_2dcfc8[10000];
#if U9_VER >= 107        // 1.05: in the base class
    Elem m_401f48[20000];
    Nd2 *m_450148;
    char _45014c[4];
#endif
    char _pad2[0x450420 - 0x450150];
    int m_450420;
    float m_450424;
    char m_450428[0x450560 - 0x450428];
    Dev3 *m_450560;
    char m_450564;
    char _pad3[3];
    int m_450568;
    char m_45056c;
};
#define F5C (*(char *)&_5c[0])
#define F60 (*(int *)&_5c[4])
#define F64 (*(int *)&_5c[8])
#define EE ((Ent2 *)m_49cd4)
#define M0C ((Obj0c *)m_0c)
#define F49CC8 (*(float *)&_49cc8)
struct Glide_5A19D0 { void *m_dll; char _rest[0x80]; bool Load(); void Unload(); };
extern Glide_5A19D0 g_afc2c0;
extern unsigned char g_afc384;
extern "C" int __cdecl atexit(void (__cdecl *)(void));
void __cdecl DestroyGlobal_GlideLibrary(void);
struct Rec32_59EC60 { int a, b, c, d, e, f, g, h; };
extern "C" {
extern void (__stdcall *g_afc2c4)(void *);
extern int (__stdcall *g_afc2c8)(void *);
extern void (__stdcall *g_afc2cc)(void);
extern void (__stdcall *g_afc2d4)(int);
extern void (__stdcall *g_afc354)(int,int,int,int,int,int,int);
extern void (__stdcall *g_afc364)(int,int);
}
extern int g_afc388;
#if U9_VER < 118
// GrLfbInfo_t of Glide 2
struct LfbInfo_5A0390 { int size; char *ptr; unsigned stride; int writeMode, origin; };
extern "C" {
extern int (__stdcall *g_grLfbLock_5A0390)(int, int, int, int, int, LfbInfo_5A0390 *);
extern int (__stdcall *g_grLfbUnlock_5A0390)(int, int);
}
#endif
#if U9_VER >= 107
struct GlideFog { GlideFog(int); char _b[0x1018]; };
#else
struct GlideFog { GlideFog(int, struct FogTable_105 *); char _b[0x1018]; };
#endif
struct K55EC00 { void GetScreenSize(int *, int *); };
#pragma pack(push, 1)
struct Tga_5A0200 { unsigned char b0, b1, b2; unsigned short s3, s5; unsigned char b7; unsigned short s8, sa, w, h; unsigned char bpp, desc; };
#pragma pack(pop)
extern "C" void *__cdecl f711870(const char *, const char *);
extern "C" void __cdecl f711600(void *);
unsigned int __cdecl FUN_007141e0(char *, int, int, void *);
void *__cdecl FUN_007108f0(unsigned int);
void __cdecl FUN_007108e0(void *);
extern char g_79c89c[3];
extern char **g_84f1c0;
extern "C" double __cdecl atof(const char *);
extern "C" {
extern void (__stdcall *g_afc2d8)(int,int,int,int,int,int,int);
extern void (__stdcall *g_afc300)(int,int,void *);
extern void (__stdcall *g_afc314)(int,int,int);
extern void (__stdcall *g_afc318)(int,int);
extern void (__stdcall *g_afc2e4)(int);
extern void (__stdcall *g_afc2fc)(int,int,int,int,int);
extern void (__stdcall *g_afc2ec)(int,int,int,int);
extern int g_afc390;
}
struct Ent_59FAD0 { char _0[8]; short w8; char _a[6]; unsigned f10; int f14; };
struct Flg_59FAD0 { unsigned a : 1; unsigned m : 2; unsigned n : 2; unsigned o : 3; unsigned p : 1; };
#define FL (*(Flg_59FAD0 *)&m_450568)
#define EN ((Ent_59FAD0 *)m_49cd4)
int __fastcall Glide_GetTextureFormat16(int);
int __fastcall Glide_GetTextureFormat8(int);
extern "C" {
extern void (__stdcall *g_afc2f0)(int,int,int,int,int);
extern void (__stdcall *g_afc2f4)(int);
extern void (__stdcall *g_afc2f8)(int);
extern void (__stdcall *g_afc310)(int,int,void *,int,int);
extern void (__stdcall *g_afc2e8)(int);
}
extern int g_afc298;
extern char g_afbea0[];
#endif
